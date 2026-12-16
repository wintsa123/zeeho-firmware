// 功能：实现 DispSrv_SetVppBlackScreenAfterClose：清理、释放相关资源或注销对象；调用 dispctrl::SPDispControlImpl::DispSrv_SetVppBlackScreenAfterClose、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_SetVppBlackScreenAfterClose
// 地址：0x14088
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_SetVppBlackScreenAfterClose(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_SetVppBlackScreenAfterClose(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_SetVppBlackScreenAfterClose",0x1b1);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001409a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x84))();
  return uVar1;
}
