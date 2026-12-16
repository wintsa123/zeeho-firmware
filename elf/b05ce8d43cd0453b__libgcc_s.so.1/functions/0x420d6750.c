// 功能：实现 __gnu_satfractudauha2：处理相关业务逻辑；根据条件分支处理，使用常量 0x10000、0xffff，返回处理结果。
// 名称：__gnu_satfractudauha2
// 地址：0x420d6750
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractudauha2(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x18 | param_2 << 8;
  bVar2 = param_2 >> 0x18 == 0;
  if (param_2 >> 0x18 == 0) {
    bVar2 = uVar1 < 0x10000;
  }
  if (!bVar2) {
    uVar1 = 0xffff;
  }
  return uVar1;
}
