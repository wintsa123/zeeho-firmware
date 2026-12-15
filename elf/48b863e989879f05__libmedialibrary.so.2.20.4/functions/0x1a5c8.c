// 功能：析构 MediaCollectionGroupImpl 对象。
// 名称：~MediaCollectionGroupImpl
// 地址：0x1a5c8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaCollectionGroupImpl::~MediaCollectionGroupImpl() */

MediaCollectionGroupImpl * __thiscall
media_library::MediaCollectionGroupImpl::~MediaCollectionGroupImpl(MediaCollectionGroupImpl *this)

{
  *(undefined ***)this = &PTR__MediaCollectionGroupImpl_0002eecc;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_long_long>,std::_Select1st<std::pair<unsigned_int_const,unsigned_long_long>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_long_long>>>
  ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_long_long>,std::_Select1st<std::pair<unsigned_int_const,unsigned_long_long>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_long_long>>>
              *)(this + 0x24),*(_Rb_tree_node **)(this + 0x2c));
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::__cxx11::string>,std::_Select1st<std::pair<unsigned_int_const,std::__cxx11::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::__cxx11::string>>>
  ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::__cxx11::string>,std::_Select1st<std::pair<unsigned_int_const,std::__cxx11::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::__cxx11::string>>>
              *)(this + 0xc),*(_Rb_tree_node **)(this + 0x14));
  return this;
}
