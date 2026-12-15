// 功能：析构 MapWrapper 对象。
// 名称：~MapWrapper
// 地址：0x3b216
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapWrapper::~MapWrapper() */

MapWrapper * __thiscall webrtc::MapWrapper::~MapWrapper(MapWrapper *this)

{
  int iVar1;

  if (*(int *)(this + 0x14) != 0) {
    Trace::Add((Trace *)0x100,3,0xffffffff,&DAT_00048c8d);
    do {
      First(this);
      iVar1 = Erase((MapItem *)this);
    } while (iVar1 == 0);
  }
  std::
  _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
              *)this,*(_Rb_tree_node **)(this + 8));
  return this;
}
