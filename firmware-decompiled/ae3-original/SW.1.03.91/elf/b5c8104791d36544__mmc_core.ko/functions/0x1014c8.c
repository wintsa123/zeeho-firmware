// 功能：功能未能确认；可见对 _mcount、completion_done 的调用。
// rea decompile_all
// name: mmc_request_done
// address: 0x1014c8
// body: available
// range: 0x1014c8-0x1015a3 inclusive
// range: 0x101638-0x10168b inclusive
// range: 0x101690-0x10169b inclusive
// range: 0x1016a0-0x1016fb inclusive
// range: 0x101700-0x10173b inclusive
// range: 0x101740-0x101753 inclusive
// range: 0x101758-0x101767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mmc_request_done(long param_1,long *param_2)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  int *piVar7;
  
  _mcount();
  piVar7 = (int *)param_2[1];
  iVar3 = piVar7[8];
  if ((*piVar7 - 0x13U & 0xfffffffd) == 0) {
LAB_00101548:
    if (iVar3 == 0) goto LAB_0010154c;
  }
  else {
    if (iVar3 != -0x54) {
      if (((((*param_2 != 0) && (*(int *)(*param_2 + 0x20) == -0x54)) ||
           ((param_2[2] != 0 && (*(int *)(param_2[2] + 0x10) == -0x54)))) ||
          ((param_2[3] != 0 && (*(int *)(param_2[3] + 0x20) == -0x54)))) &&
         ((*(byte *)(param_1 + 0x350) >> 3 & 1) != 0)) goto LAB_00101748;
      goto LAB_00101548;
    }
    if ((*(byte *)(param_1 + 0x350) >> 3 & 1) != 0) {
LAB_00101748:
      *(undefined4 *)(param_1 + 0x35c) = 1;
      goto LAB_00101548;
    }
  }
  if (((piVar7[7] != 0) && ((*(uint *)(param_1 + 0x314) >> 4 & 1) != 0)) &&
     (((uint)piVar7[2] >> 2 & 1) != 0)) {
    piVar7[7] = 0;
  }
LAB_0010154c:
  if (param_2 == *(long **)(param_1 + 0x4f0)) {
    *(undefined8 *)(param_1 + 0x4f0) = 0;
  }
  if ((char)param_2[0xe] != '\0') {
    cVar2 = completion_done(param_2 + 8);
    if (cVar2 == '\0') {
      complete_all(param_2 + 8);
    }
  }
  if ((((iVar3 == 0) || (piVar7[7] == 0)) ||
      ((*(long *)(param_1 + 0x3a0) != 0 &&
       ((*(uint *)(*(long *)(param_1 + 0x3a0) + 0x2c4) >> 4 & 1) != 0)))) &&
     ((param_2[2] != 0 && ((int)param_2[0x10] != 0)))) {
    lVar4 = ktime_get();
    uVar1 = (lVar4 - param_2[0xf]) / 1000;
    lVar4 = param_1 + 0x5e0;
    if ((*(uint *)(param_2[2] + 0x14) & 0x200) != 0) {
      lVar4 = param_1 + 0x510;
    }
    if (uVar1 < 100) {
      iVar3 = 0;
    }
    else {
      uVar6 = 200;
      iVar3 = 1;
      puVar5 = &DAT_00113f70;
      while ((uVar6 <= uVar1 && (iVar3 = iVar3 + 1, iVar3 != 0x17))) {
        uVar6 = *puVar5;
        puVar5 = puVar5 + 1;
      }
    }
    *(long *)(lVar4 + (long)iVar3 * 8) = *(long *)(lVar4 + (long)iVar3 * 8) + 1;
    *(long *)(lVar4 + 0xc0) = *(long *)(lVar4 + 0xc0) + 1;
    *(ulong *)(lVar4 + 200) = *(long *)(lVar4 + 200) + uVar1;
  }
  if ((code *)param_2[0xc] != (code *)0x0) {
    (*(code *)param_2[0xc])(param_2);
  }
  return;
}

