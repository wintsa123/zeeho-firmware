// 功能：功能未能确认；可见对 QMapDataBase::createNode、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_005db5f0
// address: 0x5db5f0
// body: available
// range: 0x5db5f0-0x5db787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_005db5f0(ulong *param_1,undefined8 param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong *puVar3;
  
  puVar1 = (ulong *)QMapDataBase::createNode((int)param_2,0xb0,(QMapNodeBase *)0x8,false);
  puVar1[3] = param_1[3];
  puVar1[4] = param_1[4];
                    /* try { // try from 005db640 to 005db643 has its CatchHandler @ 005db824 */
  QVariant::QVariant((QVariant *)(puVar1 + 5),(QVariant *)(param_1 + 5));
                    /* try { // try from 005db654 to 005db657 has its CatchHandler @ 005db81c */
  QVariant::QVariant((QVariant *)(puVar1 + 7),(QVariant *)(param_1 + 7));
  *(char *)(puVar1 + 9) = (char)param_1[9];
  *(undefined1 *)((long)puVar1 + 0x49) = *(undefined1 *)((long)param_1 + 0x49);
                    /* try { // try from 005db688 to 005db68b has its CatchHandler @ 005db814 */
  QVariant::QVariant((QVariant *)(puVar1 + 10),(QVariant *)(param_1 + 10));
                    /* try { // try from 005db69c to 005db69f has its CatchHandler @ 005db7d0 */
  QVariant::QVariant((QVariant *)(puVar1 + 0xc),(QVariant *)(param_1 + 0xc));
  puVar1[0xe] = param_1[0xe];
                    /* try { // try from 005db6b4 to 005db6b7 has its CatchHandler @ 005db788 */
  FUN_005d8688(puVar1 + 0xf,param_1 + 0xf);
                    /* try { // try from 005db6c0 to 005db6c3 has its CatchHandler @ 005db804 */
  FUN_005d8618(puVar1 + 0x10,param_1 + 0x10);
  puVar1[0x14] = param_1[0x14];
  puVar1[0x15] = param_1[0x15];
  uVar2 = *puVar1 & 0xfffffffffffffffe;
  if ((*param_1 & 1) != 0) {
    uVar2 = *puVar1 | 1;
  }
  *puVar1 = uVar2;
  if (param_1[1] == 0) {
    puVar1[1] = 0;
    uVar2 = param_1[2];
  }
  else {
    puVar3 = (ulong *)FUN_005db5f0(param_1[1],param_2);
    puVar1[1] = (ulong)puVar3;
    *puVar3 = (ulong)puVar1 | *puVar3 & 3;
    uVar2 = param_1[2];
  }
  if (uVar2 == 0) {
    puVar1[2] = 0;
    return puVar1;
  }
  puVar3 = (ulong *)FUN_005db5f0(uVar2,param_2);
  puVar1[2] = (ulong)puVar3;
  *puVar3 = (ulong)puVar1 | *puVar3 & 3;
  return puVar1;
}

