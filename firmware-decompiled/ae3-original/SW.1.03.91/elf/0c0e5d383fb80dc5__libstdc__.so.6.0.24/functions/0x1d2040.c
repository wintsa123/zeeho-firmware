// 功能：析构 wstringstream 对象。
// rea decompile_all
// name: std::wstringstream::~wstringstream
// address: 0x1d2040
// body: available
// range: 0x1d2040-0x1d2147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001d2138) */
/* std::wstringstream::~wstringstream() */

void __thiscall std::wstringstream::~wstringstream(wstringstream *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  long *in_x1;
  long lVar5;
  int *piVar6;
  long lVar7;
  
  lVar5 = *(long *)(this + 0x60);
  lVar7 = *(long *)(*in_x1 + -0x18);
  *(long *)this = *in_x1;
  paVar4 = (allocator *)(lVar5 + -0x18);
  *(long *)(this + lVar7) = in_x1[8];
  *(long *)(this + 0x10) = in_x1[9];
  *(undefined ***)(this + 0x18) = &PTR__wstringbuf_00289df8;
  if (paVar4 != (allocator *)&std::wstring::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(lVar5 + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::wstring::_Rep::_M_destroy(paVar4);
    }
  }
  *(undefined ***)(this + 0x18) = &PTR__wstreambuf_0028d118;
  locale::~locale((locale *)(this + 0x50));
  lVar5 = in_x1[1];
  *(long *)this = lVar5;
  *(long *)(this + *(long *)(lVar5 + -0x18)) = in_x1[6];
  *(long *)(this + 0x10) = in_x1[7];
  lVar5 = in_x1[4];
  *(long *)(this + 0x10) = lVar5;
  *(long *)(this + *(long *)(lVar5 + -0x18) + 0x10) = in_x1[5];
  lVar5 = in_x1[2];
  *(long *)this = lVar5;
  *(long *)(this + *(long *)(lVar5 + -0x18)) = in_x1[3];
  *(undefined8 *)(this + 8) = 0;
  return;
}

