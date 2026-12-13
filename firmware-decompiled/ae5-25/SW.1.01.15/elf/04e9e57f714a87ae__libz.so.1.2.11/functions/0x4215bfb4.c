// 功能：功能未能确认。
// 名称：gzeof
// 地址：0x4215bfb4
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 gzeof(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x1c4f)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x44);
}
