// 功能：功能未能确认；可见对 unpack_init、unpack_samples 的调用。
// rea decompile_all
// name: WavpackUnpackSamples
// address: 0x105558
// body: available
// range: 0x105558-0x10567b inclusive
// range: 0x105680-0x1056f3 inclusive
// range: 0x1056f8-0x105753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int WavpackUnpackSamples(long param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  int iVar9;
  
  iVar2 = *(int *)(param_1 + 8);
  if (param_3 == 0) {
    return 0;
  }
  iVar9 = 0;
LAB_0010558c:
  iVar5 = *(int *)(param_1 + 0x34);
  if (((iVar5 == 0) || ((*(uint *)(param_1 + 0x38) >> 0xb & 1) == 0)) ||
     ((uint)(iVar5 + *(int *)(param_1 + 0x30)) <= *(uint *)(param_1 + 0xcc))) {
    iVar5 = FUN_00105150(*(undefined8 *)(param_1 + 0x9b0),param_1 + 0x20);
    if (iVar5 == -1) {
      return iVar9;
    }
    iVar5 = *(int *)(param_1 + 0x34);
    if ((iVar5 == 0) || (*(int *)(param_1 + 0xcc) == *(int *)(param_1 + 0x30))) {
      iVar5 = unpack_init(param_1);
      if (iVar5 == 0) {
        return iVar9;
      }
      iVar5 = *(int *)(param_1 + 0x34);
      if (iVar5 == 0) goto LAB_0010558c;
    }
    if ((*(uint *)(param_1 + 0x38) & 0x800) == 0) goto LAB_0010558c;
  }
  uVar3 = *(uint *)(param_1 + 0x30);
  uVar4 = *(uint *)(param_1 + 0xcc);
  if (uVar4 < uVar3 + iVar5) {
    if (uVar4 < uVar3) {
      uVar1 = uVar3 - uVar4;
      if (param_3 < uVar3 - uVar4) {
        uVar1 = param_3;
      }
      iVar9 = iVar9 + uVar1;
      *(uint *)(param_1 + 0xcc) = uVar4 + uVar1;
      param_3 = param_3 - uVar1;
      iVar5 = iVar2;
      if (*(int *)(param_1 + 0x9cc) != 0) {
        iVar5 = *(int *)(param_1 + 0x9cc);
      }
      uVar8 = (ulong)(iVar5 * uVar1 - 1);
      if (iVar5 * uVar1 != 0) {
        uVar6 = uVar8;
        puVar7 = param_2;
        do {
          uVar4 = (int)uVar6 - 1;
          uVar6 = (ulong)uVar4;
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        } while (uVar4 != 0xffffffff);
        param_2 = param_2 + uVar8 + 1;
      }
      if (param_3 == 0) {
        return iVar9;
      }
    }
    else {
      uVar4 = (uVar3 + iVar5) - uVar4;
      if (param_3 < uVar4) {
        uVar4 = param_3;
      }
      unpack_samples(param_1,param_2,uVar4);
      if (*(int *)(param_1 + 0x9cc) == 0) {
        iVar5 = *(int *)(param_1 + 0xcc);
        param_3 = param_3 - uVar4;
        param_2 = param_2 + iVar2 * uVar4;
        if (iVar5 == *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x34)) goto LAB_00105724;
      }
      else {
        iVar5 = *(int *)(param_1 + 0xcc);
        param_3 = param_3 - uVar4;
        param_2 = param_2 + *(int *)(param_1 + 0x9cc) * uVar4;
        if (iVar5 == *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x34)) {
LAB_00105724:
          iVar5 = check_crc_error(param_1);
          if (iVar5 == 0) {
            iVar5 = *(int *)(param_1 + 0xcc);
          }
          else {
            iVar5 = *(int *)(param_1 + 0xcc);
            *(int *)(param_1 + 0x9bc) = *(int *)(param_1 + 0x9bc) + 1;
          }
        }
      }
      iVar9 = iVar9 + uVar4;
      if (*(int *)(param_1 + 0x9b8) == iVar5) {
        return iVar9;
      }
      if (param_3 == 0) {
        return iVar9;
      }
    }
  }
  goto LAB_0010558c;
}

