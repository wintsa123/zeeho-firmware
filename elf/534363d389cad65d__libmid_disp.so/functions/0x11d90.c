// 功能：实现 MID_DISP_GetSrcAfd：查询、读取或获取所需数据；调用 IPC_FunctionCall、__android_log_print，使用字符串 "DispMiddleware"，根据条件分支处理，读写参数对象字段。
// 名称：MID_DISP_GetSrcAfd
// 地址：0x11d90
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

bool MID_DISP_GetSrcAfd(undefined1 *param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = 0;
  local_1c = 3;
  iVar1 = IPC_FunctionCall(9,&local_1c,0x14);
  if (iVar1 == 0) {
    *param_1 = (undefined1)local_18;
  }
  else {
    __android_log_print(6,"DispMiddleware","PQ IPC fails\n");
  }
  return iVar1 != 0;
}
