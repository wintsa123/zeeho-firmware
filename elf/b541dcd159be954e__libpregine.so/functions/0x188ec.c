// 功能：实现 PE_GetTotalAudioChannel：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_GetTotalAudioChannel
// 地址：0x188ec
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int PE_GetTotalAudioChannel(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_c;

  local_20 = 0x1025;
  local_18 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_20,0x18);
  if (iVar1 < 0) {
    local_1c = -0x38;
  }
  else if (-1 < local_1c) {
    *param_2 = local_c;
  }
  return local_1c;
}
