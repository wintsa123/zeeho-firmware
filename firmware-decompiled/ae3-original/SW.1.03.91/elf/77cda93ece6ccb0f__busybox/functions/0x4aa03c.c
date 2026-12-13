// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 0x5c 处的操作。
// rea decompile_all
// name: FUN_004aa03c
// address: 0x4aa03c
// body: available
// range: 0x4aa03c-0x4aa327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004aa03c(int param_1,undefined4 *param_2)

{
  long *plVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  long *plVar8;
  byte *pbVar10;
  byte *pbVar9;
  long lVar11;
  long lVar12;
  
  if (param_1 != 0) {
    *(undefined8 *)(DAT_00529370 + 0x18) = 0;
  }
  do {
    lVar12 = DAT_00529370;
    pcVar7 = (char *)*DAT_00526d78;
    if (pcVar7 == (char *)0x0) {
      return 0;
    }
    pbVar10 = (byte *)(pcVar7 + 1);
    if ((*pcVar7 - 0x2bU & 0xfd) != 0) {
      return 0;
    }
    plVar1 = DAT_00526d78 + 1;
    if (*pcVar7 == '-') {
      if (pcVar7[1] == '\0') {
        if (param_1 == 0) {
          DAT_00526d78 = plVar1;
          *(undefined1 *)(DAT_00529370 + 0x5d) = 0;
          *(undefined1 *)(lVar12 + 0x5c) = 0;
          return 0;
        }
        DAT_00526d78 = plVar1;
        return 0;
      }
      if ((pcVar7[1] == '-') && (plVar8 = DAT_00526d78, DAT_00526d78 = plVar1, pcVar7[2] == '\0')) {
LAB_004aa2e0:
        if (param_1 != 0) {
          return 0;
        }
        if (plVar8[1] == 0) {
          FUN_004a7ff4();
          return 0;
        }
        return 0;
      }
      bVar3 = true;
      DAT_00526d78 = plVar1;
    }
    else {
      bVar3 = false;
      DAT_00526d78 = plVar1;
    }
    while( true ) {
      pbVar9 = pbVar10 + 1;
      bVar2 = *pbVar10;
      plVar8 = (long *)(ulong)bVar2;
      if (bVar2 == 0) break;
      bVar4 = param_1 != 0;
      pbVar10 = pbVar9;
      if (bVar4 && bVar2 == 99) {
        *(byte **)(DAT_00529370 + 0x18) = pbVar9;
      }
      else if (bVar2 == 0x6f) {
        lVar12 = *DAT_00526d78;
        if (lVar12 == 0) {
          lVar12 = 0;
          do {
            if (bVar3) {
              if (*(char *)(DAT_00529370 + (int)lVar12 + 0x55) == '\0') {
                pcVar7 = "off";
              }
              else {
                pcVar7 = "on";
              }
              FUN_004a9fa8("%-16s%s\n",(&PTR_s_eerrexit_004cd660)[lVar12] + 1,pcVar7);
            }
            else {
              uVar6 = 0x2d;
              if (*(char *)(DAT_00529370 + (int)lVar12 + 0x55) == '\0') {
                uVar6 = 0x2b;
              }
              FUN_004a9fa8("set %co %s\n",uVar6,(&PTR_s_eerrexit_004cd660)[lVar12] + 1);
            }
            lVar12 = lVar12 + 1;
          } while (lVar12 != 0xf);
        }
        else {
          lVar11 = 0;
          while (iVar5 = FUN_00400fc0(lVar12,(&PTR_s_eerrexit_004cd660)[lVar11] + 1), iVar5 != 0) {
            lVar11 = lVar11 + 1;
            if (lVar11 == 0xf) {
              uVar6 = 0x2d;
              if (!bVar3) {
                uVar6 = 0x2b;
              }
              FUN_004a9ac4("illegal option %co %s",uVar6,lVar12);
              return 1;
            }
          }
          *(bool *)(DAT_00529370 + (int)lVar11 + 0x55) = bVar3;
        }
        if (*DAT_00526d78 != 0) {
          DAT_00526d78 = DAT_00526d78 + 1;
        }
      }
      else if (bVar4 && bVar2 == 0x6c) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 1;
        }
      }
      else {
        if ((bool)(bVar2 == 0x2d & bVar4 & bVar3)) {
          iVar5 = FUN_00400fc0(pbVar9,"login");
          if (param_2 != (undefined4 *)0x0 && iVar5 == 0) {
            *param_2 = 1;
          }
          break;
        }
        lVar12 = 0;
        while (bVar2 != *(&PTR_s_eerrexit_004cd660)[lVar12]) {
          lVar12 = lVar12 + 1;
          if (lVar12 == 0xf) {
            uVar6 = 0x2d;
            if (!bVar3) {
              uVar6 = 0x2b;
            }
            FUN_004a8ccc("illegal option %c%c",uVar6);
            goto LAB_004aa2e0;
          }
        }
        *(bool *)(DAT_00529370 + (int)lVar12 + 0x55) = bVar3;
      }
    }
  } while( true );
}

