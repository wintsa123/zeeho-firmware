// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、fwrite、comment_init、exit，使用字符串 "malloc failed in comment_init() "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000c478
// 地址：0xc478
// 组件：speexenc
// 反编译器：Ghidra 12.2

void FUN_0000c478(undefined4 *param_1,size_t *param_2,char *param_3)

{
  size_t __n;
  undefined1 *puVar1;

  __n = strlen(param_3);
  puVar1 = malloc(__n + 8);
  if (puVar1 == (undefined1 *)0x0) {
    fwrite("malloc failed in comment_init()\n",1,0x20,stderr);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  puVar1[3] = (char)(__n >> 0x18);
  puVar1[2] = (char)(__n >> 0x10);
  puVar1[1] = (char)(__n >> 8);
  *puVar1 = (char)__n;
  memcpy(puVar1 + 4,param_3,__n);
  puVar1[__n + 7] = 0;
  puVar1[__n + 6] = 0;
  puVar1[__n + 5] = 0;
  puVar1[__n + 4] = 0;
  *param_2 = __n + 8;
  *param_1 = puVar1;
  return;
}
