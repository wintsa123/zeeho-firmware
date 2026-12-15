// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x179d4
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* std::vector<network::SubElement, std::allocator<network::SubElement> >::~vector() */

vector<network::SubElement,std::allocator<network::SubElement>> * __thiscall
std::vector<network::SubElement,std::allocator<network::SubElement>>::~vector
          (vector<network::SubElement,std::allocator<network::SubElement>> *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  for (iVar1 = *(int *)this; iVar2 != iVar1; iVar1 = iVar1 + 0x20) {
    std::__cxx11::string::_M_dispose();
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
