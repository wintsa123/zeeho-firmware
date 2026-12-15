// 功能：判断是否为 RtkInternalCommand。
// 名称：isRtkInternalCommand
// 地址：0x1cbfc
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

bool isRtkInternalCommand(int param_1)

{
  if (param_1 == 0xfc6d || param_1 == 0xfc17) {
    return true;
  }
  return param_1 == 0xfc20 || param_1 == 0xfc61;
}
