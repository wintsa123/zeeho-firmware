// 功能：实现 _Destroy<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>：清理、释放相关资源或注销对象；调用 std::shared_ptr<OALServiceBase>*, std::shared_ptr<OALServiceBase> >、std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>、_Destroy<std::shared_ptr<OA…
// 名称：_Destroy<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>
// 地址：0x50198
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::shared_ptr<OALServiceBase>*, std::shared_ptr<OALServiceBase>
   >(std::shared_ptr<OALServiceBase>*, std::shared_ptr<OALServiceBase>*,
   std::allocator<std::shared_ptr<OALServiceBase> >&) */

void std::_Destroy<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>>
               (shared_ptr *param_1,shared_ptr *param_2,allocator *param_3)

{
  _Destroy<std::shared_ptr<OALServiceBase>*>(param_1,param_2);
  return;
}
