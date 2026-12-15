// 功能：实现 thunk_FUN_000240ec：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：thunk_FUN_000240ec
// 地址：0x24104
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

bool thunk_FUN_000240ec(uint param_1)

{
  if ((param_1 & 0x1d) == 0) {
    return (param_1 & 2) == 0;
  }
  return true;
}
