// 功能：实现 PE_FILE_SetTypeFilterList：设置、写入或发送数据；调用 IPC_FunctionCall，根据条件分支处理。
// 名称：PE_FILE_SetTypeFilterList
// 地址：0x19e50
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_FILE_SetTypeFilterList
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_30 = 0x304c;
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
