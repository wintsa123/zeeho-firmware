// 功能：功能未能确认；函数体调用了 FUN_0010d5d4。
// rea decompile_all
// name: FUN_00113d90
// address: 0x113d90
// body: available
// range: 0x113d90-0x113ebf inclusive
// range: 0x113f38-0x113f43 inclusive
// range: 0x114014-0x114023 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00113d90(long param_1,char *param_2,long param_3,long *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  int extraout_w8;
  undefined *puVar7;
  undefined *extraout_x10;
  
  lVar4 = param_3 - (long)param_2;
  if (lVar4 < 2) {
    return 0xffffffff;
  }
  uVar3 = (ulong)(byte)param_2[1];
  if (*param_2 == '\0') {
    uVar1 = (uint)*(byte *)(param_1 + (int)(uint)(byte)param_2[1] + 0x88);
    iVar6 = 0;
  }
  else {
    uVar1 = FUN_0010d5d4(*param_2,uVar3);
    iVar6 = extraout_w8;
  }
  if (uVar1 == 0x16) {
LAB_00113e40:
    puVar7 = &DAT_001188d4;
    pcVar5 = param_2 + 2;
    if (param_3 - (long)pcVar5 < 2) {
      return 0xffffffff;
    }
    if (*pcVar5 == '\0') {
      uVar1 = (uint)*(byte *)(param_1 + (int)(uint)(byte)param_2[3] + 0x88);
    }
    else {
      uVar1 = FUN_0010d5d4(&DAT_00118b78,*pcVar5,param_2[3]);
      puVar7 = extraout_x10;
    }
    if (uVar1 - 5 < 0x19) {
                    /* WARNING: Could not recover jumptable at 0x00113e90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)((long)(char)puVar7[uVar1 - 5] * 4 + 0x113e94))();
      return uVar2;
    }
    *param_4 = (long)pcVar5;
  }
  else {
    if ((int)uVar1 < 0x17) {
      if (uVar1 == 6) {
        if (lVar4 == 2) {
          return 0xfffffffe;
        }
      }
      else if ((uVar1 == 7) && (lVar4 < 4)) {
        return 0xfffffffe;
      }
    }
    else if ((uVar1 == 0x18) ||
            ((uVar1 == 0x1d &&
             ((*(uint *)(&DAT_00118b78 +
                        (long)(int)(((uint)(uVar3 >> 5) & 0x7ffffff) +
                                   (uint)(byte)(&DAT_00119178)[iVar6] * 8) * 4) >>
               (ulong)((uint)uVar3 & 0x1f) & 1) != 0)))) goto LAB_00113e40;
    *param_4 = (long)param_2;
  }
  return 0;
}

