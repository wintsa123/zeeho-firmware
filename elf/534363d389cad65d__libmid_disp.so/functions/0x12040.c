// 功能：实现 MID_DISP_SetExtScanInfo：解析输入并执行相应处理流程；调用 __android_log_print、IPC_FunctionCall，使用字符串 "DispMiddleware"，根据条件分支处理，包含循环遍历。
// 名称：MID_DISP_SetExtScanInfo
// 地址：0x12040
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_SetExtScanInfo(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  undefined4 local_20;
  undefined4 local_1c;
  longlong local_18;

  local_20 = 0xb;
  local_18 = (ulonglong)(byte)param_1 << 0x20;
  local_1c = param_2;
  __android_log_print(3,"DispMiddleware","bSrcPlaneMask=0x%x\n",param_1);
  __android_log_print(3,"DispMiddleware","bExtScanCtrl=0x%x\n",param_2);
  __android_log_print(3,"DispMiddleware","bCropRatio0=0x%x\n",*param_3);
  __android_log_print(3,"DispMiddleware","bCropRatio1=0x%x\n",param_3[1]);
  __android_log_print(3,"DispMiddleware","bCropRatio2=0x%x\n",param_3[2]);
  __android_log_print(3,"DispMiddleware","bCropRatio3=0x%x\n",param_3[3]);
  puVar3 = param_3 + -1;
  plVar2 = &local_18;
  do {
    puVar3 = puVar3 + 1;
    *(undefined1 *)plVar2 = *puVar3;
    plVar2 = (longlong *)((int)plVar2 + 1);
  } while (puVar3 != param_3 + 3);
  iVar1 = IPC_FunctionCall(9,&local_20,0x10);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
