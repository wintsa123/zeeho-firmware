// 功能：实现 DispSrv_GetDispSpanMode：查询、读取或获取所需数据；调用 dispctrl::SPDispControlImpl::DispSrv_GetDispSpanMode、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，返回处理结果。
// 名称：DispSrv_GetDispSpanMode
// 地址：0x14550
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_GetDispSpanMode(unsigned int*) */

undefined4 dispctrl::SPDispControlImpl::DispSrv_GetDispSpanMode(uint *param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)param_1[1];
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetDispSpanMode",0x265);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x00014566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*piVar1 + 0x100))(piVar1,0);
  return uVar2;
}
