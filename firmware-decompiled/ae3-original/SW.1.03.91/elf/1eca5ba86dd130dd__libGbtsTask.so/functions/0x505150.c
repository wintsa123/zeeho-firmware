// 功能：功能未能确认；可见返回表达式 iVar4 + 1。
// rea decompile_all
// name: base64_decode
// address: 0x505150
// body: available
// range: 0x505150-0x5052d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int base64_decode(char *param_1,byte *param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  long lVar3;
  int iVar4;
  undefined4 local_8;
  
  if (*param_1 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      lVar3 = 0;
      local_8 = 0xffffffff;
      do {
        while( true ) {
          pcVar1 = base64char + lVar3;
          uVar2 = (undefined1)lVar3;
          lVar3 = lVar3 + 1;
          if (*pcVar1 != *param_1) break;
          local_8 = CONCAT31(local_8._1_3_,uVar2);
          if (lVar3 == 0x40) goto LAB_005051b4;
        }
      } while (lVar3 != 0x40);
LAB_005051b4:
      lVar3 = 0;
      do {
        while( true ) {
          pcVar1 = base64char + lVar3;
          uVar2 = (undefined1)lVar3;
          lVar3 = lVar3 + 1;
          if (*pcVar1 != param_1[1]) break;
          local_8._0_2_ = CONCAT11(uVar2,(char)local_8);
          if (lVar3 == 0x40) goto LAB_005051e8;
        }
      } while (lVar3 != 0x40);
LAB_005051e8:
      lVar3 = 0;
      do {
        while( true ) {
          pcVar1 = base64char + lVar3;
          uVar2 = (undefined1)lVar3;
          lVar3 = lVar3 + 1;
          if (*pcVar1 != param_1[2]) break;
          local_8._0_3_ = CONCAT12(uVar2,(undefined2)local_8);
          if (lVar3 == 0x40) goto LAB_0050521c;
        }
      } while (lVar3 != 0x40);
LAB_0050521c:
      lVar3 = 0;
      do {
        while( true ) {
          pcVar1 = base64char + lVar3;
          uVar2 = (undefined1)lVar3;
          lVar3 = lVar3 + 1;
          if (*pcVar1 != param_1[3]) break;
          local_8 = CONCAT13(uVar2,(undefined3)local_8);
          if (lVar3 == 0x40) goto LAB_00505250;
        }
      } while (lVar3 != 0x40);
LAB_00505250:
      *param_2 = local_8._1_1_ >> 4 & 3 | (char)local_8 << 2;
      if (param_1[2] == '=') {
        return iVar4 + 1;
      }
      param_2[1] = local_8._2_1_ >> 2 & 0xf | local_8._1_1_ << 4;
      if (param_1[3] == '=') {
        return iVar4 + 2;
      }
      iVar4 = iVar4 + 3;
      param_2[2] = local_8._3_1_ & 0x3f | local_8._2_1_ << 6;
      param_1 = param_1 + 4;
      param_2 = param_2 + 3;
    } while (*param_1 != '\0');
  }
  return iVar4;
}

