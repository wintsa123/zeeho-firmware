// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976f2、FUN_0008b934、FUN_000912c4、FUN_0004c8e8、FUN_000986b4，使用字符串 "arithmetic syntax error"，并访问全局量 LAB_0004c690，根据条件分支处理。
// 名称：FUN_0004c648
// 地址：0x4c648
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0004c648(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte **ppbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  uint uVar15;
  byte **ppbVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined8 uVar22;
  undefined4 local_34;
  byte **local_2c;
  byte *pbStack_28;

  local_34 = (byte *)param_2;
  pbVar5 = (byte *)FUN_000976f2(param_2);
  local_34 = pbVar5;
  iVar6 = FUN_0008b934();
  uVar15 = iVar6 + 2U >> 1;
  ppbVar16 = (byte **)(&local_34 + uVar15 * -6 + -3);
  iVar6 = -(iVar6 + 9U & 0xfffffff8);
  puVar21 = (undefined1 *)((int)ppbVar16 + iVar6);
  local_2c = ppbVar16;
  *(undefined1 *)((int)ppbVar16 + iVar6) = 0;
  pbVar14 = (byte *)((int)ppbVar16 + iVar6 + 1);
  uVar19 = 0;
LAB_0004c690:
  do {
    pbVar7 = (byte *)FUN_000976f2(local_34);
    local_34 = pbVar7;
    uVar17 = (uint)*pbVar7;
    if (uVar17 != 0) {
      pbVar9 = (byte *)FUN_000912c4();
      if (pbVar7 == pbVar9) {
        if (9 < uVar17 - 0x30) {
          if ((((uVar19 != 0x14) || (local_2c[-1] != (byte *)0x0)) ||
              ((uVar17 != 0x2b && (uVar17 != 0x2d)))) || (pbVar7[1] != uVar17)) {
            pbVar9 = &DAT_000b0425;
            do {
              local_34 = pbVar7;
              do {
                bVar2 = *pbVar9;
                if (bVar2 == 0) {
                  uVar17 = (uint)pbVar9[1];
                  if (((uVar19 - 0x13 & 0xff) < 2) || (uVar19 == 0x33)) {
                    uVar19 = 0x14;
                  }
                  else if (uVar17 == 0x33) {
                    uVar17 = 0x32;
                  }
                  else if (uVar17 < 0x34) {
                    if (uVar17 == 0x2d) {
                      uVar17 = 0x11;
                    }
                    else if (uVar17 < 0x2e) {
                      if (uVar17 == 0xd) {
                        uVar17 = 0x31;
                      }
                      else if (uVar17 == 0x13) {
                        uVar17 = 0x12;
                      }
                    }
                  }
                  goto LAB_0004c786;
                }
                bVar1 = *local_34;
                local_34 = local_34 + 1;
                pbVar4 = pbVar9;
                pbVar9 = pbVar9 + 1;
              } while (bVar1 == bVar2);
              do {
                pbVar13 = pbVar4;
                pbVar4 = pbVar13 + 1;
              } while (pbVar13[1] != 0);
              pbVar9 = pbVar13 + 3;
            } while (pbVar13[3] != 0);
            goto LAB_0004c7fc;
          }
          local_34 = pbVar7 + 1;
          if (uVar17 == 0x2b) {
            uVar17 = 0xd;
          }
          else {
            uVar17 = 0x2d;
          }
LAB_0004c786:
          uVar20 = uVar17 & 0x1f;
          if ((uVar20 - 1 < 0xf) || (uVar20 == 0x14)) {
            if (uVar19 != 0x14) goto LAB_0004c7fc;
            while (pbVar14 != (byte *)((int)ppbVar16 + iVar6)) {
              pbVar7 = pbVar14 + -1;
              uVar11 = (uint)*pbVar7;
              if (uVar17 == 0x34) {
                pbVar14 = pbVar7;
                if (uVar11 == 0) goto LAB_0004c690;
              }
              else {
                uVar18 = uVar11 & 0x1f;
                if (uVar20 == 3) {
                  if (uVar18 == 3) goto LAB_0004c860;
                  uVar20 = 2;
                }
                else if (uVar18 == 3) {
                  uVar18 = 2;
                }
                if ((uVar18 < uVar20) ||
                   (((uVar18 == uVar20 && (uVar20 < 0x10)) &&
                    ((int)((0x8014U >> uVar20) << 0x1f) < 0)))) goto LAB_0004c860;
              }
              pcVar8 = (char *)FUN_0004c8e8(param_1,uVar11,ppbVar16,&local_2c);
              pbVar14 = pbVar7;
              if (pcVar8 != (char *)0x0) goto LAB_0004c82e;
            }
            if (uVar17 == 0x34) goto LAB_0004c7fc;
          }
LAB_0004c860:
          *pbVar14 = (byte)uVar17;
          pbVar14 = pbVar14 + 1;
          uVar19 = uVar17;
          goto LAB_0004c690;
        }
        local_2c[5] = (byte *)0x0;
        piVar10 = (int *)FUN_000986b4();
        *piVar10 = 0;
        uVar22 = FUN_0009d94a(pbVar7,&local_34,0);
        ppbVar3 = local_2c;
        iVar12 = *piVar10;
        *(undefined8 *)local_2c = uVar22;
        if (iVar12 != 0) {
          ppbVar3[0] = (byte *)0x0;
          ppbVar3[1] = (byte *)0x0;
        }
      }
      else {
        iVar12 = -((uint)(pbVar9 + (8 - (int)pbVar7)) & 0xfffffff8);
        local_2c[5] = puVar21 + iVar12;
        FUN_000907ae((int)puVar21 + iVar12,pbVar7,pbVar9 + (1 - (int)pbVar7));
        puVar21 = puVar21 + iVar12;
        local_34 = pbVar9;
      }
      *(undefined1 *)(local_2c + 4) = 0;
      local_2c = local_2c + 6;
      uVar19 = 0x14;
      goto LAB_0004c690;
    }
    if (pbVar5 == pbVar7) {
      ppbVar16[0] = (byte *)0x0;
      ppbVar16[1] = (byte *)0x0;
      pcVar8 = (char *)0x0;
      goto LAB_0004c6ae;
    }
    if (pbVar7 == &UNK_000b04ac) {
      if (local_2c == &pbStack_28 + uVar15 * -6) {
        pcVar8 = (char *)0x0;
        if ((&local_34)[uVar15 * -6 + 2] != 0) {
          pcVar8 = (char *)FUN_0004c884(param_1,ppbVar16);
        }
      }
      else {
LAB_0004c7fc:
        pcVar8 = "arithmetic syntax error";
LAB_0004c82e:
        ppbVar16[0] = (byte *)0xff;
        ppbVar16[1] = (byte *)0x0;
      }
LAB_0004c6ae:
      *param_1 = pcVar8;
      return *(undefined8 *)ppbVar16;
    }
    local_34 = &DAT_000b04ab;
  } while( true );
}
