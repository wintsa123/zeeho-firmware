// 功能：实现 PE_TS_GetDirectConnectPf：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_TS_GetDirectConnectPf
// 地址：0x1a100
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_TS_GetDirectConnectPf(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_24 = 0;
  local_18 = 0x18;
  uStack_1c = 0;
  local_28 = 0x600d;
  local_14 = 0;
  uStack_20 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_28);
  if (iVar1 < 0) {
    local_24 = 0xffffffc8;
  }
  else {
    *param_2 = local_14;
  }
  return local_24;
}
