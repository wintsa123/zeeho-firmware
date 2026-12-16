// 功能：实现 DispSrv_Black_Panel：处理相关业务逻辑；调用 dispctrl::SPDispControlImpl::DispSrv_Black_Panel、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_Black_Panel
// 地址：0x14044
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_Black_Panel(unsigned int) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_Black_Panel(uint param_1)

{
  undefined4 uVar1;

  if (*(int **)(param_1 + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_Black_Panel",0x1a7);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014056. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x80))();
  return uVar1;
}
