// 功能：实现 PE_ResumeGoto：处理相关业务逻辑；调用 IPC_FunctionCall，根据条件分支处理。
// 名称：PE_ResumeGoto
// 地址：0x18c20
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_ResumeGoto(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = param_5;
  uStack_1c = param_6;
  local_30 = 0x28;
  local_40 = 0x3005;
  local_38 = param_1;
  local_28 = param_3;
  uStack_24 = param_4;
  iVar1 = IPC_FunctionCall(1,&local_40,0x28);
  if (iVar1 < 0) {
    local_3c = 0xffffffc8;
  }
  return local_3c;
}
