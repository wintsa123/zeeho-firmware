// 功能：析构 EncodedDescriptorDatabase 对象。
// 名称：~EncodedDescriptorDatabase
// 地址：0x7f328
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EncodedDescriptorDatabase::~EncodedDescriptorDatabase() */

EncodedDescriptorDatabase * __thiscall
google::protobuf::EncodedDescriptorDatabase::~EncodedDescriptorDatabase
          (EncodedDescriptorDatabase *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  pvVar2 = *(void **)(this + 0x4c);
  *(undefined ***)this = &PTR__EncodedDescriptorDatabase_000bf770;
  if (pvVar2 != *(void **)(this + 0x50)) {
    uVar3 = 0;
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      operator_delete(*(void **)((int)pvVar2 + iVar1));
      pvVar2 = *(void **)(this + 0x4c);
    } while (uVar3 < (uint)(*(int *)(this + 0x50) - (int)pvVar2 >> 2));
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  std::
  _Rb_tree<std::pair<std::__cxx11::string,int>,std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>>
  ::_M_erase((_Rb_tree<std::pair<std::__cxx11::string,int>,std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>>
              *)(this + 0x34),*(_Rb_tree_node **)(this + 0x3c));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>
              *)(this + 0x1c),*(_Rb_tree_node **)(this + 0x24));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::pair<void_const*,int>>>>
              *)(this + 4),*(_Rb_tree_node **)(this + 0xc));
  DescriptorDatabase::~DescriptorDatabase((DescriptorDatabase *)this);
  return this;
}
