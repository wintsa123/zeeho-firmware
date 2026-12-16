// 功能：实现 PE_TS_HasVideoCodec：检查条件或比较数据并返回判断结果；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_TS_HasVideoCodec
// 地址：0x1a148
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

uint PE_TS_HasVideoCodec(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  uint local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_18 = 0;
  local_c = 0x14;
  uStack_10 = 0;
  local_1c = 0x600f;
  uStack_14 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_1c);
  if (iVar1 < 0) {
    local_18 = 200;
  }
  else {
    local_18 = local_18 & 0xff;
  }
  return local_18;
}
