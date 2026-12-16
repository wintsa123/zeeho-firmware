// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_41e29a20、FUN_41e29968、read、__close_nocancel，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41e2a164
// 地址：0x41e2a164
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e2a164(undefined4 param_1,uint param_2,undefined4 param_3,void *param_4,size_t param_5)

{
  int __fd;
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (0x400 < param_2) {
    return -1;
  }
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  __fd = FUN_41e29a20(param_3,param_1,param_2);
  if (-1 < __fd) {
    iVar1 = FUN_41e29968(__fd,5000);
    if (0 < iVar1) {
      do {
        sVar2 = read(__fd,param_4,param_5);
        if (sVar2 != 0xffffffff) break;
      } while (*(int *)((undefined *)0x8 + iVar3) == 4);
      if (param_5 == sVar2) {
        return __fd;
      }
    }
    __close_nocancel(__fd);
  }
  *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
  return -1;
}
