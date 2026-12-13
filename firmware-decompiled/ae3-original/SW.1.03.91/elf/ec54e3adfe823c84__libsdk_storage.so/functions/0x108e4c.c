// 功能：NetlinkEvent：解析 AsciiNetlinkMessage。
// rea decompile_all
// name: NetlinkEvent::parseAsciiNetlinkMessage
// address: 0x108e4c
// body: available
// range: 0x108e4c-0x1090ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7ab42c4977f0bb36af57b81f78330c20d6136efd48cf078124511749f03b235
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: bool parseAsciiNetlinkMessage(NetlinkEvent * this, char * buffer, int
   size) */

bool __thiscall NetlinkEvent::parseAsciiNetlinkMessage(NetlinkEvent *this,char *buffer,int size)

{
  char *end_00;
  bool bVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int size_local;
  char *buffer_local;
  NetlinkEvent *this_local;
  char *end;
  char *s;
  char *a;
  char *p;
  int first;
  int param_idx;
  
                    /* Unresolved local var: int i@[???] */
  param_idx = 0;
  bVar1 = true;
  if (size == 0) {
    bVar1 = false;
  }
  else {
    buffer[(long)size + -1] = '\0';
    end_00 = buffer + size;
    for (s = buffer; s < end_00; s = s + sVar4 + 1) {
      if (bVar1) {
        for (p = s; *p != '@'; p = p + 1) {
          if (*p == '\0') {
            return false;
          }
        }
        pcVar3 = strdup(p + 1);
        this->mPath = pcVar3;
        bVar1 = false;
      }
      else {
        pcVar3 = has_prefix(s,end_00,"ACTION=",7);
        if (pcVar3 == (char *)0x0) {
          pcVar3 = has_prefix(s,end_00,"SEQNUM=",7);
          if (pcVar3 == (char *)0x0) {
            pcVar3 = has_prefix(s,end_00,"SUBSYSTEM=",10);
            if (pcVar3 == (char *)0x0) {
              if (param_idx < 0x20) {
                pcVar3 = strdup(s);
                this->mParams[param_idx] = pcVar3;
                param_idx = param_idx + 1;
              }
            }
            else {
              pcVar3 = strdup(pcVar3);
              this->mSubsystem = pcVar3;
            }
          }
          else {
            iVar2 = atoi(pcVar3);
            this->mSeq = iVar2;
          }
        }
        else {
          iVar2 = strcmp(pcVar3,"add");
          if (iVar2 == 0) {
            this->mAction = 1;
          }
          else {
            iVar2 = strcmp(pcVar3,"remove");
            if (iVar2 == 0) {
              this->mAction = 2;
            }
            else {
              iVar2 = strcmp(pcVar3,"change");
              if (iVar2 == 0) {
                this->mAction = 3;
              }
            }
          }
        }
      }
      sVar4 = strlen(s);
    }
    bVar1 = true;
  }
  return bVar1;
}

