// 功能：实现 __gnu_satfractunssiha：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fff、0x8000，返回处理结果。
// 名称：__gnu_satfractunssiha
// 地址：0x420d84b8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractunssiha(uint param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 * 0x80;
  bVar2 = uVar1 == 0x7fff;
  if (uVar1 < 0x8000) {
    bVar2 = param_1 >> 0x19 == 0;
  }
  if (!bVar2) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}
