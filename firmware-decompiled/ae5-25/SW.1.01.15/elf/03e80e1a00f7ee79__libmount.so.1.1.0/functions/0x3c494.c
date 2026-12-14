// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039438、FUN_0003c098、FUN_0003970c、FUN_00039994，根据条件分支处理。
// 名称：FUN_0003c494
// 地址：0x3c494
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
FUN_0003c494(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1d0 [440];

  if (param_1 != 0) {
    iVar1 = FUN_00039438(auStack_1d0,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0003c098(auStack_1d0,param_1,param_3,param_4,param_5,param_6,param_7);
      uVar2 = 0;
      if (iVar1 == 0) {
        uVar2 = FUN_0003970c(auStack_1d0);
      }
      FUN_00039994(auStack_1d0);
      return uVar2;
    }
  }
  return 0;
}
