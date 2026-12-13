// 功能：功能未能确认；可见对 __strcasecmp、fclose 的调用。
// rea decompile_all
// name: _nss_files_gethostbyname3_r
// address: 0x104318
// body: available
// range: 0x104318-0x1044bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x119fc0 in non-writable block .got, which contains the relocation for __resp; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int _nss_files_gethostbyname3_r
              (undefined8 param_1,undefined4 param_2,undefined8 *param_3,long param_4,ulong param_5,
              undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  FILE *local_8;
  
  uVar8 = -param_4 & 7;
  lVar7 = param_5 - uVar8;
  if (param_5 <= uVar8) {
    lVar7 = 0;
  }
  local_8 = (FILE *)0x0;
  iVar4 = FUN_001039a0(&local_8);
  if (iVar4 == 1) {
    puVar2 = PTR_00119fc0;
    lVar6 = tpidr_el0;
    iVar1 = ((uint)*(undefined8 *)(*(long *)(puVar2 + lVar6) + 8) >> 0xd & 1) << 3;
    while (iVar4 = FUN_001033f8(local_8,param_3,param_4 + uVar8,lVar7,param_6,param_7,param_2,iVar1)
          , iVar4 == 1) {
      iVar5 = __strcasecmp(param_1,*param_3);
      if (iVar5 == 0) {
LAB_0010442c:
        bVar3 = true;
        if ((_fsetpos >> 4 & 1) != 0) {
          iVar4 = FUN_00103a18(local_8,param_1,param_2,param_3,param_4 + uVar8,lVar7,param_6,param_7
                               ,iVar1);
          bVar3 = iVar4 == 1;
        }
        if (local_8 != (FILE *)0x0) goto LAB_00104448;
        goto LAB_0010444c;
      }
      plVar9 = (long *)param_3[1];
      lVar6 = *plVar9;
      while (lVar6 != 0) {
        iVar5 = __strcasecmp(param_1);
        if (iVar5 == 0) goto LAB_0010442c;
        plVar9 = plVar9 + 1;
        lVar6 = *plVar9;
      }
    }
    bVar3 = false;
    if (local_8 != (FILE *)0x0) {
LAB_00104448:
      fclose(local_8);
LAB_0010444c:
      if (param_9 != (undefined8 *)0x0 && bVar3) {
        *param_9 = *param_3;
      }
    }
  }
  return iVar4;
}

