// 功能：构造 CallbackManager 对象。
// 名称：CallbackManager
// 地址：0x11bc8
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

/* CallbackManager::CallbackManager(CallbackManageType_e) */

CallbackManager * __thiscall
CallbackManager::CallbackManager(CallbackManager *this,undefined4 param_2)

{
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 4));
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 0x1c));
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(this + 0x34));
  sem_init((sem_t *)(this + 0x48),0,1);
  *(undefined4 *)(this + 0x58) = param_2;
  return this;
}
