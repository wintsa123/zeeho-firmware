// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415303c0、FUN_41530580，根据条件分支处理。
// 名称：FUN_41530828
// 地址：0x41530828
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41530828(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_415303c0();
  if (iVar1 == 0) {
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    uVar2 = FUN_41530580(param_1,param_2,param_3,param_4,param_5,0);
  }
  else {
    uVar2 = *param_1;
  }
  return uVar2;
}
