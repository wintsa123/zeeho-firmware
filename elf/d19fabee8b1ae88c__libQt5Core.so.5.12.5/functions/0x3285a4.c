// 功能：功能未能确认；可见对 QString::resize 的调用。
// rea decompile_all
// name: FUN_003285a4
// address: 0x3285a4
// body: available
// range: 0x3285a4-0x32878f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003285a4(long param_1)

{
  QString *this;
  uint uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_8 [8];
  
  this = (QString *)(param_1 + 0x248);
  iVar7 = 0;
  do {
    while( true ) {
      uVar4 = FUN_00327afc(param_1);
      if (uVar4 == 0xffffffff) {
        return iVar7;
      }
      uVar6 = uVar4 & 0xffff;
      uVar1 = uVar4 & 0xffff;
      if (uVar1 != 0x20) break;
LAB_00328648:
      iVar7 = iVar7 + 1;
      FUN_001d9914(this,uVar4);
    }
    if (uVar1 < 0x21) {
      if (uVar1 != 9) {
        if (uVar1 < 10) {
          if ((uVar4 & 0xffff) == 0) goto LAB_0032869c;
          goto LAB_00328600;
        }
        if (uVar1 != 10) {
          if (uVar1 != 0xd) goto LAB_00328600;
          uVar4 = FUN_003280b0(param_1);
          if (uVar4 == 0) {
            return iVar7;
          }
        }
        *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + 1;
        *(long *)(param_1 + 0xe8) = *(long *)(param_1 + 0xf0) + (long)*(int *)(param_1 + 0x68);
      }
      goto LAB_00328648;
    }
    if (uVar1 != 0x5d) {
      if (uVar1 < 0x5e) {
        if ((uVar1 != 0x26) && (uVar1 != 0x3c)) goto LAB_00328600;
        if ((uVar4 & 0xff0000) == 0) goto LAB_0032869c;
      }
      else {
        if (uVar1 - 0xfffe < 2) goto LAB_0032869c;
LAB_00328600:
        if (uVar4 < 0x20) {
LAB_0032869c:
          FUN_00327f7c(param_1);
          return iVar7;
        }
      }
      *(byte *)(param_1 + 0x228) = *(byte *)(param_1 + 0x228) & 0xfd;
      uVar4 = uVar6;
      goto LAB_00328648;
    }
    *(byte *)(param_1 + 0x228) = *(byte *)(param_1 + 0x228) & 0xfd;
    iVar2 = *(int *)(*(long *)this + 4);
    while( true ) {
      FUN_001d9914(this,uVar6);
      iVar7 = iVar7 + 1;
      iVar5 = FUN_00327afc(param_1);
      if (iVar5 != 0x5d) break;
      uVar6 = 0x5d;
    }
    if (iVar5 == 0) {
      FUN_00320f7c(param_1,this,iVar2);
      QString::resize(this,iVar2);
      return iVar7;
    }
    if ((iVar5 == 0x3e) &&
       (sVar3 = FUN_001d9994(this,*(int *)(*(long *)this + 4) + -2), sVar3 == 0x5d)) {
      FUN_0032766c(auStack_8,"Sequence \']]>\' not allowed in content.",0,0xffffffff);
                    /* try { // try from 0032876c to 0032876f has its CatchHandler @ 00328790 */
      FUN_0031e450(param_1,auStack_8);
      FUN_00198570(auStack_8);
      return iVar7;
    }
    FUN_00327f7c(param_1,iVar5);
  } while( true );
}

