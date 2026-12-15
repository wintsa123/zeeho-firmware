// 功能：功能未能确认；可见对 StringBuffer_append、Util_hasServiceStatus 的调用。
// rea decompile_all
// name: FUN_0042f538
// address: 0x42f538
// body: available
// range: 0x42f538-0x42f797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042f538(undefined8 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 local_120;
  undefined2 local_118;
  undefined8 local_110;
  undefined2 local_108;
  undefined1 auStack_100 [256];
  
  bVar3 = true;
  bVar4 = true;
  for (puVar9 = servicelist_conf; puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)puVar9[0x3f])
  {
    if (*(char *)((long)puVar9 + 0x11) == '\0') {
      if (bVar3) {
        StringBuffer_append(*param_1,
                            "<table id=\'header-row\'><tr><th class=\'left first\'>Filesystem</th><th class=\'left\'>Status</th><th class=\'right\'>Space usage</th><th class=\'right\'>Inodes usage</th><th class=\'right column\'>Read</th><th class=\'right column\'>Write</th></tr>"
                           );
      }
      uVar11 = *puVar9;
      pcVar1 = "";
      if (bVar4) {
        pcVar1 = "class=\'stripe\'";
      }
      uVar10 = *param_1;
      uVar6 = FUN_0042ed88(1,puVar9,auStack_100);
      StringBuffer_append(uVar10,
                          "<tr %s><td class=\'left\'><a href=\'%s\'>%s</a></td><td class=\'left\'>%s</td>"
                          ,pcVar1,uVar11,uVar11,uVar6);
      cVar5 = Util_hasServiceStatus(puVar9);
      if (cVar5 == '\0') {
        StringBuffer_append(*param_1,
                            "<td class=\'right\'>- [-]</td><td class=\'right\'>- [-]</td><td class=\'right column\'>- [-]</td><td class=\'right column\'>- [-]</td>"
                           );
      }
      else {
        lVar8 = puVar9[0x32];
        uVar11 = *param_1;
        fVar12 = *(float *)(lVar8 + 0x3c);
        pcVar1 = "";
        if ((*(uint *)(puVar9 + 0x31) & 2) != 0) {
          pcVar1 = " red-text";
        }
        if (*(int *)(lVar8 + 0x40) < 1) {
          puVar7 = &DAT_00484205;
        }
        else {
          puVar7 = (undefined *)
                   Str_bytes2str((double)((long)*(int *)(lVar8 + 0x40) * *(long *)(lVar8 + 0x18)),
                                 auStack_100);
        }
        StringBuffer_append((double)fVar12,uVar11,"<td class=\'right column%s\'>%.1f%% [%s]</td>",
                            pcVar1,puVar7);
        lVar8 = puVar9[0x32];
        if (*(long *)(lVar8 + 0x20) < 1) {
          StringBuffer_append(*param_1,"<td class=\'right column\'>not supported by filesystem</td>"
                             );
        }
        else {
          pcVar1 = "";
          if ((*(uint *)(puVar9 + 0x31) & 2) != 0) {
            pcVar1 = " red-text";
          }
          StringBuffer_append((double)*(float *)(lVar8 + 0x38),*param_1,
                              "<td class=\'right column%s\'>%.1f%% [%lld objects]</td>",pcVar1,
                              *(undefined8 *)(lVar8 + 0x30));
        }
        uVar11 = *param_1;
        pcVar1 = "";
        if ((*(uint *)(puVar9 + 0x31) & 2) != 0) {
          pcVar1 = " red-text";
        }
        Statistics_deltaNormalize(puVar9[0x32] + 0x180);
        local_110 = 0;
        local_108 = 0;
        uVar6 = Str_bytes2str(&local_110);
        pcVar2 = "";
        if ((*(uint *)(puVar9 + 0x31) & 2) != 0) {
          pcVar2 = " red-text";
        }
        Statistics_deltaNormalize(puVar9[0x32] + 0x1d0);
        local_120 = 0;
        local_118 = 0;
        uVar10 = Str_bytes2str(&local_120);
        StringBuffer_append(uVar11,
                            "<td class=\'right column%s\'>%s/s</td><td class=\'right column%s\'>%s/s</td>"
                            ,pcVar1,uVar6,pcVar2,uVar10);
      }
      bVar4 = (bool)(bVar4 ^ 1);
      StringBuffer_append(*param_1,"</tr>");
      bVar3 = false;
    }
  }
  if (!bVar3) {
    StringBuffer_append(*param_1,"</table>");
  }
  return;
}

