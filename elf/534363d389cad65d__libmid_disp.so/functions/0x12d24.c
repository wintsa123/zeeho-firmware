// 功能：实现 MID_DISP_GetVpp2BackgroundLayer：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，返回处理结果。
// 名称：MID_DISP_GetVpp2BackgroundLayer
// 地址：0x12d24
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetVpp2BackgroundLayer(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;

  local_10 = 0x2d;
  local_c = 0;
  iVar1 = IPC_FunctionCall(9,&local_10,8);
  if (iVar1 == 0) {
    *(bool *)param_1 = local_c != 0;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
