// 功能：实现 gcoOS_SetDebugShaderFileType：输出日志或调试信息；操作全局量 DAT_000556dc，根据条件分支处理。
// 名称：gcoOS_SetDebugShaderFileType
// 地址：0x352a4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_SetDebugShaderFileType(uint param_1)

{
  if (param_1 < 2) {
    DAT_000556dc = param_1;
  }
  return;
}
