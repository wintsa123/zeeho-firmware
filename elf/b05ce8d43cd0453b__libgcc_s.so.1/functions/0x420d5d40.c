// 功能：实现 __gnu_satfracthausq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfracthausq
// 地址：0x420d5d40
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfracthausq(short param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    return 0;
  }
  if (uVar1 >> 7 == 0) {
    return uVar1 << 0x19;
  }
  return -1;
}
