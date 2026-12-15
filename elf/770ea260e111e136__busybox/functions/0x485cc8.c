// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00485cc8
// address: 0x485cc8
// body: available
// range: 0x485cc8-0x485dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00485cc8(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  char local_8 [8];
  
  pbVar5 = (byte *)*param_1;
  do {
    lVar6 = 0;
    pbVar7 = param_2;
    do {
      iVar8 = (int)lVar6;
      do {
        bVar1 = *pbVar7;
        if (bVar1 == 0) {
          if (iVar8 == 0) {
            param_2 = pbVar7;
          }
          *param_1 = pbVar5;
          return param_2;
        }
        pbVar7 = pbVar7 + 1;
        pcVar3 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/=",
                        (uint)bVar1);
      } while (pcVar3 == (char *)0x0);
      iVar2 = (int)pcVar3 + -0x4ac7cb;
      if (iVar2 == 0x40) {
        if (1 < iVar8) goto LAB_00485d38;
        pbVar4 = pbVar5;
        goto LAB_00485d84;
      }
      local_8[lVar6] = (char)iVar2;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 4);
    iVar8 = 4;
LAB_00485d38:
    *pbVar5 = (byte)local_8[1] >> 4 | local_8[0] << 2;
    pbVar4 = pbVar5 + 1;
    if (iVar8 != 2) {
      pbVar5[1] = (byte)local_8[2] >> 2 | local_8[1] << 4;
      pbVar4 = pbVar5 + 2;
      if (iVar8 == 4) {
        pbVar5[2] = local_8[3] | local_8[2] << 6;
        pbVar4 = pbVar5 + 3;
      }
    }
LAB_00485d84:
    pbVar5 = pbVar4;
    param_2 = pbVar7;
  } while( true );
}

