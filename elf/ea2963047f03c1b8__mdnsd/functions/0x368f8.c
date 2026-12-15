// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_000361c4、memcpy、FUN_0001b978、FUN_00034170，使用字符串 "ERROR: malloc"，并访问全局量 DAT_0007ad20，根据条件分支处理。
// 名称：FUN_000368f8
// 地址：0x368f8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_000368f8(int param_1,uint param_2,void *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined2 *__ptr;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;

  uVar3 = param_2;
  if (param_2 < 0x108) {
    uVar3 = 0x108;
  }
  pvVar4 = param_3;
  __ptr = malloc(uVar3 + 4);
  if (__ptr == (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000361c4("ERROR: malloc");
  }
  *__ptr = (short)uVar3;
  memcpy(__ptr + 2,param_3,param_2);
  if ((*(short *)(param_1 + 6) == 0x10) && (param_2 == 0)) {
    *(undefined1 *)(__ptr + 2) = 0;
    param_2 = 1;
  }
  *(undefined4 *)(param_1 + 0x160) = param_5;
  iVar1 = FUN_0001b978(&DAT_0007ad20,param_1,param_4,param_2,__ptr,0x36991,pvVar4);
  if (iVar1 != 0) {
    uVar2 = FUN_00034170(param_1 + 4,*(int *)(param_1 + 0x24) + 4,&DAT_0007ad4f);
    FUN_0003cd9c(0,"update_record: Error %d for %s",iVar1,uVar2);
    free(__ptr);
  }
  return iVar1;
}
