// 功能：功能未能确认；可见对 QIODevice::isOpen、QFileDevice::unsetError 的调用。
// rea decompile_all
// name: QFile::open
// address: 0x259708
// body: available
// range: 0x259708-0x259873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFile::open(_IO_FILE*, QFlags<QIODevice::OpenModeFlag>, QFlags<QFileDevice::FileHandleFlag>) */

char __thiscall QFile::open(QFile *this,FILE *param_1,uint param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  __off64_t _Var3;
  undefined8 uVar4;
  undefined1 auStack_30 [8];
  long local_28;
  char local_20 [24];
  char *local_8;
  
  uVar4 = *(undefined8 *)(this + 8);
  cVar1 = QIODevice::isOpen((QIODevice *)this);
  if (cVar1 == '\0') {
    if ((param_3 & 0x44) != 0) {
      param_3 = param_3 | 2;
    }
    QFileDevice::unsetError((QFileDevice *)this);
    if ((param_3 & 3) == 0) {
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      local_8 = "default";
      QMessageLogger::warning(local_20,"QFile::open: File access not specified");
      cVar1 = '\0';
    }
    else {
      cVar1 = FUN_002582f8(uVar4,param_3 | 0x20,param_1,param_4);
      if ((((cVar1 != '\0') && (QIODevice::open((QIODevice *)this,param_3), (param_3 >> 2 & 1) == 0)
           ) && (cVar2 = (**(code **)(*(long *)this + 0x60))(this), cVar2 == '\0')) &&
         (_Var3 = ftello64(param_1), _Var3 != -1)) {
        QIODevice::seek((QIODevice *)this,_Var3);
      }
    }
  }
  else {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    (**(code **)(*(long *)this + 0xe0))(auStack_30,this);
                    /* try { // try from 00259778 to 0025977b has its CatchHandler @ 00259890 */
    FUN_00198520(&local_28,auStack_30);
                    /* try { // try from 00259794 to 00259797 has its CatchHandler @ 00259874 */
    QMessageLogger::warning
              (local_20,"QFile::open: File (%s) already open",local_28 + *(long *)(local_28 + 0x10))
    ;
    cVar1 = '\0';
    FUN_00198484(&local_28);
    FUN_00198570(auStack_30);
  }
  return cVar1;
}

