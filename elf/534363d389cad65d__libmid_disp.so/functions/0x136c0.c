// 功能：实现 MID_DISP_Get_DisplayModeBgc：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_Get_DisplayModeBgc
// 地址：0x136c0
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_Get_DisplayModeBgc
               (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_24 = 0x4c;
  local_1c = 0;
  uStack_18 = 0;
  local_14 = 0;
  uStack_20 = param_1;
  iVar1 = IPC_FunctionCall(9,&local_24,0x14);
  if (iVar1 == 0) {
    *param_2 = local_1c;
    *param_3 = uStack_18;
    *param_4 = local_14;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
