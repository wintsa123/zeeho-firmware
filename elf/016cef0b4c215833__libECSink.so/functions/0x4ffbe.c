// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x4ffbe
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::vector<std::shared_ptr<OALServiceBase>, std::allocator<std::shared_ptr<OALServiceBase> >
   >::push_back(std::shared_ptr<OALServiceBase> const&) */

void __thiscall
std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
push_back(vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
          *this,shared_ptr *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<std::shared_ptr<OALServiceBase>const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::
    construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>
              ((allocator *)this,*(shared_ptr **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 8;
  }
  return;
}
