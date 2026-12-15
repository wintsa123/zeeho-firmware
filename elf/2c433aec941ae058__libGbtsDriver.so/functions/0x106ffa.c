// 功能：QCA6125 补丁 0x4197a，按第三参数选择查询结果或默认编号 3，通过临时半字数组和多项比值运算计算输出限制。
// 名称：FUN_00106ffa
// 地址：0x106ffa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4197a 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00106ffa(uint param_1,uint param_2,int param_3,uint param_4,byte *param_5,uint *param_6)

{
  byte bVar1;
  uint *puVar2;
  undefined1 uVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  ushort auStack_5c [24];
  int iStack_2c;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;

  iStack_74 = *_DAT_00041b24;
  uVar3 = 3;
  iStack_2c = iStack_74;
  uStack_24 = param_1;
  uStack_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  if (param_3 != 0) {
    uVar3 = (*(code *)*_DAT_00041b28)(3,param_3);
  }
  uStack_a8 = 1;
  uStack_80 = 0;
  uStack_90 = 0;
  uStack_a0 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_70 = 1;
  (*(code *)*_DAT_00041b2c)(0x14b);
  uStack_a4 = param_1;
  if (param_1 <= uStack_20) {
    do {
      uVar9 = 0;
      uVar10 = 0;
      uVar7 = 0;
      if (*param_5 != 0) {
        do {
          uVar5 = (*(code *)*_DAT_00041b30)
                            (*(undefined2 *)(param_5 + uVar7 * 6 + 4),uStack_a4 & 0xffff);
          auStack_5c[uVar7] = (ushort)uVar5;
          if ((1 < uVar5) && (uVar9 = uVar9 + 1 & 0xffff, uVar10 < uVar5)) {
            uVar10 = uVar5;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *param_5);
      }
      if (uStack_80 <= uVar9) {
        uStack_80 = uVar9;
        if ((uStack_90 == 0 && uStack_a0 == 0) &&
           ((func_0x00055404(uStack_a4,uVar3), extraout_r1 == 0 ||
            (func_0x00055404(uStack_a8,uVar3), extraout_r1_00 != 0)))) {
          uStack_a8 = uStack_a4 & 0xffff;
        }
        if (*param_5 <= uVar9) {
          (*(code *)*_DAT_00041b2c)(0x17e);
          uStack_ac = uVar10;
          if (uVar10 <= uStack_a4) {
            bVar1 = *param_5;
            while (uVar7 = 0, bVar1 != 0) {
              while (func_0x00055404(uStack_ac,auStack_5c[uVar7]), extraout_r1_01 == 0) {
                uVar7 = uVar7 + 1;
                if (bVar1 <= uVar7) goto LAB_00041a7c;
              }
              uStack_ac = uStack_ac + uVar10 & 0xffff;
              if (uStack_a4 < uStack_ac) break;
            }
          }
LAB_00041a7c:
          puVar2 = _DAT_00041b14;
          *_DAT_00041b14 = uStack_a4;
          puVar2[1] = uStack_ac;
          (*(code *)*_DAT_00041b1c)(_DAT_00041b34,1,0,_DAT_00041b14,8,0x195,0);
          if (0x40 < uStack_ac) {
            uStack_ac = 0x40;
          }
          func_0x000559ec(&uStack_98,8,0xff);
          uVar7 = 0;
          uVar10 = (uint)*param_5;
          if (uVar10 != 0) {
            do {
              uStack_84 = (uint)auStack_5c[uVar7];
              uVar5 = uVar7;
              func_0x00055404(*(undefined2 *)(param_5 + uVar7 * 6 + 2));
              uVar7 = (uint)*(ushort *)(param_5 + uVar7 * 6 + 6);
              uVar9 = extraout_r1_02;
              if (uStack_18 <= uVar7) {
                uVar7 = uStack_18;
              }
              for (; uStack_88 = uVar7, uVar9 < uStack_ac; uVar9 = uStack_84 + uVar9) {
                if (uVar7 != 0) {
                  iVar8 = 0;
                  do {
                    uVar12 = func_0x00055ff8(1,0);
                    uStack_98 = ~(uint)uVar12 & uStack_98;
                    uStack_94 = ~(uint)((ulonglong)uVar12 >> 0x20) & uStack_94;
                    func_0x00055404(uVar9 + iVar8,uStack_ac);
                    uVar12 = func_0x00055ff8(1,0,extraout_r1_03);
                    uStack_98 = ~(uint)uVar12 & uStack_98;
                    uStack_94 = ~(uint)((ulonglong)uVar12 >> 0x20) & uStack_94;
                    iVar8 = iVar8 + 1;
                    uVar7 = uVar7 - 1;
                  } while (uVar7 != 0);
                }
                uVar7 = uStack_88;
              }
              uVar7 = uVar5 + 1;
            } while (uVar7 < uVar10);
          }
          puVar2 = _DAT_00041fd0;
          *_DAT_00041fd0 = uStack_94;
          puVar2[1] = uStack_98;
          (*(code *)*_DAT_00041fd8)(_DAT_00041fd4,1,0,_DAT_00041fd0,8,0x1b7,0);
          uVar7 = 0;
          uStack_84 = 0;
          (*(code *)*_DAT_00041fdc)(0x1be);
          uVar10 = 0;
          if (uStack_ac != 0) {
            do {
              uVar9 = 0;
              uVar5 = uVar10 & 0xffff;
              if (uStack_ac != 0) {
                do {
                  func_0x00055404(uVar10,uStack_ac);
                  uVar6 = func_0x00056004(uStack_98,uStack_94,extraout_r1_04);
                  uVar10 = uVar10 + 1;
                  if ((uVar6 & 1) == 0) break;
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uStack_ac);
              }
              if (uVar7 < uVar9) {
                uVar7 = uVar9 & 0xffff;
                uStack_6c = uVar5;
              }
            } while (uVar10 < uStack_ac);
          }
          if (uStack_ac != 0) {
            iVar8 = 0;
            uVar10 = uStack_ac;
            do {
              uVar9 = func_0x00056004(uStack_98,uStack_94,iVar8);
              if ((uVar9 & 1) != 0) {
                uStack_84 = uStack_84 + 1 & 0xffff;
              }
              iVar8 = iVar8 + 1;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
          }
          puVar2 = _DAT_00041fd0;
          if (uVar7 != 0) {
            *_DAT_00041fd0 = uStack_a4;
            puVar2[1] = uStack_84;
            puVar2[3] = uVar7;
            puVar2[2] = uStack_6c;
            (*(code *)*_DAT_00041fd8)(_DAT_00041fe0,1,0,_DAT_00041fd0,0x10,0x1e9,0);
          }
          if (((uStack_90 < uVar7) || ((uVar7 == uStack_90 && (uStack_70 <= uStack_84)))) ||
             ((uVar7 != 0 &&
              ((func_0x00055404(uStack_a4,uVar3), extraout_r1_05 == 0 &&
               (func_0x00055404(uStack_a8,uVar3), extraout_r1_06 != 0)))))) {
            func_0x00055404(uStack_a4,uVar3);
            if ((extraout_r1_07 != 0) &&
               ((func_0x00055404(uStack_a8,uVar3), extraout_r1_08 == 0 && (uStack_90 != 0))))
            goto LAB_00041de4;
            uStack_68 = uStack_6c;
            uStack_a8 = uStack_a4 & 0xffff;
            uStack_a0 = uStack_ac;
            uStack_70 = uStack_84;
            *param_6 = 0;
            param_6[1] = 0;
            uStack_88 = uStack_ac & 1;
            uStack_7c = uStack_98 & 1;
            uStack_90 = uVar7;
            for (uVar10 = 0; (uVar7 = uStack_88, uVar10 < uStack_a8 && (uVar10 < 0x40));
                uVar10 = uVar10 + uStack_ac) {
              if (uStack_ac == 0) {
                uVar7 = 0;
              }
              else if (uStack_88 == 1) {
                uVar5 = param_6[1];
                uVar9 = *param_6;
                uVar12 = func_0x00055ff8(uStack_7c,0,uVar10);
                param_6[1] = uVar5 | (uint)((ulonglong)uVar12 >> 0x20);
                *param_6 = uVar9 | (uint)uVar12;
              }
              for (; uVar7 < uStack_ac; uVar7 = uVar7 + 2) {
                uVar6 = *param_6;
                uVar5 = param_6[1];
                uVar9 = 1 << (uVar7 & 0xff);
                uVar12 = func_0x00055ff8(uVar9 & uStack_98,(int)uVar9 >> 0x1f & uStack_94,uVar10);
                uVar9 = 1 << (uVar7 + 1 & 0xff);
                uVar13 = func_0x00055ff8(uVar9 & uStack_98,(int)uVar9 >> 0x1f & uStack_94,uVar10);
                *param_6 = uVar6 | (uint)uVar12 | (uint)uVar13;
                param_6[1] = uVar5 | (uint)((ulonglong)uVar12 >> 0x20) |
                             (uint)((ulonglong)uVar13 >> 0x20);
              }
            }
          }
          if (((uStack_90 == 0) &&
              ((uStack_a0 <= uStack_ac ||
               ((func_0x00055404(uStack_a4,uVar3), extraout_r1_09 == 0 &&
                (func_0x00055404(uStack_a8,uVar3), extraout_r1_10 != 0)))))) &&
             ((func_0x00055404(uStack_a4,uVar3), extraout_r1_11 == 0 ||
              (func_0x00055404(uStack_a8,uVar3), extraout_r1_12 != 0)))) {
            uStack_a8 = uStack_a4 & 0xffff;
            uStack_a0 = uStack_ac;
          }
        }
      }
LAB_00041de4:
      uStack_a4 = uStack_a4 + 1;
    } while (uStack_a4 <= uStack_20);
  }
  (*(code *)*_DAT_00041fdc)(_DAT_00041fe4);
  *(short *)(param_6 + 2) = (short)uStack_68;
  *(short *)(param_6 + 3) = (short)uStack_90;
  *(short *)((int)param_6 + 10) = (short)uStack_a8;
  *(short *)((int)param_6 + 0xe) = (short)uStack_a0;
  sVar4 = func_0x00055404(uStack_a8,uStack_a0);
  *(short *)(param_6 + 4) = (short)uStack_70 * sVar4;
  bVar11 = uStack_90 != 0;
  if (iStack_2c != iStack_74) {
    func_0x00055410();
  }
  return bVar11;
}
