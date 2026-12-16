// 功能：实现 __gnu_satfractudasq：处理相关业务逻辑；根据条件分支处理，使用常量 0x80000000、0x7fffffff，返回处理结果。
// 名称：__gnu_satfractudasq
// 地址：0x420d664c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractudasq(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 1 | param_2 << 0x1f;
  bVar2 = param_2 >> 1 == 0;
  if (param_2 >> 1 == 0) {
    bVar2 = uVar1 < 0x80000000;
  }
  if (!bVar2) {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}
