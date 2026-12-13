// 功能：功能未能确认；可见对 StringBuffer_append、Util_hasServiceStatus 的调用。
// rea decompile_all
// name: FUN_0042fbe8
// address: 0x42fbe8
// body: available
// range: 0x42fbe8-0x42fdf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042fbe8(undefined8 *param_1)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_110;
  undefined2 local_108;
  undefined1 auStack_100 [256];
  
  bVar2 = true;
  bVar3 = true;
  for (puVar6 = servicelist_conf; puVar6 != (undefined8 *)0x0; puVar6 = (undefined8 *)puVar6[0x3f])
  {
    if (*(char *)((long)puVar6 + 0x11) == '\x02') {
      if (bVar2) {
        StringBuffer_append(*param_1,
                            "<table id=\'header-row\'><tr><th class=\'left first\'>File</th><th class=\'left\'>Status</th><th class=\'right\'>Size</th><th class=\'right\'>Permission</th><th class=\'right\'>UID</th><th class=\'right\'>GID</th></tr>"
                           );
      }
      uVar8 = *puVar6;
      pcVar1 = "";
      if (bVar3) {
        pcVar1 = "class=\'stripe\'";
      }
      uVar7 = *param_1;
      uVar5 = FUN_0042ed88(1,puVar6,auStack_100);
      StringBuffer_append(uVar7,
                          "<tr %s><td class=\'left\'><a href=\'%s\'>%s</a></td><td class=\'left\'>%s</td>"
                          ,pcVar1,uVar8,uVar8,uVar5);
      cVar4 = Util_hasServiceStatus(puVar6);
      if ((cVar4 == '\0') || (*(long *)(puVar6[0x32] + 0x28) < 0)) {
        StringBuffer_append(*param_1,"<td class=\'right\'>-</td>");
      }
      else {
        uVar5 = *param_1;
        local_110 = 0;
        local_108 = 0;
        uVar8 = Str_bytes2str((double)*(long *)(puVar6[0x32] + 0x28),&local_110);
        StringBuffer_append(uVar5,"<td class=\'right\'>%s</td>",uVar8);
      }
      cVar4 = Util_hasServiceStatus(puVar6);
      if ((cVar4 == '\0') || ((int)*(uint *)(puVar6[0x32] + 0x18) < 0)) {
        StringBuffer_append(*param_1,"<td class=\'right\'>-</td>");
      }
      else {
        StringBuffer_append(*param_1,"<td class=\'right\'>%04o</td>",
                            *(uint *)(puVar6[0x32] + 0x18) & 0xfff);
      }
      cVar4 = Util_hasServiceStatus(puVar6);
      if ((cVar4 == '\0') || (*(int *)(puVar6[0x32] + 0x1c) < 0)) {
        StringBuffer_append(*param_1,"<td class=\'right\'>-</td>");
      }
      else {
        StringBuffer_append(*param_1,"<td class=\'right\'>%d</td>");
      }
      cVar4 = Util_hasServiceStatus(puVar6);
      if ((cVar4 == '\0') || (*(int *)(puVar6[0x32] + 0x20) < 0)) {
        StringBuffer_append(*param_1,"<td class=\'right\'>-</td>");
      }
      else {
        StringBuffer_append(*param_1,"<td class=\'right\'>%d</td>");
      }
      bVar3 = (bool)(bVar3 ^ 1);
      StringBuffer_append(*param_1,"</tr>");
      bVar2 = false;
    }
  }
  if (!bVar2) {
    StringBuffer_append(*param_1,"</table>");
  }
  return;
}

