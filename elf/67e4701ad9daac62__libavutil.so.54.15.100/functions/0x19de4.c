// 功能：实现 av_isxdigit：处理相关业务逻辑；调用 av_isdigit，根据条件分支处理，返回处理结果。
// 名称：av_isxdigit
// 地址：0x19de4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

bool av_isxdigit(uint param_1)

{
  int iVar1;

  if (param_1 - 0x41 < 0x1a) {
    param_1 = param_1 ^ 0x20;
  }
  iVar1 = av_isdigit(param_1);
  if (iVar1 == 0) {
    return param_1 - 0x61 < 6;
  }
  return true;
}
