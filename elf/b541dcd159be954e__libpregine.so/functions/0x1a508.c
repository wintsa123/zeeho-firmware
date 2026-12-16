// 功能：实现 PE_DRV_MC2SD_GetEnable：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_DRV_MC2SD_GetEnable
// 地址：0x1a508
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_DRV_MC2SD_GetEnable(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_c;

  local_20 = 0xb008;
  iVar1 = IPC_FunctionCall(1,&local_20,0x18);
  if (iVar1 < 0) {
    local_1c = 0xffffffc8;
  }
  else {
    *param_1 = local_c;
  }
  return local_1c;
}
