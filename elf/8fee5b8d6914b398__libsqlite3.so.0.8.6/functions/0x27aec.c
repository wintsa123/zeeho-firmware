// 功能：按值对象 +8 的掩码决定是否清理所持资源，再把标记半字重设为 4 并返回原地址。
// 名称：FUN_00027aec
// 地址：0x27aec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Thumb 指令、引用与原始字节复核

int FUN_00027aec(int param_1)

{
  if ((*(ushort *)(param_1 + 8) & 0x2460) == 0) {
    *(undefined2 *)(param_1 + 8) = 4;
    return param_1;
  }
  FUN_00026e98(param_1);
  *(undefined2 *)(param_1 + 8) = 4;
  return param_1;
}
