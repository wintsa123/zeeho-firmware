// 功能：构造 ECContext 对象。
// rea decompile_all
// name: CarbitECSDK::ECContext::ECContext
// address: 0x23d7c8
// body: available
// range: 0x23d7c8-0x23db17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECContext::ECContext() */

void __thiscall CarbitECSDK::ECContext::ECContext(ECContext *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(ECContext **)(this + 0x38) = this + 0x48;
  *(undefined8 *)(this + 0x40) = 0;
  this[0x48] = (ECContext)0x0;
  *(ECContext **)(this + 0x58) = this + 0x68;
                    /* try { // try from 0023d81c to 0023d81f has its CatchHandler @ 0023db18 */
  FUN_002389e0(this + 0x58,&DAT_003eb0d8,&DAT_003eb0e1);
  *(ECContext **)(this + 0x78) = this + 0x88;
                    /* try { // try from 0023d838 to 0023d83b has its CatchHandler @ 0023dd10 */
  FUN_002389e0(this + 0x78,&DAT_003eb0d8,&DAT_003eb0e1);
  *(ECContext **)(this + 0x98) = this + 0xa8;
  *(undefined8 *)(this + 0xa0) = 0;
  *(ECContext **)(this + 0xb8) = this + 200;
  *(ECContext **)(this + 0xd8) = this + 0xe8;
  *(ECContext **)(this + 0xf8) = this + 0x108;
  *(ECContext **)(this + 0x118) = this + 0x128;
  *(ECContext **)(this + 0x138) = this + 0x148;
  this[0xa8] = (ECContext)0x0;
  this[0x128] = (ECContext)0x0;
  *(undefined8 *)(this + 0xc0) = 0;
  this[200] = (ECContext)0x0;
  *(undefined8 *)(this + 0xe0) = 0;
  this[0xe8] = (ECContext)0x0;
  *(undefined8 *)(this + 0x100) = 0;
  this[0x108] = (ECContext)0x0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  this[0x148] = (ECContext)0x0;
  *(ECContext **)(this + 0x158) = this + 0x168;
  *(undefined8 *)(this + 0x160) = 0;
  this[0x168] = (ECContext)0x0;
  *(undefined8 *)(this + 0x180) = 0;
  *(ECContext **)(this + 0x178) = this + 0x188;
  *(ECContext **)(this + 0x198) = this + 0x1a8;
  *(ECContext **)(this + 0x1b8) = this + 0x1c8;
  *(ECContext **)(this + 0x1e0) = this + 0x1f0;
  this[0x188] = (ECContext)0x0;
  *(undefined8 *)(this + 0x1a0) = 0;
  this[0x1a8] = (ECContext)0x0;
  *(undefined8 *)(this + 0x1c0) = 0;
  this[0x1c8] = (ECContext)0x0;
  *(undefined8 *)(this + 0x1e8) = 0;
  this[0x1f0] = (ECContext)0x0;
  *(ECContext **)(this + 0x200) = this + 0x210;
  *(undefined8 *)(this + 0x208) = 0;
  this[0x210] = (ECContext)0x0;
  this[0x220] = (ECContext)0x0;
  this[0x221] = (ECContext)0x0;
  *(ECContext **)(this + 0x228) = this + 600;
  *(undefined8 *)(this + 0x230) = 1;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 0x248) = 0x3f800000;
  *(undefined8 *)(this + 600) = 0;
  this[0x260] = (ECContext)0x0;
  this[0x261] = (ECContext)0x0;
  this[0x262] = (ECContext)0x0;
  this[0x264] = (ECContext)0x0;
  this[0x265] = (ECContext)0x0;
                    /* try { // try from 0023d980 to 0023d983 has its CatchHandler @ 0023dd08 */
  ECConfig::ECConfig((ECConfig *)(this + 0x28a8));
                    /* try { // try from 0023d990 to 0023d993 has its CatchHandler @ 0023dd18 */
  ECPhoneInfo::ECPhoneInfo((ECPhoneInfo *)(this + 0x2a80));
  this[0x2ac8] = (ECContext)0x1;
  this[0x2aca] = (ECContext)0x0;
  this[0x2acb] = (ECContext)0x0;
  this[0x2acd] = (ECContext)0x0;
  this[0x2ace] = (ECContext)0x1;
  this[0x2acf] = (ECContext)0x1;
  *(ECContext **)(this + 0x2ad0) = this + 0x2ae0;
  *(undefined8 *)(this + 0x2ad8) = 0;
  this[0x2ae0] = (ECContext)0x0;
  *(undefined8 *)(this + 11000) = 0;
  *(ECContext **)(this + 0x2af0) = this + 0x2b00;
  this[0x2b00] = (ECContext)0x0;
  *(ECContext **)(this + 0x2b10) = this + 0x2b20;
  *(undefined8 *)(this + 0x2b18) = 0;
  this[0x2b20] = (ECContext)0x0;
  this[0x2b30] = (ECContext)0x0;
  *(ECContext **)(this + 0x2b38) = this + 0x2b48;
  *(undefined8 *)(this + 0x2b40) = 0;
  this[0x2b48] = (ECContext)0x0;
  *(undefined4 *)(this + 0x2b58) = 0xffffffff;
  *(ECContext **)(this + 0x2b60) = this + 0x2b90;
  *(undefined8 *)(this + 0x2b68) = 1;
  *(undefined8 *)(this + 0x2b70) = 0;
  *(undefined8 *)(this + 0x2b78) = 0;
  *(undefined8 *)(this + 0x2b88) = 0;
  *(undefined4 *)(this + 0x2b80) = 0x3f800000;
  *(undefined8 *)(this + 0x2b90) = 0;
  *(undefined4 *)(this + 0x2b98) = 0xe;
  *(undefined8 *)(this + 0x2ba0) = 0;
  *(ECContext **)(this + 0x2ba8) = this + 0x2bb8;
  *(undefined8 *)(this + 0x2bb0) = 0;
  this[0x2bb8] = (ECContext)0x0;
  *(ECContext **)(this + 0x2bc8) = this + 0x2bd8;
  *(undefined8 *)(this + 0x2bd0) = 0;
  this[0x2bd8] = (ECContext)0x0;
  *(ECContext **)(this + 0x2be8) = this + 0x2bf8;
                    /* try { // try from 0023daa8 to 0023daab has its CatchHandler @ 0023db48 */
  FUN_002389e0(this + 0x2be8,"easy_conn","");
  *(undefined8 *)(this + 0x2c08) = 0;
  *(undefined8 *)(this + 0x2c10) = 0;
  this[0x2c18] = (ECContext)0x0;
  *(undefined4 *)(this + 0x2c1c) = 0;
  memset(this + 0x1378,0,0x40c);
  memset(this + 0x1784,0,0x1120);
  *(undefined8 *)(this + 0x2a80) = 0;
  *(undefined8 *)(this + 0x2a88) = 0;
  *(undefined8 *)(this + 0x2a90) = 0;
  *(undefined8 *)(this + 0x2a98) = 0;
  *(undefined8 *)(this + 0x2aa0) = 0;
  *(undefined8 *)(this + 0x2aa8) = 0;
  *(undefined8 *)(this + 0x2ab0) = 0;
  *(undefined8 *)(this + 0x2ab8) = 0;
  *(undefined8 *)(this + 0x2ac0) = 0;
  return;
}

