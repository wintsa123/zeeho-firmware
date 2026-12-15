// 功能：功能未能确认；可见对 strnlen、__ctype_b_loc 的调用。
// rea decompile_all
// name: blkid_safe_string
// address: 0x10e280
// body: available
// range: 0x10e280-0x10e417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 blkid_safe_string(char *param_1,long param_2,size_t param_3)

{
  ulong uVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  size_t sVar5;
  ushort **ppuVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 uVar10;
  
  if ((param_1 == (char *)0x0 || param_2 == 0) || (param_3 == 0)) {
    return 0xffffffff;
  }
  sVar5 = strnlen(param_1,param_3);
  while (sVar5 != 0) {
    ppuVar6 = __ctype_b_loc();
    if (((*ppuVar6)[param_1[sVar5 - 1]] >> 0xd & 1) == 0) {
      uVar8 = 0;
      goto LAB_0010e2dc;
    }
    sVar5 = sVar5 - 1;
  }
  goto LAB_0010e38c;
  while (uVar8 = uVar1, sVar5 != uVar1) {
LAB_0010e2dc:
    uVar1 = uVar8 + 1;
    if (((*ppuVar6)[param_1[uVar8]] >> 0xd & 1) == 0) {
      lVar7 = 0;
      do {
        if (((*ppuVar6)[param_1[uVar8]] >> 0xd & 1) == 0) {
          lVar9 = lVar7;
        }
        else {
          while (((*ppuVar6)[param_1[uVar8]] >> 0xd & 1) != 0) {
            uVar8 = uVar8 + 1;
          }
          *(undefined1 *)(param_2 + lVar7) = 0x5f;
          lVar9 = lVar7 + 1;
        }
        uVar1 = uVar8 + 1;
        lVar7 = lVar9 + 1;
        *(char *)(param_2 + lVar9) = param_1[uVar8];
        uVar8 = uVar1;
      } while (uVar1 < sVar5);
      goto LAB_0010e338;
    }
  }
LAB_0010e38c:
  lVar7 = 0;
LAB_0010e338:
  *(undefined1 *)(param_2 + lVar7) = 0;
  lVar7 = 0;
  while( true ) {
    cVar3 = *(char *)(param_2 + lVar7);
    puVar2 = (undefined1 *)(param_2 + lVar7);
    if (cVar3 == 0) break;
    iVar4 = FUN_0010dfac((int)cVar3,&DAT_00136ed1);
    if (iVar4 == 0) {
      if ((cVar3 == 0x5c) && (puVar2[1] == 'x')) {
        lVar7 = lVar7 + 2;
      }
      else {
        iVar4 = FUN_0010de58(puVar2);
        if (iVar4 < 2) {
          ppuVar6 = __ctype_b_loc();
          lVar7 = lVar7 + 1;
          uVar10 = 0x20;
          if (((*ppuVar6)[(int)cVar3] & 0x2000) == 0) {
            uVar10 = 0x5f;
          }
          *puVar2 = uVar10;
        }
        else {
          lVar7 = lVar7 + iVar4;
        }
      }
    }
    else {
      lVar7 = lVar7 + 1;
    }
  }
  return 0;
}

