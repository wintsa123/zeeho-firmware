// 功能：功能未能确认；可见对 __ctype_b_loc、memcpy 的调用。
// rea decompile_all
// name: _nss_netgroup_parseline
// address: 0x1069d8
// body: available
// range: 0x1069d8-0x106bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long _nss_netgroup_parseline
               (undefined8 *param_1,undefined4 *param_2,void *param_3,ulong param_4,
               undefined4 *param_5)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  ushort **ppuVar4;
  undefined8 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  size_t __n;
  
  pbVar7 = (byte *)*param_1;
  if (pbVar7 == (byte *)0x0) {
    return 0;
  }
  ppuVar4 = __ctype_b_loc();
  while (bVar3 = *pbVar7, ((*ppuVar4)[bVar3] >> 0xd & 1) != 0) {
    pbVar7 = pbVar7 + 1;
  }
  if (bVar3 == 0x28) {
    pbVar7 = pbVar7 + 1;
    pbVar6 = pbVar7;
    do {
      pbVar8 = pbVar6 + 1;
      bVar3 = *pbVar6;
      if (bVar3 == 0x2c) {
        pbVar6 = pbVar8;
        goto LAB_00106aa8;
      }
      pbVar6 = pbVar8;
    } while (bVar3 != 0);
  }
  else if (bVar3 != 0) {
    pbVar6 = pbVar7;
    while( true ) {
      pbVar8 = pbVar6 + 1;
      if (pbVar6[1] == 0) break;
      if (((*ppuVar4)[pbVar6[1]] >> 0xd & 1) != 0) {
        if (pbVar7 == pbVar8) goto LAB_00106b60;
        *param_2 = 1;
        *(byte **)(param_2 + 2) = pbVar7;
        *pbVar8 = 0;
        pbVar8 = pbVar6 + 2;
        goto LAB_00106bb4;
      }
      pbVar6 = pbVar8;
    }
    if (pbVar7 != pbVar8) {
      *param_2 = 1;
      *(byte **)(param_2 + 2) = pbVar7;
      *pbVar8 = 0;
LAB_00106bb4:
      *param_1 = pbVar8;
      param_2[0xe] = 0;
      return 1;
    }
  }
LAB_00106b60:
  return (ulong)(param_2[0xe] == 0) << 1;
  while (pbVar6 = pbVar9, bVar3 != 0) {
LAB_00106aa8:
    pbVar9 = pbVar6 + 1;
    bVar3 = *pbVar6;
    if (bVar3 == 0x2c) {
      pbVar6 = pbVar9;
      do {
        pbVar10 = pbVar6 + 1;
        bVar3 = *pbVar6;
        if (bVar3 == 0x29) {
          __n = (long)pbVar10 - (long)pbVar7;
          if (param_4 < __n) {
            *param_5 = 0x22;
            return 0xfffffffe;
          }
          lVar1 = (long)param_3 + ((long)pbVar8 - (long)pbVar7);
          memcpy(param_3,pbVar7,__n);
          *param_2 = 0;
          lVar2 = (long)param_3 + ((long)pbVar9 - (long)pbVar7);
          *(undefined1 *)(lVar1 + -1) = 0;
          uVar5 = FUN_001065d8(param_3);
          *(undefined8 *)(param_2 + 2) = uVar5;
          *(undefined1 *)(lVar2 + -1) = 0;
          uVar5 = FUN_001065d8(lVar1);
          *(undefined8 *)(param_2 + 4) = uVar5;
          *(undefined1 *)((long)param_3 + (__n - 1)) = 0;
          uVar5 = FUN_001065d8(lVar2);
          *(undefined8 *)(param_2 + 6) = uVar5;
          *param_1 = pbVar10;
          param_2[0xe] = 0;
          return 1;
        }
        pbVar6 = pbVar10;
      } while (bVar3 != 0);
      break;
    }
  }
  goto LAB_00106b60;
}

