// 功能：实现 MID_DISP_GetDispAspect：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_GetDispAspect
// 地址：0x11e5c
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetDispAspect(undefined1 *param_1,undefined1 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined8 local_18;

  local_18 = 0;
  local_1c = 5;
  iVar1 = IPC_FunctionCall(9,&local_1c,0xc,5,param_1);
  if (iVar1 == 0) {
    *param_1 = local_18._4_1_;
    *param_2 = local_18._5_1_;
    *param_3 = (undefined4)local_18;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
