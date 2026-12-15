// 功能：实现 deserialization：处理相关业务逻辑；调用 service_framework::IPCString::deserialization，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：deserialization
// 地址：0x167be
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCString::deserialization(service_framework::Deserialization&) */

void __thiscall
service_framework::IPCString::deserialization(IPCString *this,Deserialization *param_1)

{
  char *pcVar1;

  pcVar1 = (char *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  std::__cxx11::string::operator=((string *)(this + 4),pcVar1);
  return;
}
