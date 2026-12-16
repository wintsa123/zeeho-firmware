// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、realloc、fwrite、comment_add、exit，使用字符串 "realloc failed in comment_add() "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000c60c
// 地址：0xc60c
// 组件：speexenc
// 反编译器：Ghidra 12.2

void FUN_0000c60c(undefined4 *param_1,size_t *param_2,char *param_3,char *param_4)

{
  byte bVar1;
  size_t __n;
  size_t __n_00;
  void *pvVar2;
  byte *__ptr;
  uint uVar3;
  uint uVar4;
  size_t __size;

  __ptr = (byte *)*param_1;
  uVar3 = (uint)__ptr[3] << 0x18 | (uint)__ptr[2] << 0x10 | (uint)__ptr[1] << 8 | (uint)*__ptr;
  bVar1 = __ptr[uVar3 + 4];
  uVar4 = (uint)__ptr[uVar3 + 7] << 0x18 | (uint)__ptr[uVar3 + 6] << 0x10 |
          (uint)__ptr[uVar3 + 5] << 8 | (uint)bVar1;
  if (param_3 == (char *)0x0) {
    __n = 0;
  }
  else {
    __n = strlen(param_3);
  }
  __n_00 = strlen(param_4);
  __size = *param_2 + 4 + __n + __n_00;
  pvVar2 = realloc(__ptr,__size);
  if (pvVar2 == (void *)0x0) {
    fwrite("realloc failed in comment_add()\n",1,0x20,stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  *(char *)((int)pvVar2 + *param_2 + 3) = (char)(__n + __n_00 >> 0x18);
  *(char *)((int)pvVar2 + *param_2 + 2) = (char)(__n + __n_00 >> 0x10);
  *(char *)((int)pvVar2 + *param_2 + 1) = (char)(__n + __n_00 >> 8);
  *(char *)((int)pvVar2 + *param_2) = (char)__n + (char)__n_00;
  if (param_3 != (char *)0x0) {
    memcpy((void *)((int)pvVar2 + *param_2 + 4),param_3,__n);
  }
  memcpy((void *)((int)pvVar2 + *param_2 + __n + 4),param_4,__n_00);
  *(char *)((int)pvVar2 + uVar3 + 7) = (char)(uVar4 + 1 >> 0x18);
  *(char *)((int)pvVar2 + uVar3 + 6) = (char)(uVar4 + 1 >> 0x10);
  *(char *)((int)pvVar2 + uVar3 + 5) = (char)(uVar4 + 1 >> 8);
  *(byte *)((int)pvVar2 + uVar3 + 4) = bVar1 + 1;
  *param_1 = pvVar2;
  *param_2 = __size;
  return;
}
