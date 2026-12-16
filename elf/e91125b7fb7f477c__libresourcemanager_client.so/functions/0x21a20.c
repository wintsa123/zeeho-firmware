// 功能：构造 ResourceAction 对象。
// 名称：ResourceAction
// 地址：0x21a20
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ResourceAction::ResourceAction(int, std::__cxx11::string&) */

ResourceAction * __thiscall
resourcemanager::ResourceAction::ResourceAction(ResourceAction *this,int param_1,string *param_2)

{
  *(ResourceAction **)(this + 4) = this + 0xc;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (ResourceAction)0x0;
  std::__cxx11::string::_M_assign((string *)(this + 4));
  *(int *)this = param_1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return this;
}
