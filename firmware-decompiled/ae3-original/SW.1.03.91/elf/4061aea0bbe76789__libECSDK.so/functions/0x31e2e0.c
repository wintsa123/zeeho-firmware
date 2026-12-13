// 功能：功能未能确认；可见对 memcpy、transform 的调用。
// rea decompile_all
// name: MD5::update
// address: 0x31e2e0
// body: available
// range: 0x31e2e0-0x31e3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31e364 to 0x1e6ca0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* MD5::update(unsigned char const*, unsigned long) */

void __thiscall MD5::update(MD5 *this,uchar *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  MD5 *__dest;
  int iVar4;
  ulong uVar5;
  ulong __n;
  
  uVar2 = (uint)param_2 * 8;
  iVar3 = *(int *)(this + 0x14);
  this[0x68] = (MD5)0x0;
  uVar1 = *(uint *)(this + 0x10) + uVar2;
  uVar5 = (ulong)(*(uint *)(this + 0x10) >> 3) & 0x3f;
  if (uVar1 < uVar2) {
    iVar3 = iVar3 + 1;
  }
  iVar4 = (int)uVar5;
  __n = (ulong)(0x40 - iVar4);
  *(uint *)(this + 0x10) = uVar1;
  *(uint *)(this + 0x14) = iVar3 + ((uint)param_2 >> 0x1d);
  __dest = this + uVar5 + 0x18;
  if (__n <= param_2) {
    __dest = this + 0x18;
    memcpy(this + uVar5 + 0x18,param_1,__n);
    transform(this,(uchar *)__dest);
    if (0x7f - iVar4 < param_2) {
      do {
        transform(this,param_1 + __n);
        iVar3 = (int)__n;
        __n = (ulong)(iVar3 + 0x40);
      } while (iVar3 + 0x7f < param_2);
      param_1 = param_1 + __n;
      param_2 = param_2 - __n;
    }
    else {
      param_1 = param_1 + __n;
      param_2 = param_2 - __n;
    }
  }
  memcpy(__dest,param_1,param_2);
  return;
}

