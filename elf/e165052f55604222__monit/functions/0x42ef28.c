// 功能：功能未能确认；可见对 StringBuffer_append、Util_hasServiceStatus 的调用。
// rea decompile_all
// name: FUN_0042ef28
// address: 0x42ef28
// body: available
// range: 0x42ef28-0x42f19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042ef28(undefined8 *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [256];
  
  bVar1 = true;
  bVar2 = true;
  puVar8 = servicelist_conf;
  do {
    if (puVar8 == (undefined8 *)0x0) {
      if (!bVar1) {
        StringBuffer_append(*param_1,"</table>");
      }
      return;
    }
    if (*(char *)((long)puVar8 + 0x11) == '\a') {
      if (bVar1) {
        StringBuffer_append(*param_1,
                            "<table id=\'header-row\'><tr><th class=\'left\' class=\'first\'>Program</th><th class=\'left\'>Status</th><th class=\'left\'>Output</th><th class=\'right\'>Last started</th><th class=\'right\'>Exit value</th></tr>"
                           );
      }
      uVar10 = *puVar8;
      pcVar6 = "";
      if (bVar2) {
        pcVar6 = "class=\'stripe\'";
      }
      uVar9 = *param_1;
      uVar5 = FUN_0042ed88(1,puVar8,auStack_100);
      StringBuffer_append(uVar9,
                          "<tr %s><td class=\'left\'><a href=\'%s\'>%s</a></td><td class=\'left\'>%s</td>"
                          ,pcVar6,uVar10,uVar10,uVar5);
      cVar3 = Util_hasServiceStatus(puVar8);
      if (cVar3 == '\0') {
        StringBuffer_append(*param_1,"<td class=\'left\'>-</td>");
        pcVar6 = "<td class=\'right\'>-</td>";
LAB_0042f028:
        StringBuffer_append(*param_1,pcVar6);
        StringBuffer_append(*param_1,"<td class=\'right\'>-</td>");
      }
      else {
        if (*(long *)(puVar8[10] + 0x18) == 0) {
          StringBuffer_append(*param_1,"<td class=\'right\'>-</td>");
          pcVar6 = "<td class=\'right\'>Not yet started</td>";
          goto LAB_0042f028;
        }
        StringBuffer_append(*param_1,"<td class=\'left short\'>");
        iVar4 = StringBuffer_length(*(undefined8 *)(puVar8[10] + 0x28));
        if (iVar4 == 0) {
          StringBuffer_append(*param_1,"no output");
        }
        else {
          pcVar6 = (char *)StringBuffer_toString(*(undefined8 *)(puVar8[10] + 0x28));
          while( true ) {
            cVar3 = *pcVar6;
            if (cVar3 == '\0') break;
            if (cVar3 == '<') {
              pcVar7 = "&lt;";
LAB_0042f128:
              StringBuffer_append(*param_1,pcVar7);
            }
            else {
              if (cVar3 == '>') {
                pcVar7 = "&gt;";
                goto LAB_0042f128;
              }
              if (cVar3 == '&') {
                pcVar7 = "&amp;";
                goto LAB_0042f128;
              }
              if (cVar3 == '\r' || cVar3 == '\n') break;
              StringBuffer_append(*param_1,&DAT_0047f4e8);
            }
            pcVar6 = pcVar6 + 1;
          }
        }
        StringBuffer_append(*param_1,"</td>");
        local_120 = 0;
        uStack_118 = 0;
        local_110 = 0;
        uStack_108 = 0;
        uVar5 = *param_1;
        uVar10 = Time_fmt(&local_120,0x20,"%d %b %Y %H:%M:%S",*(undefined8 *)(puVar8[10] + 0x18));
        StringBuffer_append(uVar5,"<td class=\'right\'>%s</td>",uVar10);
        StringBuffer_append(*param_1,"<td class=\'right\'>%d</td>",
                            *(undefined4 *)(puVar8[10] + 0x24));
      }
      bVar2 = (bool)(bVar2 ^ 1);
      StringBuffer_append(*param_1,"</tr>");
      bVar1 = false;
    }
    puVar8 = (undefined8 *)puVar8[0x3f];
  } while( true );
}

