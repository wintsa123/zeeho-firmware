// 功能：功能未能确认；可见对 QLocale::monthName、QLocale::dayName 的调用。
// rea decompile_all
// name: QDateTimeParser::sectionMaxSize
// address: 0x2242b4
// body: available
// range: 0x2242b4-0x2245df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::sectionMaxSize(QDateTimeParser::Section, int) const */

int __thiscall QDateTimeParser::sectionMaxSize(QDateTimeParser *this,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  QString *extraout_x1;
  int iVar3;
  int iVar4;
  QString aQStack_30 [8];
  long local_28;
  long local_20 [3];
  char *local_8;
  
  if (param_2 == 0x200) {
    iVar4 = 0xc;
LAB_002243cc:
    if (param_3 < 3) {
      return 2;
    }
    iVar2 = 1;
    (**(code **)(*(long *)this + 0x38))((QLocale *)&local_28,this);
    iVar3 = 0;
    do {
      if (param_2 == 0x200) {
                    /* try { // try from 00224418 to 0022441b has its CatchHandler @ 002245f8 */
        QLocale::monthName();
      }
      else {
                    /* try { // try from 00224590 to 00224593 has its CatchHandler @ 002245f8 */
        QLocale::dayName(local_20,(QLocale *)&local_28,iVar2,param_3 != 4);
      }
      iVar2 = iVar2 + 1;
      if (iVar3 < *(int *)(local_20[0] + 4)) {
        iVar3 = *(int *)(local_20[0] + 4);
      }
      FUN_00198570(local_20);
    } while (iVar2 <= iVar4);
    QLocale::~QLocale((QLocale *)&local_28);
    return iVar3;
  }
  if (param_2 < 0x201) {
    if (param_2 == 0x10) {
      return 2;
    }
    if (param_2 < 0x11) {
      if (param_2 == 2) {
        return 3;
      }
      if (param_2 < 3) {
        if (param_2 == 0) {
          return 0;
        }
        if (param_2 != 1) {
          return -1;
        }
        (**(code **)(*(long *)this + 0x30))(&local_28,this,0,1);
        iVar2 = *(int *)(local_28 + 4);
                    /* try { // try from 002244a4 to 002244a7 has its CatchHandler @ 002245e0 */
        (**(code **)(*(long *)this + 0x30))(local_20,this,1,1);
        iVar4 = *(int *)(local_20[0] + 4);
        if (iVar2 < *(int *)(local_20[0] + 4)) {
          iVar4 = iVar2;
        }
        FUN_00198570(local_20);
        FUN_00198570(&local_28);
        (**(code **)(*(long *)this + 0x30))(&local_28,this,0,0);
        iVar3 = *(int *)(local_28 + 4);
                    /* try { // try from 00224504 to 00224507 has its CatchHandler @ 002245f4 */
        (**(code **)(*(long *)this + 0x30))(local_20,this,1,0);
        iVar2 = *(int *)(local_20[0] + 4);
        if (iVar3 < *(int *)(local_20[0] + 4)) {
          iVar2 = iVar3;
        }
        if (iVar4 < iVar2) {
          iVar2 = iVar4;
        }
        FUN_00198570(local_20);
        FUN_00198570(&local_28);
        if (4 < iVar2) {
          iVar2 = 4;
        }
        return iVar2;
      }
      if (param_2 == 4) {
        return 2;
      }
      bVar1 = param_2 == 8;
LAB_0022431c:
      if (bVar1) {
        return 2;
      }
      return -1;
    }
    if (param_2 == 0x40) {
      return 0x7fffffff;
    }
    if (0x40 < param_2) {
      if (param_2 == 0x7f) goto LAB_00224344;
      bVar1 = param_2 == 0x100;
      goto LAB_0022431c;
    }
    if (param_2 == 0x20) {
      return 2;
    }
    bVar1 = param_2 == 0x30;
  }
  else {
    if (param_2 == 0x3000) goto LAB_00224344;
    if (param_2 < 0x3001) {
      if (param_2 != 0xc00) {
        if (0xc00 < param_2) {
          if ((param_2 != 0x1000) && (param_2 != 0x2000)) {
            return -1;
          }
          iVar4 = 7;
          goto LAB_002243cc;
        }
        if (param_2 == 0x400) {
          return 4;
        }
        bVar1 = param_2 == 0x800;
        goto LAB_0022431c;
      }
      goto LAB_00224344;
    }
    if (param_2 == 0x10000) goto LAB_00224344;
    if (0x10000 < param_2) {
      if (param_2 == 0x50000) {
        return 0;
      }
      if (param_2 != 0x90000) {
        if (param_2 == 0x30000) {
          return 0;
        }
        return -1;
      }
      goto LAB_00224344;
    }
    if (param_2 == 0x3100) goto LAB_00224344;
    bVar1 = param_2 == 0x3f00;
  }
  if (!bVar1) {
    return -1;
  }
LAB_00224344:
  local_20[0] = 2;
  local_20[1] = 0;
  local_8 = "default";
  local_20[2] = 0;
  SectionNode::name((SectionNode *)aQStack_30,param_2);
                    /* try { // try from 00224378 to 0022437b has its CatchHandler @ 0022461c */
  QString::toLatin1_helper_inplace(aQStack_30,extraout_x1);
                    /* try { // try from 002245c8 to 002245cb has its CatchHandler @ 00224608 */
  QMessageLogger::warning
            ((char *)local_20,"QDateTimeParser::sectionMaxSize: Invalid section %s",
             local_28 + *(long *)(local_28 + 0x10));
  FUN_00198484(&local_28);
  FUN_00198570(aQStack_30);
  return -1;
}

