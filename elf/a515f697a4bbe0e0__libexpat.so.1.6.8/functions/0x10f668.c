// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_0010f668
// address: 0x10f668
// body: available
// range: 0x10f668-0x10f797 inclusive
// range: 0x10f7dc-0x10f7e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010f668(long param_1,char *param_2,long param_3,long *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  int extraout_w8;
  undefined *puVar7;
  undefined *extraout_x9;
  
  lVar5 = param_3 - (long)param_2;
  if (lVar5 < 2) {
    return 0xffffffff;
  }
  uVar4 = (ulong)(byte)param_2[1];
  if (*param_2 == '\0') {
    uVar1 = (uint)*(byte *)(param_1 + (int)(uint)(byte)param_2[1] + 0x88);
    iVar6 = 0;
  }
  else {
    uVar1 = FUN_0010d5d4(*param_2,uVar4);
    iVar6 = extraout_w8;
  }
  switch(uVar1) {
  case 6:
    if (lVar5 == 2) {
      return 0xfffffffe;
    }
    break;
  case 7:
    if (lVar5 < 4) {
      return 0xfffffffe;
    }
    break;
  case 9:
  case 10:
  case 0x15:
  case 0x1e:
    *param_4 = (long)param_2;
    return 0x16;
  case 0x1d:
    if ((*(uint *)(&DAT_00118b78 +
                  (long)(int)(((uint)(uVar4 >> 5) & 0x7ffffff) +
                             (uint)(byte)(&DAT_00119178)[iVar6] * 8) * 4) >>
         (ulong)((uint)uVar4 & 0x1f) & 1) == 0) break;
  case 0x16:
  case 0x18:
    puVar7 = &DAT_00118344;
    pcVar3 = param_2 + 2;
    if (param_3 - (long)pcVar3 < 2) {
      return 0xffffffff;
    }
    if (*pcVar3 == '\0') {
      uVar1 = (uint)*(byte *)(param_1 + (int)(uint)(byte)param_2[3] + 0x88);
    }
    else {
      uVar1 = FUN_0010d5d4(*pcVar3,param_2[3]);
      puVar7 = extraout_x9;
    }
    param_2 = pcVar3;
    if (uVar1 - 5 < 0x19) {
                    /* WARNING: Could not recover jumptable at 0x0010f784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)((long)(char)puVar7[uVar1 - 5] * 4 + 0x10f788))();
      return uVar2;
    }
  }
  *param_4 = (long)param_2;
  return 0;
}

