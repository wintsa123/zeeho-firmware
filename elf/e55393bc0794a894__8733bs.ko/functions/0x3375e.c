// 功能：构建 supported_op_class_ie。
// 名称：build_supported_op_class_ie
// 地址：0x3375e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void build_supported_op_class_ie(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_30 [36];

  uVar1 = get_supported_op_class(param_1,auStack_30,0x20);
  rtw_set_ie(param_2,0x3b,uVar1,auStack_30,param_3);
  return;
}
