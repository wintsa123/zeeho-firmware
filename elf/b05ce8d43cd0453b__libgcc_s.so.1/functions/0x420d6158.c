// 功能：实现 __gnu_satfractdasa2：处理相关业务逻辑；调用 SBORROW4，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdasa2
// 地址：0x420d6158
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdasa2(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = param_1 >> 0x10 | param_2 << 0x10;
  uVar1 = param_2 >> 0x10;
  if (-1 < param_2) {
    if ((int)(-(uint)(0x7fffffff < uVar2) - uVar1) < 0 !=
        (SBORROW4(0,uVar1) != SBORROW4(-uVar1,(uint)(0x7fffffff < uVar2)))) {
      uVar2 = 0x7fffffff;
    }
    return uVar2;
  }
  bVar3 = 0xfffffffe < uVar1;
  if (uVar1 == 0xffffffff) {
    bVar3 = 0x7fffffff < uVar2;
  }
  if (!bVar3) {
    uVar2 = 0x80000000;
  }
  return uVar2;
}
