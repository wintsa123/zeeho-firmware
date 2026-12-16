// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bf20，操作全局量 LAB_0003bfd0、LAB_0003bfee，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003bf80
// 地址：0x3bf80
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0003bf80(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar1 = *(uint *)(*(int *)(param_1 + 0x10) + 0xc);
  if (uVar1 != 0) {
    uVar8 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    uVar1 = *param_2;
    if (param_3 != 0) {
      uVar1 = uVar1 + 1;
    }
    uVar6 = 0;
    uVar7 = uVar8;
    do {
      while( true ) {
        uVar2 = uVar7 + uVar6 >> 1;
        iVar4 = uVar2 * 0xc + *(int *)(param_1 + 0x10);
        uVar3 = *(uint *)(iVar4 + 0x10);
        uVar5 = *(uint *)(iVar4 + 0x14);
        uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
        if ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18) <= uVar1) break;
        uVar7 = uVar2;
        if (uVar2 <= uVar6) goto LAB_0003bfd0;
      }
      uVar6 = uVar2 + 1;
      if (uVar1 <= uVar5) {
        uVar8 = *(uint *)(iVar4 + 0x18);
        uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18;
        if (param_3 == 0) {
          return uVar8;
        }
        *(uint *)(param_1 + 0x1c) = uVar1;
        *(uint *)(param_1 + 0x24) = uVar2;
        *(undefined1 *)(param_1 + 0x18) = 1;
        if (uVar8 == 0) goto LAB_0003bfee;
        *(uint *)(param_1 + 0x20) = uVar8;
        goto LAB_0003c024;
      }
    } while (uVar6 < uVar7);
LAB_0003bfd0:
    if ((param_3 != 0) && ((uVar1 <= uVar5 || (uVar2 = uVar2 + 1, uVar8 != uVar2)))) {
      *(uint *)(param_1 + 0x1c) = uVar1;
      *(uint *)(param_1 + 0x24) = uVar2;
      *(undefined1 *)(param_1 + 0x18) = 1;
LAB_0003bfee:
      FUN_0003bf20(param_1);
      if ((*(char *)(param_1 + 0x18) != '\0') && (uVar8 = *(uint *)(param_1 + 0x20), uVar8 != 0)) {
        uVar1 = *(uint *)(param_1 + 0x1c);
LAB_0003c024:
        *param_2 = uVar1;
        return uVar8;
      }
    }
  }
  return 0;
}
