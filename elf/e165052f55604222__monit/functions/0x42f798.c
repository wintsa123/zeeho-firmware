// 功能：功能未能确认；可见对 StringBuffer_append、Util_hasServiceStatus 的调用。
// rea decompile_all
// name: FUN_0042f798
// address: 0x42f798
// body: available
// range: 0x42f798-0x42fbe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042f798(undefined8 *param_1)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 local_220;
  undefined2 local_218;
  undefined8 local_210;
  undefined2 local_208;
  undefined1 auStack_200 [256];
  undefined1 auStack_100 [256];
  
  bVar2 = true;
  bVar3 = true;
  puVar8 = servicelist_conf;
  do {
    if (puVar8 == (undefined8 *)0x0) {
      if (!bVar2) {
        StringBuffer_append(*param_1,"</table>");
      }
      return;
    }
    if (*(char *)((long)puVar8 + 0x11) == '\x03') {
      if (bVar2) {
        StringBuffer_append(*param_1,
                            "<table id=\'header-row\'><tr><th class=\'left\' class=\'first\'>Process</th><th class=\'left\'>Status</th><th class=\'right\'>Uptime</th><th class=\'right\'>CPU Total</b></th><th class=\'right\'>Memory Total</th><th class=\'right column\'>Read</th><th class=\'right column\'>Write</th></tr>"
                           );
      }
      uVar11 = *puVar8;
      uVar10 = *param_1;
      pcVar1 = "";
      if (bVar3) {
        pcVar1 = " class=\'stripe\'";
      }
      uVar7 = FUN_0042ed88(1,puVar8,auStack_200);
      StringBuffer_append(uVar10,
                          "<tr%s><td class=\'left\'><a href=\'%s\'>%s</a></td><td class=\'left\'>%s</td>"
                          ,pcVar1,uVar11,uVar11,uVar7);
      if ((((DAT_004a5c92 >> 7 & 1) == 0) || (cVar4 = Util_hasServiceStatus(puVar8), cVar4 == '\0'))
         || (lVar9 = *(long *)(puVar8[0x32] + 0x48), lVar9 < 0)) {
        StringBuffer_append(*param_1,"<td class=\'right\'>-</td>");
      }
      else {
        uVar11 = *param_1;
        memset(auStack_100,0,0x100);
        uVar10 = FUN_0042d3c0(lVar9,auStack_100);
        StringBuffer_append(uVar11,"<td class=\'right\'>%s</td>",uVar10);
      }
      if ((((DAT_004a5c92 >> 7 & 1) == 0) || (cVar4 = Util_hasServiceStatus(puVar8), cVar4 == '\0'))
         || (*(float *)(puVar8[0x32] + 0x44) < 0.0)) {
        StringBuffer_append(*param_1,"<td class=\'right\'>-</td>");
      }
      else {
        pcVar1 = "";
        if ((*(uint *)(puVar8 + 0x31) & 2) != 0) {
          pcVar1 = " red-text";
        }
        StringBuffer_append((double)*(float *)(puVar8[0x32] + 0x44),*param_1,
                            "<td class=\'right%s\'>%.1f%%</td>",pcVar1);
      }
      if (((DAT_004a5c92 >> 7 & 1) == 0) || (cVar4 = Util_hasServiceStatus(puVar8), cVar4 == '\0'))
      {
LAB_0042f8c0:
        StringBuffer_append(*param_1,"<td class=\'right\'>-</td>");
      }
      else {
        fVar12 = *(float *)(puVar8[0x32] + 0x3c);
        if (fVar12 < 0.0) goto LAB_0042f8c0;
        uVar10 = *param_1;
        pcVar1 = "";
        if ((*(uint *)(puVar8 + 0x31) & 2) != 0) {
          pcVar1 = " red-text";
        }
        uVar11 = Str_bytes2str((double)*(ulong *)(puVar8[0x32] + 0x30),auStack_200);
        StringBuffer_append((double)fVar12,uVar10,"<td class=\'right%s\'>%.1f%% [%s]</td>",pcVar1,
                            uVar11);
      }
      cVar4 = Statistics_initialized(puVar8[0x32] + 0x78);
      cVar5 = Statistics_initialized(puVar8[0x32] + 0x50);
      if ((((DAT_004a5c92 >> 7 & 1) == 0) || (cVar6 = Util_hasServiceStatus(puVar8), cVar6 == '\0'))
         || (cVar4 == '\0' && cVar5 == '\0')) {
        StringBuffer_append(*param_1,"<td class=\'right column\'>-</td>");
      }
      else if (cVar4 == '\0') {
        if (cVar5 != '\0') {
          uVar10 = *param_1;
          pcVar1 = "";
          if ((*(uint *)(puVar8 + 0x31) & 2) != 0) {
            pcVar1 = " red-text";
          }
          Statistics_deltaNormalize(puVar8[0x32] + 0x50);
          StringBuffer_append(uVar10,"<td class=\'right column%s\'>%.1f/s</td>",pcVar1);
        }
      }
      else {
        uVar10 = *param_1;
        pcVar1 = "";
        if ((*(uint *)(puVar8 + 0x31) & 2) != 0) {
          pcVar1 = " red-text";
        }
        Statistics_deltaNormalize(puVar8[0x32] + 0x78);
        local_210 = 0;
        local_208 = 0;
        uVar11 = Str_bytes2str(&local_210);
        StringBuffer_append(uVar10,"<td class=\'right column%s\'>%s/s</td>",pcVar1,uVar11);
      }
      cVar4 = Statistics_initialized(puVar8[0x32] + 200);
      cVar5 = Statistics_initialized(puVar8[0x32] + 0xa0);
      if ((((DAT_004a5c92 >> 7 & 1) == 0) || (cVar6 = Util_hasServiceStatus(puVar8), cVar6 == '\0'))
         || (cVar4 == '\0' && cVar5 == '\0')) {
        StringBuffer_append(*param_1,"<td class=\'right column\'>-</td>");
      }
      else {
        uVar10 = *param_1;
        if (cVar4 == '\0') {
          if (cVar5 != '\0') {
            pcVar1 = "";
            if ((*(uint *)(puVar8 + 0x31) & 2) != 0) {
              pcVar1 = " red-text";
            }
            Statistics_deltaNormalize(puVar8[0x32] + 0xa0);
            StringBuffer_append(uVar10,"<td class=\'right column%s\'>%.1f/s</td>",pcVar1);
          }
        }
        else {
          pcVar1 = "";
          if ((*(uint *)(puVar8 + 0x31) & 2) != 0) {
            pcVar1 = " red-text";
          }
          Statistics_deltaNormalize(puVar8[0x32] + 200);
          local_220 = 0;
          local_218 = 0;
          uVar11 = Str_bytes2str(&local_220);
          StringBuffer_append(uVar10,"<td class=\'right column%s\'>%s/s</td>",pcVar1,uVar11);
        }
      }
      bVar3 = (bool)(bVar3 ^ 1);
      StringBuffer_append(*param_1,"</tr>");
      bVar2 = false;
    }
    puVar8 = (undefined8 *)puVar8[0x3f];
  } while( true );
}

