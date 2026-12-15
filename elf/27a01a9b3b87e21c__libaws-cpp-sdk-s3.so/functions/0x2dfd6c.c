// 功能：initializer_list：返回尾后迭代器。
// 名称：end
// 地址：0x2dfd6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<Aws::Endpoint::EndpointParameter>::end() const */

int __thiscall
std::initializer_list<Aws::Endpoint::EndpointParameter>::end
          (initializer_list<Aws::Endpoint::EndpointParameter> *this)

{
  int iVar1;
  int iVar2;

  iVar1 = begin(this);
  iVar2 = size(this);
  return iVar2 * 0x3c + iVar1;
}
