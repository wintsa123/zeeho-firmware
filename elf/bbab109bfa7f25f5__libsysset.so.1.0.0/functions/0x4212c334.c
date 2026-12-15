// 功能：DataDefault：读取 DisableList。
// 名称：getDisableList
// 地址：0x4212c334
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataDefault::getDisableList() */

undefined4 * DataDefault::getDisableList(void)

{
  return &DataDefaultPrivate::gDisableSettings;
}
