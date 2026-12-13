// 功能：功能未能确认；可见对 asn1_get_length_der 的调用。
// rea decompile_all
// name: asn1_get_object_id_der
// address: 0x10663c
// body: available
// range: 0x10663c-0x1067ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
asn1_get_object_id_der
          (long param_1,undefined8 param_2,uint *param_3,undefined1 *param_4,int param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  uint local_1c;
  undefined1 auStack_18 [24];
  
  *param_3 = 0;
  if (param_4 != (undefined1 *)0x0 && 0 < param_5) {
    *param_4 = 0;
  }
  if (param_4 == (undefined1 *)0x0 || (int)param_2 < 1) {
    return 6;
  }
  lVar6 = (long)param_5;
  uVar3 = asn1_get_length_der(param_1,param_2,&local_1c);
  if ((0 < (int)uVar3) && ((int)(local_1c + uVar3) <= (int)param_2)) {
    bVar1 = *(byte *)(param_1 + (int)local_1c);
    uVar8 = 0;
    uVar4 = (ulong)(bVar1 / 0x28);
    uVar5 = FUN_0010916c(uVar4,auStack_18);
    FUN_00108a20(param_4,lVar6,uVar5);
    FUN_0010899c(param_4,lVar6,&DAT_0010c1ca);
    uVar5 = FUN_0010916c((ulong)bVar1 + uVar4 * -0x28,auStack_18);
    FUN_0010899c(param_4,lVar6,uVar5);
    bVar2 = true;
    for (iVar7 = 1; iVar7 < (int)uVar3; iVar7 = iVar7 + 1) {
      if ((bVar2) && (*(char *)(param_1 + (int)(iVar7 + local_1c)) == -0x80)) {
        return 4;
      }
      if (0x1ffffffffffffff < uVar8) {
        return 4;
      }
      bVar1 = *(byte *)(param_1 + (int)(iVar7 + local_1c));
      uVar8 = (ulong)bVar1 & 0x7f | uVar8 << 7;
      bVar2 = -1 < (char)bVar1;
      if (bVar2) {
        FUN_0010899c(param_4,lVar6,&DAT_0010c1ca);
        uVar5 = FUN_0010916c(uVar8,auStack_18);
        FUN_0010899c(param_4,lVar6,uVar5);
        uVar8 = 0;
      }
    }
    bVar2 = (int)((local_1c + uVar3 ^ local_1c) & (local_1c ^ uVar3 ^ 0xffffffff)) < 0;
    if (!bVar2) {
      *param_3 = local_1c + uVar3;
      return bVar2;
    }
  }
  return 4;
}

