// 功能：BlueToothOperationFactory：创建 Operate。
// 名称：createOperate
// 地址：0x1f6fc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothOperationFactory::createOperate() */

RG440_BlueTooth * spbt::BlueToothOperationFactory::createOperate(void)

{
  RG440_BlueTooth *this;

  this = operator_new(0x34);
  RG440_BlueTooth::RG440_BlueTooth(this);
  oper = this;
  return this;
}
