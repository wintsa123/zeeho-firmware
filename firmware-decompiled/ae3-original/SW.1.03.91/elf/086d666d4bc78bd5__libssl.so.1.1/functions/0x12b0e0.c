// 功能：功能未能确认；可见对 SSL_get_security_level、SSL_CTX_get_security_level 的调用。
// rea decompile_all
// name: FUN_0012b0e0
// address: 0x12b0e0
// body: available
// range: 0x12b0e0-0x12b26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012b0e0(long param_1,long param_2,int param_3,int param_4,int param_5,long param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  
  if (param_2 == 0) {
    uVar5 = SSL_get_security_level();
  }
  else {
    uVar5 = SSL_CTX_get_security_level(param_2);
  }
  iVar4 = (int)uVar5;
  if (iVar4 < 1) {
    return (ulong)(0x4f < param_4 || param_3 != 0x40007);
  }
  iVar6 = iVar4;
  if (5 < iVar4) {
    iVar6 = 5;
  }
  iVar6 = *(int *)(&DAT_0015ac48 + (long)(iVar6 + -1) * 4);
  if (param_3 == 0xf) {
    return (ulong)(iVar4 == 1);
  }
  if (param_3 < 0x10) {
    if (param_3 == 9) {
      if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0) {
        if (param_5 < 0x301 && 1 < iVar4) {
          return 0;
        }
        if (param_5 < 0x302 && 2 < iVar4) {
          return 0;
        }
        bVar2 = false;
        bVar3 = true;
        bVar1 = false;
        if (param_5 < 0x303) {
          bVar1 = SBORROW4(iVar4,3);
          bVar2 = iVar4 + -3 < 0;
          bVar3 = iVar4 == 3;
        }
      }
      else {
        if (param_5 != 0x100 && param_5 < 0xfefe) {
          return 1;
        }
        bVar1 = SBORROW4(iVar4,3);
        bVar2 = iVar4 + -3 < 0;
        bVar3 = iVar4 == 3;
      }
      goto LAB_0012b228;
    }
    if (param_3 == 10) {
      bVar1 = SBORROW4(iVar4,2);
      bVar2 = iVar4 + -2 < 0;
      bVar3 = iVar4 == 2;
      goto LAB_0012b228;
    }
  }
  else if (param_3 - 0x10001U < 3) {
    if ((((iVar6 <= param_4) && ((*(uint *)(param_6 + 0x20) >> 2 & 1) == 0)) &&
        ((*(uint *)(param_6 + 0x28) & 1) == 0)) &&
       ((iVar6 < 0xa1 || ((*(uint *)(param_6 + 0x28) >> 1 & 1) == 0)))) {
      if (iVar4 == 1) {
        return uVar5;
      }
      if (*(int *)(param_6 + 0x24) != 4) {
        if (iVar4 == 2) {
          return 1;
        }
        if (*(int *)(param_6 + 0x2c) == 0x304) {
          return 1;
        }
        return (ulong)((*(uint *)(param_6 + 0x1c) & 6) != 0);
      }
    }
    return 0;
  }
  bVar1 = SBORROW4(iVar6,param_4);
  bVar2 = iVar6 - param_4 < 0;
  bVar3 = iVar6 == param_4;
LAB_0012b228:
  return (ulong)(bVar3 || bVar2 != bVar1);
}

