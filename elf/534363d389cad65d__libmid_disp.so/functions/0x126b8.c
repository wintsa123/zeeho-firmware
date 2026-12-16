// 功能：实现 MID_DISP_GetSaturation：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_GetSaturation
// 地址：0x126b8
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetSaturation(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24 = 0;
  local_28 = 0x41;
  local_18 = param_2;
  uStack_14 = uStack_20;
  iVar1 = IPC_FunctionCall(9,&local_28,0x18);
  if (iVar1 == 0) {
    __android_log_print(3,"DispMiddleware","Saturation:%lf\n",param_1[1],*param_1,param_1[1]);
    *param_1 = uStack_20;
    param_1[1] = uStack_1c;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
