// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x29a10 尾跳到 BlueToothModuleImpl::BTIMPL_StartAutoConnectionAddr(void*)，本件目标 0x3a648。伪代码可能省略透传参数。
// 名称：btstartAutoConnectionAddr
// 地址：0x2b6a2
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btstartAutoConnectionAddr(_BTAddr*) */

void BlueToothModule::btstartAutoConnectionAddr(_BTAddr *param_1)

{
  (*(code *)&LAB_00029a14)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
