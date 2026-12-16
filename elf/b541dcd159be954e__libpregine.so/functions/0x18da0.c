// 功能：实现 PE_FILE_OpenRomImage：初始化、分配或创建对象并建立所需关联；调用 IPC_FunctionCall，根据条件分支处理。
// 名称：PE_FILE_OpenRomImage
// 地址：0x18da0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
PE_FILE_OpenRomImage(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_28 = 0x20;
  local_38 = 0x300b;
  local_30 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  uStack_1c = param_4;
  iVar1 = IPC_FunctionCall(1,&local_38,0x20);
  if (iVar1 < 0) {
    local_34 = 0xffffffc8;
  }
  return local_34;
}
