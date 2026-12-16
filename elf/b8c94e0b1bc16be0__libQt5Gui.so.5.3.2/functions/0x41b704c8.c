// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b670dc，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41b704c8
// 地址：0x41b704c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b704c8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int extraout_r2;
  int iVar2;

  for (iVar2 = 0; iVar2 < param_4; iVar2 = iVar2 + 1) {
    uVar1 = FUN_41b670dc(param_2,param_3 + iVar2);
    *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
    param_3 = extraout_r2;
  }
  return param_1;
}
