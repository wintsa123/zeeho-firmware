// 功能：实现 phydm_check_bit_mask_8733b：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，使用常量 0xfffff，返回处理结果。
// 名称：phydm_check_bit_mask_8733b
// 地址：0xfdca6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_check_bit_mask_8733b(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_1 != 0xfffff) {
    if ((param_1 & 1) == 0) {
      uVar1 = 1;
      do {
        uVar2 = uVar1 & 0xff;
        if ((param_1 >> (uVar1 & 0xff) & 1) != 0) break;
        uVar2 = uVar2 + 1 & 0xff;
        uVar1 = uVar1 + 1;
      } while (uVar1 != 0x14);
    }
    else {
      uVar2 = 0;
    }
    param_3 = param_3 << uVar2 | param_2 & ~param_1;
  }
  return param_3;
}
