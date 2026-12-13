// 功能：功能未能确认；检查 bVar9 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0046b2c0
// address: 0x46b2c0
// body: available
// range: 0x46b2c0-0x46b53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0046b2c0(long param_1,byte *param_2,byte *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  long lVar14;
  
  (**(code **)(param_1 + 0x98))(param_1,&LAB_00489964_3);
  if ((*(long *)(param_1 + 0x80) != 0) && (param_2 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
    pbVar12 = (byte *)(ulong)*param_2;
    if (*param_2 == 0xff) {
      (**(code **)(param_1 + 0x98))(param_1," frame flags+body (64-bit) length");
      if ((*(ulong *)(param_1 + 0x80) < 9) || ((byte *)(*(ulong *)(param_1 + 0x80) - 9) < param_2))
      goto LAB_0046b51c;
      uVar10 = (*(ulong *)(param_2 + 1) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)(param_2 + 1) & 0xff00ff00ff00ff) << 8;
      uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
      pbVar12 = (byte *)(uVar10 >> 0x20 | uVar10 << 0x20);
      lVar14 = 9;
      (**(code **)(param_1 + 0x98))(param_1," %lu",pbVar12);
    }
    else {
      lVar14 = 1;
      (**(code **)(param_1 + 0x98))(param_1," frame flags+body  (8-bit) length %lu",pbVar12);
    }
    if (pbVar12 == (byte *)0x0) {
      return param_2 + lVar14;
    }
    pbVar11 = *(byte **)(param_1 + 0x80) + (-1 - lVar14);
    if ((pbVar11 <= *(byte **)(param_1 + 0x80)) && (param_2 <= pbVar11)) {
      pbVar11 = param_3 + (-lVar14 - (long)param_2);
      bVar9 = param_2[lVar14];
      if (pbVar11 < pbVar12) {
        (**(code **)(param_1 + 0x98))(param_1," (%lu captured)",pbVar11);
      }
      (**(code **)(param_1 + 0x98))(param_1,", flags 0x%02x",bVar9);
      if (*(int *)(param_1 + 0x28) != 0) {
        pbVar13 = pbVar12;
        if (pbVar11 < pbVar12) {
          pbVar13 = pbVar11;
        }
        pcVar1 = "-";
        if ((bVar9 & 0x80) != 0) {
          pcVar1 = "MBZ";
        }
        pcVar2 = "-";
        if ((bVar9 & 0x40) != 0) {
          pcVar2 = "MBZ";
        }
        pcVar3 = "-";
        if ((bVar9 & 0x20) != 0) {
          pcVar3 = "MBZ";
        }
        pcVar4 = "-";
        if ((bVar9 & 0x10) != 0) {
          pcVar4 = "MBZ";
        }
        pcVar5 = "-";
        if ((bVar9 & 8) != 0) {
          pcVar5 = "MBZ";
        }
        pcVar6 = "-";
        if ((bVar9 & 4) != 0) {
          pcVar6 = "MBZ";
        }
        pcVar7 = "-";
        if ((bVar9 & 2) != 0) {
          pcVar7 = "MBZ";
        }
        pcVar8 = "-";
        if ((bVar9 & 1) != 0) {
          pcVar8 = "MORE";
        }
        (**(code **)(param_1 + 0x98))
                  (param_1," (%s|%s|%s|%s|%s|%s|%s|%s)",pcVar1,pcVar2,pcVar3,pcVar4,pcVar5,pcVar6,
                   pcVar7,pcVar8);
        if ((*(int *)(param_1 + 0x28) == 1) && ((byte *)0x81 < pbVar13)) {
          pbVar13 = (byte *)0x81;
        }
        if ((byte *)0x1 < pbVar13) {
          (**(code **)(param_1 + 0x98))(param_1,", first %lu byte(s) of body:",pbVar13 + -1);
          FUN_00418988(param_1,&DAT_004809a4,param_2 + lVar14 + 1,(int)pbVar13 + -1);
          (**(code **)(param_1 + 0x98))(param_1,"\n");
        }
      }
      if ((pbVar12 <= *(byte **)(param_1 + 0x80)) &&
         (param_2 + lVar14 <= *(byte **)(param_1 + 0x80) + -(long)pbVar12)) {
        return param_2 + lVar14 + (long)pbVar12;
      }
    }
  }
LAB_0046b51c:
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|zmtp1]");
  return param_3;
}

