// 功能：实现 DispSrv_PQ_Disable：清理、释放相关资源或注销对象；调用 dispctrl::SPDispControlImpl::DispSrv_PQ_Disable、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_PQ_Disable
// 地址：0x14774
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_PQ_Disable() */

undefined4 dispctrl::SPDispControlImpl::DispSrv_PQ_Disable(void)

{
  int in_r0;
  undefined4 uVar1;

  if (*(int **)(in_r0 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_PQ_Disable",0x2e8);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014786. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(in_r0 + 4) + 0x128))();
  return uVar1;
}
