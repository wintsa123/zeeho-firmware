// 功能：实现 PE_TS_SkipSecondAudioDump：输出日志或调试信息；调用 IPC_FunctionCall，根据条件分支处理，返回处理结果。
// 名称：PE_TS_SkipSecondAudioDump
// 地址：0x1a0c0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 PE_TS_SkipSecondAudioDump(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;

  local_1c = 0;
  uStack_14 = 0;
  local_10 = 0x18;
  local_20 = 0x600b;
  uStack_18 = param_1;
  local_c = param_2;
  iVar1 = IPC_FunctionCall(1,&local_20);
  if (iVar1 < 0) {
    local_1c = 0xffffffc8;
  }
  return local_1c;
}
