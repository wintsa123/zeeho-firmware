// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_validator_error，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003cc54
// 地址：0x3cc54
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003cc54(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  puVar8 = (uint *)(param_1 + 0x2010);
  if (*(uint **)(param_2 + 4) < puVar8) {
    ft_validator_error(param_2,8);
  }
  uVar2 = *(uint *)(param_1 + 4);
  uVar3 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar2 = *(int *)(param_2 + 4) - param_1;
  bVar11 = uVar2 == uVar3;
  if (uVar3 <= uVar2) {
    bVar11 = uVar3 == 0x200f;
  }
  if ((uVar3 > uVar2 || uVar3 < 0x200f) || bVar11) {
    ft_validator_error(param_2,8);
  }
  iVar7 = param_1 + 0xc;
  uVar2 = *(uint *)(param_1 + 0x200c);
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  if (*(uint **)(param_2 + 4) < puVar8 + uVar2 * 3) {
    ft_validator_error(param_2,8);
  }
  if (uVar2 != 0) {
    uVar9 = 0;
    uVar3 = 0;
    do {
      uVar4 = *puVar8;
      uVar6 = puVar8[1];
      uVar1 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10;
      uVar5 = uVar1 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
      uVar10 = puVar8[2];
      uVar4 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10;
      uVar6 = uVar4 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
      if (uVar6 < uVar5) {
        ft_validator_error(param_2,8);
      }
      if (uVar9 != 0 && uVar5 <= uVar3) {
        ft_validator_error(param_2,8);
      }
      if (*(int *)(param_2 + 8) != 0) {
        if (*(uint *)(param_2 + 0x198) <=
            (uVar6 - uVar5) +
            (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
            uVar10 >> 0x18)) {
          ft_validator_error(param_2,0x10);
        }
        if (uVar1 == 0) {
          if (uVar4 != 0) {
            ft_validator_error(param_2,8);
          }
          if (uVar6 + 1 != uVar5) {
            do {
              if (((uint)*(byte *)(iVar7 + ((uVar5 & 0xffff) >> 3)) & 0x80 >> (uVar5 & 7)) != 0) {
                ft_validator_error(param_2,8);
              }
              bVar11 = uVar6 != uVar5;
              uVar5 = uVar5 + 1;
            } while (bVar11);
          }
        }
        else if (uVar6 + 1 != uVar5) {
          do {
            if (((uint)*(byte *)(iVar7 + (uVar5 >> 0x13)) & 0x80 >> ((uVar5 & 0x7ffff) >> 0x10)) ==
                0) {
              ft_validator_error(param_2,8);
            }
            if (((uint)*(byte *)(iVar7 + ((uVar5 & 0xffff) >> 3)) & 0x80 >> (uVar5 & 7)) == 0) {
              ft_validator_error(param_2,8);
            }
            bVar11 = uVar6 != uVar5;
            uVar5 = uVar5 + 1;
          } while (bVar11);
        }
      }
      uVar9 = uVar9 + 1;
      uVar3 = uVar6;
      puVar8 = puVar8 + 3;
    } while (uVar2 != uVar9);
  }
  return 0;
}
