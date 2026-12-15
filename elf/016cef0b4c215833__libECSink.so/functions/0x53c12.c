// 功能：实现 _Destroy<std::shared_ptr<OALWorkItem>*,std::shared_ptr<OALWorkItem>>：清理、释放相关资源或注销对象；调用 std::shared_ptr<OALWorkItem>*, std::shared_ptr<OALWorkItem> >、std::_Destroy<std::shared_ptr<OALWorkItem>*,std::shared_ptr<OALWorkItem>>、_Destroy<std::shared_ptr<OALWor…
// 名称：_Destroy<std::shared_ptr<OALWorkItem>*,std::shared_ptr<OALWorkItem>>
// 地址：0x53c12
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::shared_ptr<OALWorkItem>*, std::shared_ptr<OALWorkItem>
   >(std::shared_ptr<OALWorkItem>*, std::shared_ptr<OALWorkItem>*,
   std::allocator<std::shared_ptr<OALWorkItem> >&) */

void std::_Destroy<std::shared_ptr<OALWorkItem>*,std::shared_ptr<OALWorkItem>>
               (shared_ptr *param_1,shared_ptr *param_2,allocator *param_3)

{
  _Destroy<std::shared_ptr<OALWorkItem>*>(param_1,param_2);
  return;
}
