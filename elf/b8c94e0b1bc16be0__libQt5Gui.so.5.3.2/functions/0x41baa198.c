// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPaintDevice::~QPaintDevice，操作全局量 PTR_FUN_41baa198_1_41bf2cd0，返回处理结果。
// 名称：FUN_41baa198
// 地址：0x41baa198
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintDevice * FUN_41baa198(QPaintDevice *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41baa198_1_41bf2cd0;
  QPaintDevice::~QPaintDevice(param_1);
  return param_1;
}
