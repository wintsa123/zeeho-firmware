// 功能：实现 cal_chksum：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xffff。
// 名称：cal_chksum
// 地址：0x1925ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* cal_chksum(unsigned short*, int) */

uint cal_chksum(ushort *param_1,int param_2)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0;
  if (1 < param_2) {
    uVar1 = param_2 - 2;
    puVar2 = param_1 + -1;
    do {
      puVar2 = puVar2 + 1;
      uVar3 = uVar3 + *puVar2;
    } while (puVar2 != (ushort *)((uVar1 & 0xfffffffe) + (int)param_1));
    param_2 = uVar1 + (uVar1 >> 1) * -2;
    param_1 = param_1 + (uVar1 >> 1) + 1;
  }
  if (param_2 == 1) {
    uVar3 = uVar3 + (byte)*param_1;
  }
  iVar4 = (uVar3 & 0xffff) + ((int)uVar3 >> 0x10);
  return ~(iVar4 + (iVar4 >> 0x10)) & 0xffff;
}
