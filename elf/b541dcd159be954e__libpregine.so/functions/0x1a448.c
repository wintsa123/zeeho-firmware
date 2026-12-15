// 功能：实现 PE_SetEventEnable：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理。
// 名称：PE_SetEventEnable
// 地址：0x1a448
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_SetEventEnable(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_30 = 0xb004;
  local_28 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_4;
  iVar1 = IPC_FunctionCall(1,&local_30,0x20);
  if (iVar1 < 0) {
    local_2c = 0xffffffc8;
  }
  return local_2c;
}
