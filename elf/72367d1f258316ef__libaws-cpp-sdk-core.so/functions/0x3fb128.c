// 功能：获取 ClientBootstrap 底层 aws_client_bootstrap*：对象有效时返回内部指针，否则返回空。
// 名称：GetUnderlyingHandle
// 地址：0x3fb128
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrap::GetUnderlyingHandle() const */

undefined4 __thiscall Aws::Crt::Io::ClientBootstrap::GetUnderlyingHandle(ClientBootstrap *this)

{
  bool bVar1;
  undefined4 uVar2;

  bVar1 = operator_cast_to_bool(this);
  if (bVar1) {
    uVar2 = *(undefined4 *)this;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
