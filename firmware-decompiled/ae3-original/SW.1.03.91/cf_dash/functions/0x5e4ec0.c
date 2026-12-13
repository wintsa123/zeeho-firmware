// 功能：功能未能确认；可见对 QMapDataBase::createNode、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_005e4ec0
// address: 0x5e4ec0
// body: available
// range: 0x5e4ec0-0x5e503b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_005e4ec0(ulong *param_1,undefined8 param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong *puVar3;
  
  puVar1 = (ulong *)QMapDataBase::createNode((int)param_2,0xa0,(QMapNodeBase *)0x8,false);
  puVar1[3] = param_1[3];
  puVar1[4] = param_1[4];
  *(int *)(puVar1 + 5) = (int)param_1[5];
  puVar1[6] = param_1[6];
                    /* try { // try from 005e4f24 to 005e4f27 has its CatchHandler @ 005e503c */
  QVariant::QVariant((QVariant *)(puVar1 + 7),(QVariant *)(param_1 + 7));
                    /* try { // try from 005e4f38 to 005e4f3b has its CatchHandler @ 005e5088 */
  QVariant::QVariant((QVariant *)(puVar1 + 9),(QVariant *)(param_1 + 9));
                    /* try { // try from 005e4f4c to 005e4f4f has its CatchHandler @ 005e5080 */
  QVariant::QVariant((QVariant *)(puVar1 + 0xb),(QVariant *)(param_1 + 0xb));
                    /* try { // try from 005e4f60 to 005e4f63 has its CatchHandler @ 005e5090 */
  QVariant::QVariant((QVariant *)(puVar1 + 0xd),(QVariant *)(param_1 + 0xd));
  *(char *)(puVar1 + 0xf) = (char)param_1[0xf];
  *(undefined1 *)((long)puVar1 + 0x79) = *(undefined1 *)((long)param_1 + 0x79);
  *(undefined1 *)((long)puVar1 + 0x7a) = *(undefined1 *)((long)param_1 + 0x7a);
                    /* try { // try from 005e4f84 to 005e4f87 has its CatchHandler @ 005e504c */
  FUN_005d8618(puVar1 + 0x10,param_1 + 0x10);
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
    puVar3 = (ulong *)FUN_005e4ec0(param_1[1],param_2);
    puVar1[1] = (ulong)puVar3;
    *puVar3 = (ulong)puVar1 | *puVar3 & 3;
    uVar2 = param_1[2];
  }
  if (uVar2 == 0) {
    puVar1[2] = 0;
    return puVar1;
  }
  puVar3 = (ulong *)FUN_005e4ec0(uVar2,param_2);
  puVar1[2] = (ulong)puVar3;
  *puVar3 = (ulong)puVar1 | *puVar3 & 3;
  return puVar1;
}

