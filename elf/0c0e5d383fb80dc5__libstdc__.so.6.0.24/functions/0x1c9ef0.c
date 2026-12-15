// 功能：析构 stringstream 对象。
// rea decompile_all
// name: std::stringstream::~stringstream
// address: 0x1c9ef0
// body: available
// range: 0x1c9ef0-0x1c9ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c9fec) */
/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  stringstream *psVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  allocator *paVar5;
  int *piVar6;
  long lVar7;
  
  lVar7 = *(long *)(*(long *)this + -0x18);
  psVar1 = this + lVar7;
  *(undefined ***)(this + lVar7) = &PTR__stringstream_00289d88;
  *(undefined ***)(psVar1 + 0x10) = &PTR__stringstream_00289db0;
  *(undefined ***)(psVar1 + 0x18) = &PTR__stringbuf_00289a18;
  *(undefined ***)(psVar1 + 0x68) = &PTR__stringstream_00289dd8;
  paVar5 = (allocator *)(*(long *)(psVar1 + 0x60) + -0x18);
  if (paVar5 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(*(long *)(psVar1 + 0x60) + -8);
    do {
      iVar2 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy(paVar5);
    }
  }
  *(undefined ***)(psVar1 + 0x18) = &PTR__streambuf_0028d098;
  locale::~locale((locale *)(psVar1 + 0x50));
  *(undefined **)(psVar1 + 0x10) = &DAT_00289c20;
  *(undefined **)(this + lVar7) = &DAT_00289c70;
  *(undefined8 *)(psVar1 + 8) = 0;
  *(undefined ***)(psVar1 + 0x68) = &PTR__ios_0028b8f8;
  ios_base::~ios_base((ios_base *)(psVar1 + 0x68));
  operator_delete(psVar1);
  return;
}

