// 功能：实现 PE_Get_PlaybackStc：查询、读取或获取所需数据；调用 IPC_FunctionCall，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PE_Get_PlaybackStc
// 地址：0x18c5c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_Get_PlaybackStc(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 uStack_c;

  *param_2 = 0;
  local_18 = 0x20;
  local_28 = 0x3006;
  local_20 = param_1;
  iVar1 = IPC_FunctionCall(1,&local_28);
  if (iVar1 < 0) {
    local_24 = 0xffffffc8;
  }
  else {
    *(undefined4 *)param_2 = local_10;
    *(undefined4 *)((int)param_2 + 4) = uStack_c;
  }
  return local_24;
}
