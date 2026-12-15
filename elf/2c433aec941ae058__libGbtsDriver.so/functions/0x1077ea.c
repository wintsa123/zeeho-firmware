// 功能：QCA6125 补丁 0x4216a，比例超过 24 时遍历六字节记录比较候选值，按结果提交 0x8014 报告并回写第二参数 +2。
// 名称：FUN_001077ea
// 地址：0x1077ea
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4216a 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001077ea(byte *param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_2c;

  uStack_40 = 0;
  uStack_48 = 0;
  uVar7 = 0;
  uStack_2c = 0;
  uVar4 = func_0x00055404((uint)*(ushort *)(param_2 + 4) * 100,*(undefined2 *)((int)param_2 + 0xe));
  if ((0x18 < uVar4) && (uVar4 = 0, *param_1 != 0)) {
    do {
      uVar5 = (*(code *)*_DAT_0004231c)
                        (*(undefined2 *)(param_1 + uVar4 * 6 + 4),*(undefined2 *)((int)param_2 + 10)
                        );
      if ((uVar7 < uVar5) && (func_0x00055404(uVar5,3), extraout_r1_00 == 0)) {
        uVar7 = uVar5;
        uStack_40 = uVar4;
      }
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar4 < *param_1);
    if (uVar7 != 0) {
      uStack_44 = 6;
      if ((uVar7 < 6) || (*(ushort *)((int)param_2 + 0xe) < 7)) {
        uStack_44 = 3;
      }
      uStack_4c = 1;
      if (uStack_44 < *(ushort *)((int)param_2 + 0xe)) {
        do {
          uVar4 = 0;
          uVar8 = (uint)*(ushort *)((int)param_2 + 0xe);
          uVar7 = uVar8;
          func_0x00055bd8((uint)*(ushort *)(param_1 + uStack_40 * 6 + 2) + uStack_4c * uStack_44,
                          uVar8);
          uVar5 = 0;
          uVar10 = (uint)extraout_r1;
          if (uVar8 != 0) {
            uVar9 = *param_2;
            uVar6 = param_2[1];
            do {
              func_0x00055404(uVar10 + uVar5,uVar7);
              uVar8 = func_0x00056004(uVar9,uVar6,extraout_r1_01);
              if ((uVar8 & 1) == 0) break;
              uVar5 = uVar5 + 1 & 0xffff;
              uVar4 = uVar4 + 1 & 0xffff;
            } while (uVar5 < uVar7);
          }
          puVar1 = _DAT_00042308;
          if (uStack_48 < uVar4) {
            uStack_48 = uVar4;
            uStack_2c = uVar10;
          }
          *_DAT_00042308 = uVar10;
          puVar1[1] = uVar4;
          (*(code *)*_DAT_00042310)(_DAT_00042324,1,0,_DAT_00042308,8,_DAT_00042320,0);
          uStack_4c = uStack_4c + 1 & 0xffff;
        } while (uStack_4c * uStack_44 < (uint)*(ushort *)((int)param_2 + 0xe));
      }
      puVar3 = _DAT_00042310;
      puVar1 = _DAT_00042308;
      if ((*(ushort *)(param_2 + 3) <= uStack_48) || (2 < uStack_48)) {
        *_DAT_00042308 = (uint)*(ushort *)(param_2 + 2);
        puVar2 = _DAT_00042308;
        puVar1[1] = (uint)*(ushort *)(param_2 + 3);
        puVar1[2] = uStack_2c;
        puVar1[3] = uStack_48;
        (*(code *)*puVar3)(_DAT_0004232c,1,0,puVar2,0x10,_DAT_00042328,0);
        *(short *)(param_2 + 2) = (short)uStack_2c;
        return 1;
      }
    }
  }
  return 0;
}
