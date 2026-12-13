// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_004b2e00
// address: 0x4b2e00
// body: available
// range: 0x4b2e00-0x4b31df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b2e00(undefined8 param_1,undefined4 *param_2,uint param_3,long param_4)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long local_a8 [2];
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_a8[0] = param_4;
  lVar6 = FUN_00401f70(param_1,0x2f);
  if (lVar6 != 0) {
    param_2[2] = 0xffffffff;
    if (((param_3 >> 1 & 1) == 0) || (iVar3 = FUN_0045e770(param_1,auStack_80), -1 < iVar3)) {
      *param_2 = 0;
      return;
    }
LAB_004b3130:
    *param_2 = 0xffffffff;
    return;
  }
  bVar2 = *(long *)(DAT_00529378 + 0x1d0) + 5 == local_a8[0];
  uVar11 = param_3;
  if (!bVar2) {
    uVar11 = param_3 | 8;
    lVar6 = FUN_0043aac0(local_a8[0],"%builtin");
    if (lVar6 != 0) {
      uVar11 = param_3 | 0x28;
    }
  }
  lVar6 = FUN_004a7e30(param_1,0);
  if (lVar6 != 0) {
    uVar4 = 4;
    if ((*(int *)(lVar6 + 0x10) != 1) && (uVar4 = 0x20, *(int *)(lVar6 + 0x10) != 2)) {
      uVar4 = 8;
    }
    if ((uVar11 & uVar4) == 0) {
      if (*(char *)(lVar6 + 0x14) == '\0') goto LAB_004b31b0;
    }
    else {
      lVar6 = 0;
      bVar2 = false;
    }
  }
  puVar7 = (undefined8 *)FUN_004aa588(param_1);
  if (puVar7 == (undefined8 *)0x0) goto LAB_004b2f2c;
  if ((*(byte *)*puVar7 >> 1 & 1) == 0) {
    if ((uVar11 >> 3 & 1) == 0) {
      if (0 < DAT_00526cc0) goto LAB_004b2f2c;
    }
    else if ((uVar11 >> 5 & 1) != 0) {
LAB_004b2f2c:
      iVar3 = -1;
      if ((lVar6 != 0) && (*(char *)(lVar6 + 0x14) != '\0')) {
        if (*(int *)(lVar6 + 0x10) == 2) {
          iVar3 = DAT_00526cc0;
        }
        else {
          iVar3 = *(int *)(lVar6 + 8);
        }
      }
      iVar13 = 2;
      iVar12 = -1;
LAB_004b2f6c:
      do {
        while( true ) {
          pcVar8 = (char *)FUN_004abd00(local_a8,param_1);
          if (pcVar8 == (char *)0x0) {
            if ((bool)(lVar6 != 0 & bVar2)) {
              FUN_004a8850();
            }
            if ((uVar11 & 1) != 0) {
              lVar6 = FUN_004a7e30("command_not_found_handle",0);
              if ((lVar6 == 0) || (*(int *)(lVar6 + 0x10) != 1)) {
                uVar10 = FUN_004ac138(iVar13,"not found");
                FUN_004a9ac4("%s: %s",param_1,uVar10);
              }
              else {
                local_98 = "command_not_found_handle";
                local_88 = 0;
                uStack_90 = param_1;
                FUN_004b2ca0(*(undefined8 *)(lVar6 + 8),2,&local_98,0);
              }
            }
            goto LAB_004b3130;
          }
          FUN_004a76f8();
          lVar1 = DAT_00526e50;
          iVar12 = iVar12 + 1;
          if (DAT_00526e50 != 0) break;
LAB_004b2fc4:
          if (*pcVar8 == '/' && iVar12 <= iVar3) {
            if (iVar3 <= iVar12) goto LAB_004b31b0;
          }
          else {
            iVar5 = FUN_0045e770(pcVar8,auStack_80);
            if (iVar5 < 0) {
              iVar5 = *DAT_00529350;
              if (iVar5 != 2 && iVar5 != 0x14) {
                iVar13 = iVar5;
              }
            }
            else {
              if ((local_70 & 0xf000) == 0x8000) {
                if (lVar1 == 0) {
                  if (!bVar2) {
                    *param_2 = 0;
                    param_2[2] = iVar12;
                    return;
                  }
                  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
                  lVar6 = FUN_004a7e30(param_1,1);
                  *(int *)(lVar6 + 8) = iVar12;
                  *(undefined4 *)(lVar6 + 0x10) = 0;
                  goto LAB_004b31ac;
                }
                lVar6 = FUN_00401240(pcVar8);
                FUN_004a9330(lVar6 + 1);
                FUN_004a9468(pcVar8,1);
                FUN_004b27f8(0);
                FUN_004a86c4();
                lVar6 = FUN_004a7e30(param_1,0);
                if ((lVar6 == 0) || (*(int *)(lVar6 + 0x10) != 1)) {
                  FUN_004a8ccc("%s not defined in %s",param_1,pcVar8);
                }
                FUN_004a76f8(pcVar8);
                goto LAB_004b31b0;
              }
              iVar13 = 0xd;
            }
          }
        }
        lVar9 = FUN_004a771c(DAT_00526e50,"builtin");
        if (lVar9 == 0) {
          if (((uVar11 >> 2 & 1) == 0) && (lVar9 = FUN_004a771c(lVar1,&DAT_0050ccc4), lVar9 != 0))
          goto LAB_004b2fc4;
          goto LAB_004b2f6c;
        }
      } while (puVar7 == (undefined8 *)0x0);
    }
  }
  if (!bVar2) {
    *(undefined8 **)(param_2 + 2) = puVar7;
    *param_2 = 2;
    return;
  }
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  lVar6 = FUN_004a7e30(param_1,1);
  *(undefined8 **)(lVar6 + 8) = puVar7;
  *(undefined4 *)(lVar6 + 0x10) = 2;
LAB_004b31ac:
  FUN_004a8358();
LAB_004b31b0:
  *(undefined1 *)(lVar6 + 0x14) = 0;
  *param_2 = *(undefined4 *)(lVar6 + 0x10);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(lVar6 + 8);
  return;
}

