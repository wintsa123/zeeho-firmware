// 功能：功能未能确认；检查 bVar4 与掩码 0xc0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0038326c
// address: 0x38326c
// body: available
// range: 0x38326c-0x383397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0038326c(char param_1,char *param_2,ushort *param_3,byte param_4,byte param_5,char param_6
                  )

{
  byte bVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  
  cVar2 = param_2[1];
  cVar3 = param_2[2];
  *param_3 = 0;
  uVar5 = (uint)CONCAT11(cVar2,cVar3);
  if (param_1 != '\x01') {
    if (param_1 == '\x02') {
      uVar8 = 3;
      goto LAB_003832b8;
    }
    if (*param_2 != -0x80) {
      uVar9 = 3;
      if (*param_2 == -0x7b) {
        uVar9 = 5;
      }
      uVar8 = (ulong)uVar9;
      goto LAB_003832b8;
    }
  }
  uVar8 = 7;
LAB_003832b8:
  uVar9 = 0;
  if (uVar5 <= (uint)uVar8) {
    return 0;
  }
  do {
    iVar7 = (int)uVar8;
    bVar4 = param_2[uVar8];
    bVar1 = bVar4 & 0xc0;
    if (bVar1 == 0x40) {
LAB_00383330:
      uVar6 = CONCAT11(param_2[iVar7 + 1],param_2[(long)(iVar7 + 1) + 1]);
      *param_3 = uVar6;
      if ((uVar6 == 0) || (uVar9 = iVar7 + (uint)uVar6, uVar5 < uVar9)) {
        *param_3 = 0;
        return 0;
      }
LAB_0038335c:
      bVar4 = param_2[uVar8];
      uVar9 = uVar9 & 0xffff;
    }
    else if (bVar1 < 0x41) {
      if ((bVar4 & 0xc0) == 0) goto LAB_00383330;
    }
    else {
      if (bVar1 == 0x80) {
        uVar9 = iVar7 + 2;
        *param_3 = 1;
        goto LAB_0038335c;
      }
      if (bVar1 == 0xc0) {
        *param_3 = 4;
        bVar4 = param_2[uVar8];
        uVar9 = iVar7 + 5U & 0xffff;
      }
    }
    if ((param_4 == bVar4) || ((param_5 == bVar4 && (param_6 != '\0')))) {
      return uVar8;
    }
    *param_3 = 0;
    if (uVar5 <= uVar9) {
      return 0;
    }
    uVar8 = (ulong)uVar9;
  } while( true );
}

