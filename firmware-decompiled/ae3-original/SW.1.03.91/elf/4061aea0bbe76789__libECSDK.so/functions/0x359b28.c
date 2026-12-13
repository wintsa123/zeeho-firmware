// 功能：功能未能确认；可见对 is_open、_M_get_ext_pos 的调用。
// rea decompile_all
// name: std::filebuf::seekoff
// address: 0x359b28
// body: available
// range: 0x359b28-0x359d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::filebuf::seekoff(long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined1  [16] std::filebuf::seekoff(filebuf *param_1,long param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  __mbstate_t local_8;
  
  if (*(long **)(param_1 + 0xd0) == (long *)0x0) {
    bVar1 = true;
    iVar4 = 0;
  }
  else {
    iVar3 = (**(code **)(**(long **)(param_1 + 0xd0) + 0x28))();
    iVar4 = iVar3;
    if (iVar3 < 0) {
      iVar4 = 0;
    }
    bVar1 = iVar3 < 1;
  }
  if (param_2 == 0) {
    bVar1 = false;
  }
  cVar2 = __basic_file<char>::is_open((__basic_file<char> *)(param_1 + 0x70));
  if (bVar1 || cVar2 != '\x01') {
    uVar7 = 0;
    uVar8 = 0;
    uVar5 = 0xffffffffffffffff;
    goto LAB_00359b98;
  }
  lVar9 = iVar4 * param_2;
  if (param_2 == 0 && param_3 == 1) {
    if (param_1[0xb2] == (filebuf)0x0) {
      local_8 = *(__mbstate_t *)(param_1 + 0x84);
      if (param_1[0xb1] != (filebuf)0x0) {
LAB_00359cc4:
        local_8 = *(__mbstate_t *)(param_1 + 0x94);
        iVar4 = _M_get_ext_pos(param_1,&local_8);
        lVar9 = lVar9 + iVar4;
        goto LAB_00359cdc;
      }
    }
    else {
      cVar2 = (**(code **)(**(long **)(param_1 + 0xd0) + 0x30))(*(long **)(param_1 + 0xd0));
      if (cVar2 == '\0') goto LAB_00359bd8;
      local_8 = *(__mbstate_t *)(param_1 + 0x84);
      if (param_1[0xb1] != (filebuf)0x0) goto LAB_00359cc4;
LAB_00359cdc:
      if (param_1[0xb2] != (filebuf)0x0) {
        lVar9 = *(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20);
      }
    }
    lVar6 = __basic_file<char>::seekoff((__basic_file<char> *)(param_1 + 0x70),0,1);
    if (lVar6 != -1) {
      auVar11._8_4_ = local_8.__count;
      auVar11._12_4_ = local_8.__value.__wch;
      auVar11._0_8_ = lVar6 + lVar9;
      return auVar11;
    }
    uVar7 = 0;
    uVar8 = 0;
    uVar5 = 0xffffffffffffffff;
  }
  else {
LAB_00359bd8:
    if (param_1[200] != (filebuf)0x0) {
      param_1[200] = (filebuf)0x0;
      lVar6 = *(long *)(param_1 + 0xb8);
      if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) {
        lVar6 = lVar6 + 1;
      }
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0xa0);
      *(long *)(param_1 + 0x10) = lVar6;
      *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0xc0);
      *(long *)(param_1 + 0xb8) = lVar6;
    }
    local_8 = *(__mbstate_t *)(param_1 + 0x84);
    if ((param_1[0xb1] != (filebuf)0x0) && (param_3 == 1)) {
      local_8 = *(__mbstate_t *)(param_1 + 0x94);
      iVar4 = _M_get_ext_pos(param_1,&local_8);
      lVar9 = lVar9 + iVar4;
    }
    auVar11 = _M_seek(param_1,lVar9,param_3,local_8);
    uVar5 = auVar11._0_8_;
    uVar8 = auVar11._8_8_ & 0xffffffff;
    uVar7 = auVar11._8_8_ >> 0x20;
  }
LAB_00359b98:
  auVar10._8_8_ = uVar8 | uVar7 << 0x20;
  auVar10._0_8_ = uVar5;
  return auVar10;
}

