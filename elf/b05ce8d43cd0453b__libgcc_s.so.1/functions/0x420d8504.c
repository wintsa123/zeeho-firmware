// 功能：实现 __gnu_satfractunssiuhq：处理相关业务逻辑；根据条件分支处理，使用常量 0x10000、0xffff，返回处理结果。
// 名称：__gnu_satfractunssiuhq
// 地址：0x420d8504
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __gnu_satfractunssiuhq(uint param_1)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = param_1 * 0x10000 == 0xffff;
  if (param_1 * 0x10000 < 0x10000) {
    bVar2 = param_1 >> 0x10 == 0;
  }
  if (bVar2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffff;
  }
  return uVar1;
}
