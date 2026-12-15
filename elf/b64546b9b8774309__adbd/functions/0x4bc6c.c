// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00045e02、FUN_00045e74、FUN_0007ef86、FUN_0004b872，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004bc6c
// 地址：0x4bc6c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004bc6c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 == 0) {
    if (((*(uint *)(param_2 + 0x28) & 2) == 0) ||
       (((*(uint *)(param_2 + 0x2c) & 0xffffff3f) == 0 && ((*(uint *)(param_2 + 0x2c) & 0xc0) != 0))
       )) {
      if (((*(uint *)(param_2 + 0x28) & 4) == 0) || (*(int *)(param_2 + 0x30) != 0x40)) {
        uVar1 = 0;
      }
      else {
        iVar2 = FUN_00045e02(param_2,0x7e,0);
        if (-1 < iVar2) {
          uVar1 = FUN_00045e74(param_2,iVar2);
          iVar2 = FUN_0007ef86(uVar1);
          if (iVar2 == 0) {
            return 0;
          }
        }
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = FUN_0004b872(param_2);
  }
  return uVar1;
}
