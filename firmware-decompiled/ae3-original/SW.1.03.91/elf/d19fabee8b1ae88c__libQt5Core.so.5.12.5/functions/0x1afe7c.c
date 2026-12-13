// 功能：功能未能确认；可见对 z_uncompress、QArrayData::reallocateUnaligned 的调用。
// rea decompile_all
// name: qUncompress
// address: 0x1afe7c
// body: available
// range: 0x1afe7c-0x1b00b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qUncompress(unsigned char const*, int) */

void qUncompress(uchar *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  long *in_x8;
  ulong local_28;
  char local_20 [24];
  char *local_8;
  
  if (param_1 == (uchar *)0x0) {
    pcVar6 = "qUncompress: Data is null";
  }
  else {
    if (4 < param_2) {
      uVar1 = (*(uint *)param_1 & 0xff00ff00) >> 8 | (*(uint *)param_1 & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      uVar3 = (ulong)uVar1;
      if (uVar1 == 0) {
        local_28 = 1;
      }
      else {
        local_28 = uVar3;
        if (0x7fffffe6 < uVar3) {
          FUN_001aef8c();
          return;
        }
      }
      lVar4 = FUN_001b37b4(uVar3 + 1,0);
      if (lVar4 == 0) {
                    /* try { // try from 001aff74 to 001aff77 has its CatchHandler @ 001b00b4 */
        FUN_001aef8c();
        return;
      }
      *(uint *)(lVar4 + 4) = uVar1;
LAB_001affb0:
switchD_001affe4_caseD_fffffffe:
                    /* try { // try from 001affc8 to 001b0053 has its CatchHandler @ 001b00c0 */
      uVar2 = z_uncompress(lVar4 + *(long *)(lVar4 + 0x10),&local_28,param_1 + 4,
                           (long)(param_2 + -4));
      switch(uVar2) {
      case 0:
        *(int *)(lVar4 + 4) = (int)local_28;
        *(undefined1 *)(lVar4 + local_28 + *(long *)(lVar4 + 0x10)) = 0;
        *in_x8 = lVar4;
        return;
      case 0xfffffffb:
        local_28 = local_28 * 2;
        if ((local_28 < 0x7fffffe7) &&
           (lVar5 = QArrayData::reallocateUnaligned(lVar4,1,local_28 + 1,0), lVar5 != 0))
        goto code_r0x001b0070;
        FUN_001aef8c();
LAB_001b00a8:
        FUN_001b37a8(lVar4);
        return;
      case 0xfffffffc:
        pcVar6 = "qUncompress: Z_MEM_ERROR: Not enough memory";
        break;
      case 0xfffffffd:
        pcVar6 = "qUncompress: Z_DATA_ERROR: Input data is corrupted";
        break;
      default:
        goto switchD_001affe4_caseD_fffffffe;
      }
      local_8 = "default";
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      QMessageLogger::warning(local_20,pcVar6);
      *in_x8 = (long)&QArrayData::shared_null;
      goto LAB_001b00a8;
    }
    if ((((param_2 == 4) && (*param_1 == '\0')) && (param_1[1] == '\0')) &&
       ((param_1[2] == '\0' && (param_1[3] == '\0')))) goto LAB_001afec4;
    pcVar6 = "qUncompress: Input data is corrupted";
  }
  local_8 = "default";
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  QMessageLogger::warning(local_20,pcVar6);
LAB_001afec4:
  *in_x8 = (long)&QArrayData::shared_null;
  return;
code_r0x001b0070:
  lVar4 = lVar5;
  goto LAB_001affb0;
}

