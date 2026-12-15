// 功能：返回表达式 this + 0x2c 的值。
// 名称：GetDataReceivedEventHandler
// 地址：0x3047c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetDataReceivedEventHandler() const */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::GetDataReceivedEventHandler(AmazonWebServiceRequest *this)

{
  return this + 0x2c;
}
