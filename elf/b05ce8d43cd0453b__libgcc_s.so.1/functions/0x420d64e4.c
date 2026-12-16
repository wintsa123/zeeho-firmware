// 功能：实现 __gnu_satfractuhauhq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractuhauhq
// 地址：0x420d64e4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractuhauhq(ushort param_1)

{
  int iVar1;

  if (param_1 >> 8 == 0) {
    iVar1 = (uint)param_1 << 8;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
