// 功能：实现 DispSrv_GetVideoSrcToDisp：查询、读取或获取所需数据；调用 dispctrl::SPDispControlImpl::DispSrv_GetVideoSrcToDisp、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_GetVideoSrcToDisp
// 地址：0x145dc
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_GetVideoSrcToDisp(unsigned int*, unsigned int) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetVideoSrcToDisp
          (SPDispControlImpl *this,uint *param_1,uint param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetVideoSrcToDisp",0x278,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x000145ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xfc))();
  return uVar1;
}
