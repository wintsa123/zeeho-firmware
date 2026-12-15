// 功能：实现 PE_TS_FlushVideoIFrameDecode：解析输入并执行相应处理流程；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_TS_FlushVideoIFrameDecode
// 地址：0x1a04c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_TS_FlushVideoIFrameDecode(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_18 = 0;
  local_c = 0x14;
  uStack_10 = 0;
  local_1c = 0x6009;
  uStack_14 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_1c);
  if (iVar1 < 0) {
    local_18 = 0xffffffc8;
  }
  return local_18;
}
