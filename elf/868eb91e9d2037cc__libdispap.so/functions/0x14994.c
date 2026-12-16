// 功能：实现 DispSrv_SetDispDisableDirectly：清理、释放相关资源或注销对象；调用 dispctrl::SPDispControlImpl::DispSrv_SetDispDisableDirectly、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetDispDisableDirectly
// 地址：0x14994
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetDispDisableDirectly(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetDispDisableDirectly(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetDispDisableDirectly",0x33e);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000149a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x5c))();
  return uVar1;
}
