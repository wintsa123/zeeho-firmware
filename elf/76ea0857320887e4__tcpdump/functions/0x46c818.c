// 功能：功能未能确认；可见对 __ctype_b_loc、__ctype_toupper_loc 的调用。
// rea decompile_all
// name: FUN_0046c818
// address: 0x46c818
// body: available
// range: 0x46c818-0x46c9bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046c818(long param_1,undefined8 param_2,uint param_3,byte *param_4,long *param_5,
                 ulong param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort **ppuVar6;
  ushort *puVar7;
  __int32_t **pp_Var8;
  byte *pbVar9;
  byte local_88;
  byte local_87;
  byte local_86;
  char local_85;
  
  if (param_5 != (long *)0x0) {
    iVar3 = FUN_0046be18(param_1 + 0x80,param_2,0,param_3,&local_88);
    if (iVar3 == 0) {
      bVar2 = false;
      goto LAB_0046c870;
    }
    do {
      if (*param_5 == 0) {
        bVar2 = false;
        goto LAB_0046c90c;
      }
      iVar5 = FUN_004114dc(&local_88);
      param_5 = param_5 + 1;
    } while (iVar5 != 0);
    bVar2 = true;
LAB_0046c90c:
    if (((param_6 & 1) != 0) &&
       (iVar3 = FUN_0046be18(param_1 + 0x80,param_2,iVar3,param_3,&local_88), iVar3 == 0))
    goto LAB_0046c870;
    ppuVar6 = __ctype_b_loc();
    puVar7 = *ppuVar6;
    if (((puVar7[local_88] >> 0xb & 1) == 0) ||
       ((((puVar7[local_87] >> 0xb & 1) == 0 || ((puVar7[local_86] >> 0xb & 1) == 0)) ||
        (local_85 != '\0')))) goto LAB_0046c870;
  }
  bVar2 = true;
LAB_0046c870:
  for (pbVar9 = param_4; bVar1 = *pbVar9, bVar1 != 0; pbVar9 = pbVar9 + 1) {
    pp_Var8 = __ctype_toupper_loc();
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2de1,(*pp_Var8)[bVar1]);
  }
  if (bVar2) {
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_0046bbd8(param_1,param_4,": ",param_2,0,param_3);
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1,", length: %u",param_3);
      uVar4 = 0;
      do {
        if (param_3 <= uVar4) {
          return;
        }
        uVar4 = FUN_0046bbd8(param_1,param_4,&LAB_00489964_3,param_2,uVar4,param_3);
      } while (uVar4 != 0);
    }
  }
  return;
}

