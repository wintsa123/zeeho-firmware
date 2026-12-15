// 功能：ECSDKAPPManagerImpl：处理 QueryPageIcon。
// 名称：handleQueryPageIcon
// 地址：0x4ca44
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryPageIcon(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryPageIcon
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  pointer_____offset_0x8___ *this_00;
  void *__dest;
  int *piVar2;
  void *__src;
  void *pvVar3;
  undefined4 uVar4;
  size_t __n;
  AEvent *this_01;
  int *local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleQueryPageIcon");
  this_01 = *(AEvent **)param_1;
  local_34 = (int *)0x0;
  local_30[0] = auStack_28;
  FUN_0004bf5c((string *)local_30,"pages","");
  iVar1 = AEvent::findVariant(this_01,(string *)local_30,(ECVariant *)&local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  if (iVar1 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleQueryPageIcon find Variant failed");
    uVar4 = 0xfffffffe;
  }
  else {
    if (local_34 == (int *)0x0) {
      this_00 = &void::typeinfo;
    }
    else {
      this_00 = (pointer_____offset_0x8___ *)(**(code **)(*local_34 + 8))();
    }
    iVar1 = std::type_info::operator==
                      ((type_info *)this_00,
                       (type_info *)&std::vector<int,std::allocator<int>>::typeinfo);
    piVar2 = local_34;
    if ((iVar1 == 0) || (local_34 == (int *)0xfffffffc)) {
      entry();
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))();
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    __src = (void *)local_34[1];
    pvVar3 = (void *)local_34[2];
    __n = (int)pvVar3 - (int)__src;
    __dest = (void *)0x0;
    if ((int)__n >> 2 != 0) {
      if (0x3fffffff < (uint)((int)__n >> 2)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      __dest = operator_new(__n);
      __src = (void *)piVar2[1];
      pvVar3 = (void *)piVar2[2];
      __n = (int)pvVar3 - (int)__src;
    }
    if (pvVar3 != __src) {
      memmove(__dest,__src,__n);
    }
    piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
    uVar4 = (**(code **)(*piVar2 + 0x14c))(piVar2,__dest,(int)__n >> 2);
    if (__dest != (void *)0x0) {
      operator_delete(__dest);
    }
  }
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))();
  }
  return uVar4;
}
