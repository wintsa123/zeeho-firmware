// 功能：实现 mmc_vddrange_to_ocrmask：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x79f、0x12d、0x7d1。
// 名称：mmc_vddrange_to_ocrmask
// 地址：0x10ad4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_vddrange_to_ocrmask(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if ((param_1 <= param_2) && (param_2 - 0x672U < 0x79f)) {
    if (param_2 - 0x672U < 0x12d) {
      uVar3 = 7;
    }
    else {
      iVar2 = (param_2 + -2000) / 100;
      uVar3 = iVar2 + 8;
      if (iVar2 == 0x10) {
        uVar3 = 0x17;
      }
    }
    if (param_1 - 0x672U < 0x79f) {
      if (param_1 - 0x672U < 0x12d) {
        iVar2 = 7;
      }
      else {
        iVar2 = (param_1 + -0x7d1) / 100 + 8;
        if ((int)uVar3 < iVar2) {
          return 0;
        }
      }
      uVar1 = 0;
      do {
        uVar4 = uVar3 - 1;
        uVar1 = uVar1 | 1 << (uVar3 & 0xff);
        uVar3 = uVar4;
      } while (iVar2 <= (int)uVar4);
      return uVar1;
    }
  }
  return 0;
}
