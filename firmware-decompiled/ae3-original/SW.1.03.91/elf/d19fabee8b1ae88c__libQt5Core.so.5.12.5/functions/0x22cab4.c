// 功能：QCommandLineParser：添加 Option。
// rea decompile_all
// name: QCommandLineParser::addOption
// address: 0x22cab4
// body: available
// range: 0x22cab4-0x22ccef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCommandLineParser::addOption(QCommandLineOption const&) */

undefined1 __thiscall
QCommandLineParser::addOption(QCommandLineParser *this,QCommandLineOption *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  QHashData *this_00;
  long *plVar8;
  long lVar9;
  undefined1 uVar10;
  long lVar11;
  undefined4 local_14;
  undefined1 auStack_10 [8];
  long *local_8;
  
  QCommandLineOption::names();
  cVar4 = FUN_001943f8(auStack_10);
  if (cVar4 == '\0') {
    plVar5 = (long *)FUN_00194410(auStack_10);
    FUN_0022ed54(&local_8,auStack_10);
    do {
      lVar11 = *(long *)this;
      if (local_8 == plVar5) {
                    /* try { // try from 0022cb78 to 0022cc8f has its CatchHandler @ 0022ccf0 */
        FUN_0022efe4(lVar11 + 8,param_1);
        iVar1 = *(int *)(*(long *)(*(long *)this + 8) + 0xc);
        iVar2 = *(int *)(*(long *)(*(long *)this + 8) + 8);
        plVar5 = (long *)FUN_00194410(auStack_10);
        iVar1 = (iVar1 - iVar2) + -1;
        FUN_0022ed54(&local_8,auStack_10);
        for (; plVar5 != local_8; plVar5 = plVar5 + 1) {
          lVar11 = *(long *)this;
          cVar4 = FUN_0019a450(*(long *)(lVar11 + 0x10) + 0x10);
          if (cVar4 != '\0') {
            uVar7 = QHashData::detach_helper
                              (*(QHashData **)(lVar11 + 0x10),FUN_0022eafc,
                               (_func_void_Node_ptr *)&LAB_0022ebcc,0x20,8);
            cVar4 = FUN_001945f4(*(long *)(lVar11 + 0x10) + 0x10);
            if (cVar4 == '\0') {
              QHashData::free_helper
                        (*(QHashData **)(lVar11 + 0x10),(_func_void_Node_ptr *)&LAB_0022ebcc);
            }
            *(undefined8 *)(lVar11 + 0x10) = uVar7;
          }
          plVar6 = (long *)FUN_0022f12c(lVar11 + 0x10,plVar5,&local_14);
          this_00 = (QHashData *)*plVar6;
          if (this_00 == *(QHashData **)(lVar11 + 0x10)) {
            if (*(int *)(this_00 + 0x20) <= *(int *)(this_00 + 0x14)) {
              QHashData::rehash(this_00,*(short *)(this_00 + 0x1e) + 1);
              plVar6 = (long *)FUN_0022f0a0(lVar11 + 0x10,plVar5,local_14);
            }
            uVar3 = local_14;
            plVar8 = (long *)QHashData::allocateNode(*(QHashData **)(lVar11 + 0x10),8);
            if (plVar8 != (long *)0x0) {
              *plVar8 = *plVar6;
              lVar9 = *plVar5;
              *(undefined4 *)(plVar8 + 1) = uVar3;
              plVar8[2] = lVar9;
              FUN_001945ac();
              *(int *)(plVar8 + 3) = iVar1;
            }
            *plVar6 = (long)plVar8;
            *(int *)(*(long *)(lVar11 + 0x10) + 0x14) =
                 *(int *)(*(long *)(lVar11 + 0x10) + 0x14) + 1;
          }
          else {
            *(int *)(this_00 + 0x18) = iVar1;
          }
        }
        uVar10 = 1;
        break;
      }
      plVar6 = (long *)FUN_0022f12c(lVar11 + 0x10,plVar5,0);
      plVar5 = plVar5 + 1;
      uVar10 = 0;
    } while (*plVar6 == *(long *)(lVar11 + 0x10));
  }
  else {
    uVar10 = 0;
  }
  FUN_0019e79c(auStack_10);
  return uVar10;
}

