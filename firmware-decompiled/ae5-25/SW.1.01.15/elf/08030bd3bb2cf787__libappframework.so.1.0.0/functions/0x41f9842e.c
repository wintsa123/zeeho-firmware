// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_41f9842e
// 地址：0x41f9842e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f9842e(uint *param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 1) {
    uVar1 = *param_1 | 1;
  }
  else {
    uVar1 = *param_1 & 0xfffffffe;
  }
  *param_1 = uVar1;
  return;
}
