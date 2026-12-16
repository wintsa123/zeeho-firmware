// 功能：实现 DispSrv_GetExtScanInfo：解析输入并执行相应处理流程；调用 dispctrl::SPDispControlImpl::DispSrv_GetExtScanInfo、__android_log_print，使用字符串 "SPDispControl"，根据条件分支处理，读写参数对象字段。
// 名称：DispSrv_GetExtScanInfo
// 地址：0x143fc
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControlImpl::DispSrv_GetExtScanInfo(unsigned int, unsigned char*) */

undefined4 __thiscall
dispctrl::SPDispControlImpl::DispSrv_GetExtScanInfo
          (SPDispControlImpl *this,uint param_1,uchar *param_2)

{
  undefined4 uVar1;

  if (*(int **)(this + 4) == (int *)0x0) {
    __android_log_print(6,"SPDispControl","[%s:%d] Display service is not initialized!\n",
                        "DispSrv_GetExtScanInfo",0x233,param_1,param_2);
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001440e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 4) + 0xd8))();
  return uVar1;
}
