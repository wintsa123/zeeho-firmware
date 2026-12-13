// 功能：功能未能确认；可见对 __uflow、strcmp 的调用。
// rea decompile_all
// name: FUN_001dfe90
// address: 0x1dfe90
// body: available
// range: 0x1dfe90-0x1e00e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001dfe90(void)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  _IO_FILE *p_Var6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  
  if ((DAT_0024b108->_flags & 0x30U) != 0) {
    return 0;
  }
  do {
    pbVar1 = (byte *)DAT_0024b108->_IO_read_ptr;
    if (pbVar1 < DAT_0024b108->_IO_read_end) {
      DAT_0024b108->_IO_read_ptr = (char *)(pbVar1 + 1);
      uVar3 = (uint)*pbVar1;
    }
    else {
      uVar3 = __uflow(DAT_0024b108);
      if (uVar3 == 0xffffffff) {
        return 0;
      }
    }
  } while ((uVar3 == 0x20 || uVar3 == 0x2c) || (uVar3 == 9 || uVar3 == 10));
  if (uVar3 == 0x22) {
    p_Var6 = DAT_0024b108;
    pcVar8 = &DAT_0024b0a0;
LAB_001dffa0:
    pbVar1 = (byte *)p_Var6->_IO_read_ptr;
    if (pbVar1 < p_Var6->_IO_read_end) {
      p_Var6->_IO_read_ptr = (char *)(pbVar1 + 1);
      uVar3 = (uint)*pbVar1;
    }
    else {
      uVar3 = __uflow(p_Var6);
      if (uVar3 == 0xffffffff) goto LAB_001e0008;
    }
    p_Var6 = DAT_0024b108;
    if (uVar3 == 0x22) goto LAB_001e0008;
    if (uVar3 == 0x5c) {
      pcVar2 = DAT_0024b108->_IO_read_ptr;
      if (pcVar2 < DAT_0024b108->_IO_read_end) {
        DAT_0024b108->_IO_read_ptr = pcVar2 + 1;
        *pcVar8 = *pcVar2;
        pcVar8 = pcVar8 + 1;
      }
      else {
        iVar5 = __uflow(DAT_0024b108);
        p_Var6 = DAT_0024b108;
        *pcVar8 = (char)iVar5;
        pcVar8 = pcVar8 + 1;
      }
    }
    else {
      *pcVar8 = (char)uVar3;
      pcVar8 = pcVar8 + 1;
    }
    goto LAB_001dffa0;
  }
  DAT_0024b0a0 = (char)uVar3;
  p_Var6 = DAT_0024b108;
  pcVar8 = &DAT_0024b0a1;
  do {
    pbVar1 = (byte *)p_Var6->_IO_read_ptr;
    if (pbVar1 < p_Var6->_IO_read_end) {
      p_Var6->_IO_read_ptr = (char *)(pbVar1 + 1);
      uVar3 = (uint)*pbVar1;
    }
    else {
      uVar3 = __uflow(p_Var6);
      if (uVar3 == 0xffffffff) {
LAB_001e0008:
        *pcVar8 = '\0';
        if (DAT_0024b0a0 == '\0') {
          return 0;
        }
        iVar5 = 0;
        lVar9 = 1;
        iVar4 = strcmp("default",&DAT_0024b0a0);
        lVar7 = 8;
        while( true ) {
          if (iVar4 == 0) {
            return *(undefined4 *)(&DAT_002182a4 + (long)iVar5 * 8);
          }
          if (lVar9 == 7) break;
          iVar5 = (int)lVar9;
          lVar9 = lVar9 + 1;
          iVar4 = strcmp(" default" + (long)*(int *)(&UNK_002182a0 + lVar7) + 1,&DAT_0024b0a0);
          lVar7 = lVar9 * 8;
        }
        return 10;
      }
    }
    p_Var6 = DAT_0024b108;
    if ((uVar3 - 9 < 2) || (uVar3 == 0x20 || uVar3 == 0x2c)) goto LAB_001e0008;
    if (uVar3 == 0x5c) {
      pcVar2 = DAT_0024b108->_IO_read_ptr;
      if (pcVar2 < DAT_0024b108->_IO_read_end) {
        DAT_0024b108->_IO_read_ptr = pcVar2 + 1;
        *pcVar8 = *pcVar2;
        pcVar8 = pcVar8 + 1;
      }
      else {
        iVar5 = __uflow(DAT_0024b108);
        p_Var6 = DAT_0024b108;
        *pcVar8 = (char)iVar5;
        pcVar8 = pcVar8 + 1;
      }
    }
    else {
      *pcVar8 = (char)uVar3;
      pcVar8 = pcVar8 + 1;
    }
  } while( true );
}

