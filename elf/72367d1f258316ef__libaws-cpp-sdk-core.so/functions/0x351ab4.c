// 功能：initializer_list：返回尾后迭代器。
// 名称：end
// 地址：0x351ab4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::initializer_list<Aws::Utils::Array<unsigned char>*>::end() const */

int __thiscall
std::initializer_list<Aws::Utils::Array<unsigned_char>*>::end
          (initializer_list<Aws::Utils::Array<unsigned_char>*> *this)

{
  int iVar1;
  int iVar2;

  iVar1 = begin(this);
  iVar2 = size(this);
  return iVar2 * 4 + iVar1;
}
