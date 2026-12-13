// 功能：功能未能确认；可见对 QBuffer::buffer、QIODevice::write 的调用。
// rea decompile_all
// name: QPicture::save
// address: 0x2504a8
// body: available
// range: 0x2504a8-0x2505bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPicture::save(QIODevice*, char const*) */

char __thiscall QPicture::save(QPicture *this,QIODevice *param_1,char *param_2)

{
  char cVar1;
  QPicture *pQVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  QPictureIO aQStack_28 [8];
  char local_20 [24];
  char *local_8;
  
  if (*(short *)(this + 8) == 0) {
    if (param_2 == (char *)0x0) {
      plVar3 = (long *)QBuffer::buffer();
      lVar4 = *plVar3;
      lVar5 = *(long *)(lVar4 + 0x10);
      QBuffer::buffer();
      cVar1 = '\x01';
      QIODevice::write((char *)param_1,lVar4 + lVar5);
    }
    else {
      QPictureIO::QPictureIO(aQStack_28,param_1,param_2);
      cVar1 = QPictureIO::write(aQStack_28);
      if (cVar1 == '\0') {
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
        QMessageLogger::warning(local_20,"QPicture::save: No such picture format: %s",param_2);
      }
      else {
        pQVar2 = (QPicture *)QPictureIO::picture(aQStack_28);
        operator=(this,pQVar2);
      }
      QPictureIO::~QPictureIO(aQStack_28);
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
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    cVar1 = '\0';
    local_8 = "default";
    QMessageLogger::warning
              (local_20,"QPicture::save: still being painted on. Call QPainter::end() first");
  }
  return cVar1;
}

