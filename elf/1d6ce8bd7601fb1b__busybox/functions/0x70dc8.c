// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000911ba、FUN_000812cc、FUN_00070100、FUN_00080d04，使用字符串 "%s: can\'t get settings"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00070dc8
// 地址：0x70dc8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00070dc8(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 local_38 [5];

  DAT_000d9a80 = (int *)FUN_000976be(200);
  uVar2 = FUN_000911ba(param_2,&DAT_000b754d,&LAB_000b8578);
  if ((uVar2 - 1 & uVar2) != 0) {
    FUN_000812cc();
  }
  pcVar10 = *(char **)(param_2 + DAT_000d91f4 * 4);
  param_2 = param_2 + DAT_000d91f4 * 4;
  if (pcVar10 == (char *)0x0) {
    FUN_00070100(0);
    iVar9 = 0;
  }
  else {
    uVar3 = FUN_00080d04(2);
    FUN_00097766(uVar3,3);
    FUN_00070b30(pcVar10);
    piVar1 = DAT_000d9a80;
    pcVar8 = *(char **)(param_2 + 4);
    if (pcVar8 != (char *)0x0) {
      iVar9 = FUN_000965cc(pcVar10,DAT_000d9a80 + 2);
      if (iVar9 != 0) {
        pcVar4 = "%s: can\'t get settings";
        pcVar8 = pcVar10;
LAB_00070e56:
                    /* WARNING: Subroutine does not return */
        FUN_00097726(pcVar4,pcVar8);
      }
      if ((int)((uint)*(ushort *)(piVar1 + 0xe) << 0x15) < 0) {
        if ((int)((uint)*(ushort *)(piVar1 + 0xe) << 0x1f) < 0) {
          if ((uVar2 & 1) == 0) {
            iVar9 = 0;
            puVar11 = (undefined4 *)(param_2 + 8);
            do {
              pcVar4 = pcVar10;
              if ((uVar2 & 2) == 0) {
                iVar5 = FUN_000965cc(pcVar8,DAT_000d9a80 + 0x1a);
                if (iVar5 != 0) {
                  pcVar4 = "settings";
                  goto LAB_00070ef6;
                }
                iVar5 = FUN_00070bb8(pcVar10,pcVar8);
                if (iVar5 != 0) {
                  pcVar6 = "can\'t enslave %s to %s";
                  iVar9 = iVar5;
                  goto LAB_00070f1a;
                }
              }
              else {
                iVar5 = FUN_000965b0(0x8913,DAT_000d9a80 + 0x22,pcVar8);
                piVar1 = DAT_000d9a80;
                if (iVar5 == 0) {
                  if ((int)((uint)*(ushort *)(DAT_000d9a80 + 0x26) << 0x14) < 0) {
                    FUN_000973fc(auStack_58,pcVar8);
                    iVar7 = FUN_000965b0(0x8991,auStack_68,pcVar10);
                    if ((iVar7 < 0) && (iVar7 = FUN_00098b08(3,0x89f1,auStack_68), iVar7 < 0))
                    goto LAB_00070f12;
                    if (*piVar1 == 0) {
                      iVar5 = FUN_00070b00(pcVar8,(int)(short)piVar1[0x26]);
                    }
                    local_38[0] = 0x5dc;
                    FUN_000965b0(0x8922,auStack_48,pcVar8);
                    if (iVar5 == 0) goto LAB_00070f70;
                  }
                  else {
                    FUN_000974ac("%s is not a slave");
LAB_00070f12:
                    iVar5 = 1;
                  }
                  pcVar6 = "can\'t release %s from %s";
                  iVar9 = iVar5;
                }
                else {
                  pcVar4 = "flags";
LAB_00070ef6:
                  pcVar6 = "skipping %s: can\'t get %s";
                  iVar9 = iVar5;
                }
LAB_00070f1a:
                FUN_000977ac(pcVar6,pcVar8,pcVar4);
              }
LAB_00070f70:
              pcVar8 = (char *)*puVar11;
              puVar11 = puVar11 + 1;
              if (pcVar8 == (char *)0x0) {
                return iVar9;
              }
            } while( true );
          }
          iVar9 = FUN_000965b0(0x8913,DAT_000d9a80 + 0x22,pcVar8);
          if (iVar9 != 0) {
            pcVar4 = "%s: can\'t get flags";
            goto LAB_00070e56;
          }
          if ((int)((uint)*(ushort *)(DAT_000d9a80 + 0x26) << 0x14) < 0) {
            FUN_000973fc(local_38,pcVar8);
            iVar9 = FUN_000965b0(0x8995,auStack_48,pcVar10);
            if (iVar9 == 0) {
              return 0;
            }
            iVar9 = FUN_00098b08(3,0x89fd,auStack_48);
            if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00097726("master %s, slave %s: can\'t change active",pcVar10,pcVar8);
            }
            return 0;
          }
          pcVar4 = "%s is not a slave";
        }
        else {
          pcVar4 = "%s is not up";
          pcVar8 = pcVar10;
        }
      }
      else {
        pcVar4 = "%s is not a master";
        pcVar8 = pcVar10;
      }
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar4,pcVar8);
    }
    if ((uVar2 & 3) == 0) {
      FUN_00070100(pcVar10);
      iVar9 = 0;
    }
    else {
      iVar9 = 2;
      FUN_00070100(0);
    }
  }
  return iVar9;
}
