// 功能：实现 DVDVR_IF_GetResumeInfo：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DVDVR_IF_GetResumeInfo
// 地址：0x161ca
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVDVR_IF_GetResumeInfo(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = 0;
  local_1c = 0x501d;
  iVar1 = IPC_FunctionCall(0x15,&local_1c,0x14);
  if (iVar1 < 0) {
    local_18 = -0x3b;
  }
  else if (local_18 == 0) {
    *param_1 = uStack_14;
    param_1[1] = uStack_10;
    param_1[2] = uStack_c;
  }
  return local_18;
}
