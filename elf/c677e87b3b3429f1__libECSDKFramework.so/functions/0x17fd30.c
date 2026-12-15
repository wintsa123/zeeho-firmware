// 功能：构造 OurReader 对象。
// rea decompile_all
// name: Json::OurReader::OurReader
// address: 0x17fd30
// body: available
// range: 0x17fd30-0x17fe9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::OurReader(Json::OurFeatures const&) */

void __thiscall Json::OurReader::OurReader(OurReader *this,OurFeatures *param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  void *pvVar5;
  ulong uVar6;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 8) = 8;
  pvVar4 = operator_new(0x40);
  *(void **)this = pvVar4;
  uVar6 = *(long *)(this + 8) - 1U >> 1;
  pvVar1 = (void *)((long)pvVar4 + uVar6 * 8);
                    /* try { // try from 0017fda0 to 0017fda3 has its CatchHandler @ 0017fe9c */
  pvVar5 = operator_new(0x200);
  *(void **)(this + 0x18) = pvVar5;
  *(long *)(this + 0x20) = (long)pvVar5 + 0x200;
  *(void **)(this + 0x28) = pvVar1;
  *(void **)(this + 0x38) = pvVar5;
  *(long *)(this + 0x40) = (long)pvVar5 + 0x200;
  *(void **)(this + 0x48) = pvVar1;
  *(void **)(this + 0x10) = pvVar5;
  *(void **)(this + 0x30) = pvVar5;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(void **)((long)pvVar4 + uVar6 * 8) = pvVar5;
  *(undefined8 *)(this + 0x58) = 8;
                    /* try { // try from 0017fdfc to 0017fdff has its CatchHandler @ 0017feb0 */
  pvVar4 = operator_new(0x40);
  *(void **)(this + 0x50) = pvVar4;
  uVar6 = *(long *)(this + 0x58) - 1U >> 1;
  pvVar1 = (void *)((long)pvVar4 + uVar6 * 8);
                    /* try { // try from 0017fe1c to 0017fe1f has its CatchHandler @ 0017fea8 */
  pvVar5 = operator_new(0x200);
  *(long *)(this + 0x70) = (long)pvVar5 + 0x200;
  *(void **)(this + 0x78) = pvVar1;
  *(void **)(this + 0x88) = pvVar5;
  *(long *)(this + 0x90) = (long)pvVar5 + 0x200;
  *(void **)(this + 0x98) = pvVar1;
  *(void **)((long)pvVar4 + uVar6 * 8) = pvVar5;
  *(void **)(this + 0x68) = pvVar5;
  *(void **)(this + 0x60) = pvVar5;
  *(void **)(this + 0x80) = pvVar5;
  *(undefined8 *)(this + 0xa8) = 0;
  this[0xb0] = (OurReader)0x0;
  *(undefined8 *)(this + 0xe0) = 0;
  this[0xe8] = (OurReader)0x0;
  *(undefined8 *)(this + 0xf8) = 0;
  this[0x100] = (OurReader)0x0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  uVar2 = *(undefined8 *)param_1;
  uVar3 = *(undefined8 *)(param_1 + 8);
  this[0x120] = (OurReader)0x0;
  *(undefined8 *)(this + 0x110) = uVar2;
  *(undefined8 *)(this + 0x118) = uVar3;
  *(OurReader **)(this + 0xa0) = this + 0xb0;
  *(OurReader **)(this + 0xf0) = this + 0x100;
  return;
}

