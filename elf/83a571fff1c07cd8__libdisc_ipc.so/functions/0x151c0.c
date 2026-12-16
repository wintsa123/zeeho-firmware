// 功能：实现 CDDA_IF_GetRipProgress：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CDDA_IF_GetRipProgress
// 地址：0x151c0
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int CDDA_IF_GetRipProgress(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_1c = 0;
  local_20 = 0x3024;
  uStack_18 = 0;
  local_14 = 0;
  iVar1 = IPC_FunctionCall(0x15,&local_20,0x10);
  if (iVar1 < 0) {
    local_1c = -0x3b;
  }
  else if (local_1c == 0) {
    *param_1 = uStack_18;
    *param_2 = local_14;
  }
  return local_1c;
}
