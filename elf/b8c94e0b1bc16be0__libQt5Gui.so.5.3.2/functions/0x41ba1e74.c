// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x41ba1e88。
// 名称：FUN_41ba1e74
// 地址：0x41ba1e74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ba1e74(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_3 + 0x48);
  *(undefined4 *)(param_3 + 0x48) = param_1;
  *(undefined4 *)(param_3 + 0x50) = uVar1;
  uVar1 = *(undefined4 *)(param_3 + 0x4c);
  *(undefined4 *)(param_3 + 0x4c) = param_2;
  *(undefined4 *)(param_3 + 0x54) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x41ba1e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_3 + 0x30))(*(undefined4 *)(param_3 + 0x28));
  return;
}
