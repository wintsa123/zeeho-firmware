// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025b20、FUN_00019fb0，使用字符串 "Number of places reduced from %ld to %ld beca…"，并访问全局量 DAT_00042460，根据条件分支处理。
// 名称：FUN_00027328
// 地址：0x27328
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00027328(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;

  if (DAT_00042460 != 0) {
    uVar6 = 0;
    uVar5 = 0;
    do {
      uVar8 = DAT_00042494 >> 2;
      puVar2 = *(uint **)(DAT_0004243c + uVar5 * 4);
      if (uVar8 != 0) {
        puVar7 = (uint *)(DAT_00042498 + -4);
        puVar3 = puVar2;
        do {
          puVar7 = puVar7 + 1;
          puVar4 = puVar3 + 1;
          *puVar3 = *puVar3 & *puVar7;
          puVar3 = puVar4;
        } while (puVar2 + uVar8 != puVar4);
      }
      iVar1 = FUN_00025b20(DAT_00042494);
      if (iVar1 != 0) {
        *(undefined4 *)(DAT_0004243c + uVar6 * 4) = *(undefined4 *)(DAT_0004243c + uVar5 * 4);
        uVar6 = uVar6 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < DAT_00042460);
    if (uVar6 != 0) {
      if (DAT_00042460 <= uVar6) {
        return 1;
      }
      if (param_1 == 0) {
        FUN_00019fb0("Number of places reduced from %ld to %ld because some places didn\'t contain any usable logical CPUs"
                     ,DAT_00042460,uVar6);
      }
      DAT_00042460 = uVar6;
      return 1;
    }
  }
  if (param_1 == 0) {
    FUN_00019fb0("None of the places contain usable logical CPUs");
    return 0;
  }
  return 0;
}
