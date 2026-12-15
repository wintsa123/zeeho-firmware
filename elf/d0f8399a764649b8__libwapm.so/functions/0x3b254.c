// 功能：实现 Erase：清理、释放相关资源或注销对象；调用 webrtc::MapWrapper::Erase、find、erase_abi_cxx11_，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Erase
// 地址：0x3b254
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapWrapper::Erase(int) */

undefined4 webrtc::MapWrapper::Erase(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_14 [2];

  iVar1 = std::
          _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
          ::find((_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                  *)param_1,local_14);
  if (iVar1 == param_1 + 4) {
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int **)(iVar1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x14) + 4))();
    }
    std::
    _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
    ::erase_abi_cxx11_((_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                        *)param_1,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
