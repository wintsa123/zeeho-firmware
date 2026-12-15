// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_get_rate_from_rateid
// address: 0x1682d0
// body: available
// range: 0x1682d0-0x16834b inclusive
// range: 0x168350-0x16841b inclusive
// range: 0x168420-0x168433 inclusive
// range: 0x168438-0x168463 inclusive
// range: 0x168468-0x16849f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_get_rate_from_rateid(undefined1 param_1,char param_2,char param_3)

{
  int iVar1;
  int iVar2;
  
  _mcount();
  switch(param_1) {
  case 0:
    iVar2 = 10;
    break;
  case 1:
    iVar2 = 0x14;
    break;
  case 2:
    iVar2 = 0x37;
    break;
  case 3:
    iVar2 = 0x6e;
    break;
  default:
    printk(&DAT_002c28e8,atbm_log,param_1);
    iVar2 = 0;
    break;
  case 6:
    iVar2 = 0x3c;
    break;
  case 7:
    iVar2 = 0x5a;
    break;
  case 8:
    iVar2 = 0x78;
    break;
  case 9:
    iVar2 = 0xb4;
    break;
  case 10:
    iVar2 = 0xf0;
    break;
  case 0xb:
  case 0x11:
  case 0x29:
    iVar2 = 0x104;
    break;
  case 0xc:
    iVar2 = 0x1e0;
    break;
  case 0xd:
    iVar2 = 0x21c;
    break;
  case 0xe:
  case 0x26:
    iVar2 = 0x41;
    break;
  case 0xf:
  case 0x27:
    iVar2 = 0x82;
    break;
  case 0x10:
  case 0x28:
    iVar2 = 0xc3;
    break;
  case 0x12:
  case 0x2a:
    iVar2 = 0x186;
    break;
  case 0x13:
  case 0x2b:
    iVar2 = 0x208;
    break;
  case 0x14:
  case 0x2c:
    iVar2 = 0x244;
    break;
  case 0x15:
  case 0x2d:
    iVar2 = 0x28a;
    break;
  case 0x17:
    iVar2 = 0x46;
    if (param_2 != '\0') {
      iVar2 = 0x23;
    }
    break;
  case 0x18:
    iVar2 = 0x46;
    if (param_2 == '\0') {
      iVar2 = 0x8c;
    }
    break;
  case 0x19:
    iVar2 = 0x6e;
    if (param_2 == '\0') {
      iVar2 = 0xdc;
    }
    break;
  case 0x1a:
    iVar2 = 0x4b;
    break;
  case 0x1b:
    iVar2 = 0x91;
    break;
  case 0x1c:
    iVar2 = 0xdc;
    break;
  case 0x1d:
    iVar2 = 0x154;
    break;
  case 0x1e:
    iVar2 = 0x203;
    break;
  case 0x1f:
    iVar2 = 0x2b2;
    break;
  case 0x20:
    iVar2 = 0x302;
    break;
  case 0x21:
    iVar2 = 0x35c;
    break;
  case 0x22:
    iVar2 = 0x406;
    break;
  case 0x23:
    iVar2 = 0x474;
    break;
  case 0x24:
    iVar2 = 0x50a;
    break;
  case 0x25:
    iVar2 = 0x596;
    break;
  case 0x2e:
    iVar2 = 0x30c;
    break;
  case 0x2f:
    iVar2 = 900;
  }
  iVar1 = iVar2 << 1;
  if (param_3 != '\x01') {
    iVar1 = iVar2;
  }
  return iVar1 * 50000;
}

