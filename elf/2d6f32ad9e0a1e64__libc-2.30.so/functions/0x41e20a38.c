// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e209a4、FUN_41e20a08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e20a38
// 地址：0x41e20a38
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e20a38(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  if (param_3 == 0) {
    return 1;
  }
  do {
    uVar2 = *(uint *)(iVar4 + 0x34);
    while (uVar2 != 0) {
      uVar3 = uVar2;
      if (param_3 <= uVar2) {
        uVar3 = param_3;
      }
      iVar1 = FUN_41e209a4(iVar4,param_2,uVar3,uVar3,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      param_3 = param_3 - uVar3;
      uVar2 = *(int *)(iVar4 + 0x34) - uVar3;
      *(uint *)(iVar4 + 0x34) = uVar2;
      param_2 = param_2 + uVar3;
      if (param_3 == 0) {
        return 1;
      }
    }
    if ((*(int *)(iVar4 + 0x38) != 0) || (iVar1 = FUN_41e20a08(), iVar1 == 0)) {
      return 0;
    }
  } while( true );
}
