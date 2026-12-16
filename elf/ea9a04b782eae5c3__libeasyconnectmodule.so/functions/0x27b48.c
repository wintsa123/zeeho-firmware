// 功能：把 [param_1,param_2) 的 ECIconInfo 元素深拷贝到未初始化内存 param_3：复制前两字段，并为每个元素的字节向量（+8/+0xc/+0x10）重新 operator_new 分配并 memmove 内容；分配异常时回滚析构已构造元素。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECIconInfo_const*,std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>>,ECSDKFrameWork::ECIconInfo*>
// 地址：0x27b48
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECIconInfo*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECIconInfo
   const*, std::vector<ECSDKFrameWork::ECIconInfo, std::allocator<ECSDKFrameWork::ECIconInfo> > >,
   ECSDKFrameWork::ECIconInfo*>(__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECIconInfo const*,
   std::vector<ECSDKFrameWork::ECIconInfo, std::allocator<ECSDKFrameWork::ECIconInfo> > >,
   __gnu_cxx::__normal_iterator<ECSDKFrameWork::ECIconInfo const*,
   std::vector<ECSDKFrameWork::ECIconInfo, std::allocator<ECSDKFrameWork::ECIconInfo> > >,
   ECSDKFrameWork::ECIconInfo*) */

ECIconInfo *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<ECSDKFrameWork::ECIconInfo_const*,std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>>,ECSDKFrameWork::ECIconInfo*>
          (undefined4 *param_1,undefined4 *param_2,ECIconInfo *param_3)

{
  void *__dest;
  int iVar1;
  ECIconInfo *pEVar2;
  int iVar3;
  uint uVar4;
  size_t __n;

  pEVar2 = param_3;
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *(undefined4 *)pEVar2 = *param_1;
    *(undefined4 *)(pEVar2 + 4) = param_1[1];
    iVar1 = param_1[2];
    iVar3 = param_1[3];
    *(undefined4 *)(pEVar2 + 8) = 0;
    *(undefined4 *)(pEVar2 + 0xc) = 0;
    uVar4 = iVar3 - iVar1;
    *(undefined4 *)(pEVar2 + 0x10) = 0;
    if (uVar4 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if ((int)uVar4 < 0) {
        std::__throw_bad_alloc();
        __cxa_begin_catch();
        _Destroy_aux<false>::__destroy<ECSDKFrameWork::ECIconInfo*>(param_3,pEVar2);
        __cxa_rethrow();
        __cxa_end_catch();
        __cxa_end_cleanup();
      }
      __dest = operator_new(uVar4);
    }
    *(void **)(pEVar2 + 8) = __dest;
    *(void **)(pEVar2 + 0xc) = __dest;
    *(uint *)(pEVar2 + 0x10) = uVar4 + (int)__dest;
    __n = param_1[3] - (int)param_1[2];
    if (__n != 0) {
      __dest = memmove(__dest,(void *)param_1[2],__n);
    }
    *(size_t *)(pEVar2 + 0xc) = (int)__dest + __n;
    pEVar2 = pEVar2 + 0x14;
  }
  return pEVar2;
}
