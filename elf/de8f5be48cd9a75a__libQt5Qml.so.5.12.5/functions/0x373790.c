// 功能：功能未能确认；函数体调用了 FUN_003706cc、FUN_003706dc。
// rea decompile_all
// name: FUN_00373790
// address: 0x373790
// body: available
// range: 0x373790-0x373b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00373790(long *param_1)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  undefined1 auStack_38 [56];
  
  cVar3 = '\0';
  do {
    iVar1 = *(int *)((long)param_1 + 0x1c);
    if ((int)param_1[3] == iVar1) {
      if (*(int *)((long)param_1 + 0x24) == 0) {
        return;
      }
      *(undefined1 *)((long)param_1 + 0xc) = 5;
      return;
    }
    iVar6 = FUN_003706cc(param_1);
    if (iVar6 == 0x2e) {
      FUN_003706dc(param_1);
      FUN_003715e0(*param_1,3,0);
LAB_003739e4:
      cVar3 = '\x01';
    }
    else {
      if (iVar6 < 0x2f) {
        if (iVar6 != 0x29) {
          if (iVar6 < 0x2a) {
            if (iVar6 == 0x24) {
              FUN_003706dc(param_1);
              uVar13 = 1;
              plVar16 = *(long **)(*param_1 + 8);
LAB_003738e4:
              FUN_0036e4fc(auStack_38,uVar13,0);
              FUN_0036ff60(plVar16,auStack_38);
            }
            else {
              if (iVar6 != 0x28) goto LAB_00373808;
              FUN_00373600(param_1);
            }
          }
          else {
            if (iVar6 == 0x2a) {
              FUN_003706dc(param_1);
              if (cVar3 != '\0') {
                uVar9 = 0xffffffff;
                goto LAB_00373a54;
              }
            }
            else {
              if (iVar6 != 0x2b) goto LAB_00373808;
              FUN_003706dc(param_1);
              if (cVar3 != '\0') {
                uVar9 = 0xffffffff;
                uVar8 = 1;
                goto LAB_00373848;
              }
            }
LAB_00373a5c:
            uVar4 = 3;
LAB_00373a60:
            *(undefined1 *)((long)param_1 + 0xc) = uVar4;
          }
          goto LAB_00373918;
        }
        FUN_003706dc(param_1);
        iVar1 = *(int *)((long)param_1 + 0x24);
        if (iVar1 == 0) {
          *(undefined1 *)((long)param_1 + 0xc) = 6;
        }
        else {
          plVar16 = (long *)*param_1;
          plVar17 = *(long **)(plVar16[1] + 0x18);
          lVar15 = plVar17[3];
          plVar16[1] = lVar15;
          lVar10 = FUN_0036e520(lVar15);
          uVar8 = 0;
          uVar9 = (uint)(plVar17[1] - *plVar17 >> 3);
          for (lVar14 = 0; (uint)lVar14 < uVar9; lVar14 = lVar14 + 1) {
            uVar8 = uVar8 + (*(byte *)(*(long *)(*plVar17 + lVar14 * 8) + 0x24) >> 2 & 1);
          }
          if (uVar8 != 0) {
            bVar2 = *(byte *)(lVar15 + 0x24);
            *(byte *)(lVar15 + 0x24) = bVar2 | 8;
            if (uVar9 == uVar8) {
              *(byte *)(lVar15 + 0x24) = bVar2 | 0xc;
            }
          }
          *(undefined4 *)(lVar10 + 0x14) = *(undefined4 *)(*plVar16 + 4);
          *(undefined1 *)((long)plVar16 + 0x81) = 0;
        }
        *(int *)((long)param_1 + 0x24) = iVar1 + -1;
        goto LAB_003739e4;
      }
      if (iVar6 != 0x5c) {
        if (iVar6 < 0x5d) {
          if (iVar6 == 0x3f) {
            FUN_003706dc(param_1);
            if (cVar3 == '\0') goto LAB_00373a5c;
            uVar9 = 1;
LAB_00373a54:
            uVar8 = 0;
LAB_00373848:
            FUN_00370e68(param_1,uVar8,uVar9);
LAB_00373918:
            cVar3 = '\0';
            goto LAB_0037391c;
          }
          if (iVar6 == 0x5b) {
            FUN_00372c28(param_1);
            goto LAB_003739e4;
          }
        }
        else if (iVar6 == 0x7b) {
          FUN_003706dc(param_1);
          cVar5 = FUN_003706f4(param_1);
          if (cVar5 != '\0') {
            uVar8 = FUN_00370728(param_1);
            cVar5 = FUN_00370838(param_1,0x2c);
            if (cVar5 == '\0') {
              uVar9 = uVar8;
            }
            else {
              cVar5 = FUN_003706f4(param_1);
              if (cVar5 == '\0') {
                uVar9 = 0xffffffff;
              }
              else {
                uVar9 = FUN_00370728(param_1);
              }
            }
            cVar5 = FUN_00370838(param_1,0x7d);
            if (cVar5 != '\0') {
              if (uVar9 < uVar8) {
                uVar4 = 2;
              }
              else {
                if ((uVar8 < 0x1000001) && (0xfefffffd < uVar9 + 0xfeffffff)) {
                  if (cVar3 != '\0') goto LAB_00373848;
                  goto LAB_00373a5c;
                }
                uVar4 = 4;
              }
              goto LAB_00373a60;
            }
          }
          *(int *)((long)param_1 + 0x1c) = iVar1;
        }
        else {
          if (iVar6 == 0x7c) {
            FUN_003706dc(param_1);
            lVar14 = *param_1;
            uVar13 = FUN_0036f4dc(*(undefined8 *)(*(long *)(lVar14 + 8) + 0x18));
            *(undefined8 *)(lVar14 + 8) = uVar13;
            goto LAB_00373918;
          }
          if (iVar6 == 0x5e) {
            FUN_003706dc(param_1);
            puVar11 = (undefined8 *)*param_1;
            plVar16 = (long *)puVar11[1];
            if (((int)(plVar16[1] - *plVar16 >> 3) * -0x49249249 == 0) &&
               (*(char *)((long)puVar11 + 0x81) == '\0')) {
              pbVar12 = (byte *)*puVar11;
              *(byte *)((long)plVar16 + 0x24) = *(byte *)((long)plVar16 + 0x24) | 0xc;
              *pbVar12 = *pbVar12 | 2;
            }
            uVar13 = 0;
            goto LAB_003738e4;
          }
        }
LAB_00373808:
        lVar14 = *param_1;
        uVar7 = FUN_00370870(param_1);
        FUN_003719c8(lVar14,uVar7);
        goto LAB_003739e4;
      }
      cVar3 = FUN_00372e90(param_1,*param_1);
    }
LAB_0037391c:
    if (*(char *)((long)param_1 + 0xc) != '\0') {
      return;
    }
  } while( true );
}

