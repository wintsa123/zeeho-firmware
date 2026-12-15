// 功能：实现 FT_MulDiv_No_Round：处理相关业务逻辑；调用 FUN_00050500、CARRY4、FUN_000183b8，根据条件分支处理，返回处理结果。
// 名称：FT_MulDiv_No_Round
// 地址：0x186f4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_MulDiv_No_Round(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (param_2 == param_3 || param_1 == 0) {
    return param_1;
  }
  uVar2 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  uVar3 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  param_1 = param_2 ^ param_3 ^ param_1;
  uVar1 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  if ((int)uVar3 < 0xb505 && (param_3 != 0 && (int)uVar2 < 0xb505)) {
    uVar1 = FUN_00050500(uVar2 * uVar3);
    if ((int)param_1 < 0) {
      uVar1 = -uVar1;
    }
    return uVar1;
  }
  if (param_3 != 0) {
    uVar5 = (uVar2 >> 0x10) * (uVar3 & 0xffff) + (uVar2 & 0xffff) * (uVar3 >> 0x10);
    uVar4 = (uVar2 & 0xffff) * (uVar3 & 0xffff);
    uVar6 = uVar5 * 0x10000;
    uVar2 = (uint)CARRY4(uVar4,uVar6) + (uVar2 >> 0x10) * (uVar3 >> 0x10) + (uVar5 >> 0x10);
    if (uVar2 < uVar1) {
      uVar1 = FUN_000183b8(uVar2,uVar4 + uVar6,uVar1);
      if ((int)param_1 < 0) {
        uVar1 = -uVar1;
      }
      return uVar1;
    }
  }
  uVar1 = 0x7fffffff;
  if ((int)param_1 < 0) {
    uVar1 = 0x80000001;
  }
  return uVar1;
}
