// 功能：析构 _Rb_tree 对象。
// 名称：~_Rb_tree
// 地址：0x1d2da
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::pair<int, android::sp<android::IInterface> >, std::pair<int,
   android::sp<android::IInterface> >, std::_Identity<std::pair<int,
   android::sp<android::IInterface> > >, std::less<std::pair<int, android::sp<android::IInterface> >
   >, std::allocator<std::pair<int, android::sp<android::IInterface> > > >::~_Rb_tree() */

_Rb_tree<std::pair<int,android::sp<android::IInterface>>,std::pair<int,android::sp<android::IInterface>>,std::_Identity<std::pair<int,android::sp<android::IInterface>>>,std::less<std::pair<int,android::sp<android::IInterface>>>,std::allocator<std::pair<int,android::sp<android::IInterface>>>>
* __thiscall
std::
_Rb_tree<std::pair<int,android::sp<android::IInterface>>,std::pair<int,android::sp<android::IInterface>>,std::_Identity<std::pair<int,android::sp<android::IInterface>>>,std::less<std::pair<int,android::sp<android::IInterface>>>,std::allocator<std::pair<int,android::sp<android::IInterface>>>>
::~_Rb_tree(_Rb_tree<std::pair<int,android::sp<android::IInterface>>,std::pair<int,android::sp<android::IInterface>>,std::_Identity<std::pair<int,android::sp<android::IInterface>>>,std::less<std::pair<int,android::sp<android::IInterface>>>,std::allocator<std::pair<int,android::sp<android::IInterface>>>>
            *this)

{
  _M_erase(this,*(_Rb_tree_node **)(this + 8));
  return this;
}
