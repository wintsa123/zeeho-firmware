// 功能：实现 MID_DISP_Set_ClosedCaptionEnable：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_Set_ClosedCaptionEnable
// 地址：0x137dc
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Set_ClosedCaptionEnable(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = 0x50;
  uStack_c = param_1;
  uStack_8 = param_3;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 != 0) {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
