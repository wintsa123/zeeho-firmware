// 功能：实现 MID_DISP_SetSrcPlaneEnable：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、MID_DISP_SetSrcPlaneEnableEx、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_SetSrcPlaneEnable
// 地址：0x12964
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetSrcPlaneEnable(byte param_1)

{
  int iVar1;
  undefined4 uStack_10;
  int iStack_c;

  __android_log_print(3,"DispMiddleware","MID_DISP_SetSrcPlaneEnableEx(DRV_Disp_Out0, bPlaneMask)\n"
                     );
  iStack_c = (uint)param_1 << 8;
  uStack_10 = 0x21;
  iVar1 = IPC_FunctionCall(9,&uStack_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
