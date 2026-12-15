// 功能：设置 QMap 节点首字最低位的颜色标志：param_2==1 时置位，否则清位。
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
