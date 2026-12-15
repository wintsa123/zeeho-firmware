// 功能：实现 DVDVR_IF_Get_VideoStreamAttribute：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：DVDVR_IF_Get_VideoStreamAttribute
// 地址：0x15f0e
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVDVR_IF_Get_VideoStreamAttribute(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 uStack_10;
  undefined2 local_c;
  undefined1 local_a;
  undefined1 uStack_9;

  local_14 = 0;
  local_18 = 0x5011;
  uStack_10 = 0;
  local_c = 0;
  local_a = 0;
  uStack_9 = 0;
  iVar1 = IPC_FunctionCall(0x15,&local_18,0x10);
  if (iVar1 < 0) {
    local_14 = -0x3b;
  }
  else if (local_14 == 0) {
    *param_1 = uStack_10;
    *(undefined2 *)(param_1 + 1) = local_c;
    *(undefined1 *)((int)param_1 + 6) = local_a;
  }
  return local_14;
}
