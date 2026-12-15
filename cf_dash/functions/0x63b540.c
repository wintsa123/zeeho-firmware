// 功能：功能未能确认；可见对 QVariant::QVariant、QListData::realloc 的调用。
// rea decompile_all
// name: FUN_0063b540
// address: 0x63b540
// body: available
// range: 0x63b540-0x63b6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0063b540(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *local_50;
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [16];
  undefined8 local_28 [2];
  code *local_18;
  code *pcStack_10;
  undefined8 local_8;
  
  *param_1 = &PTR_FUN_01005810;
  param_1[1] = param_2;
  param_1[2] = 0xffffffffffffffff;
  uVar1 = FUN_0063bdf8();
  local_18 = FUN_0063a0a8;
  pcStack_10 = FUN_0063b4c0;
  local_28[0] = param_2;
                    /* try { // try from 0063b598 to 0063b59b has its CatchHandler @ 0063b6fc */
  uVar1 = FUN_005d61a0(uVar1,(QVariant *)local_28,0);
  param_1[2] = uVar1;
  if (local_18 != (code *)0x0) {
    (*local_18)((QVariant *)local_28,(QVariant *)local_28,3);
  }
  uVar1 = FUN_0063bdf8();
  uVar2 = param_1[2];
  QVariant::QVariant(aQStack_48,0);
                    /* try { // try from 0063b5e8 to 0063b5eb has its CatchHandler @ 0063b6f4 */
  QVariant::QVariant(aQStack_38,8);
                    /* try { // try from 0063b5f4 to 0063b5f7 has its CatchHandler @ 0063b6ec */
  QVariant::QVariant((QVariant *)local_28,aQStack_48);
                    /* try { // try from 0063b600 to 0063b603 has its CatchHandler @ 0063b6dc */
  QVariant::QVariant((QVariant *)&local_18,aQStack_38);
  local_8 = 1000;
  local_50 = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 1) {
    if ((uint)QListData::shared_null < 2) {
      QListData::realloc((int)&local_50);
    }
    else {
                    /* try { // try from 0063b6a0 to 0063b6ab has its CatchHandler @ 0063b6b0 */
      FUN_0063bfd8(&local_50,1);
    }
  }
                    /* try { // try from 0063b630 to 0063b633 has its CatchHandler @ 0063b6b0 */
  FUN_0063c468(&local_50,(QVariant *)local_28);
                    /* try { // try from 0063b644 to 0063b647 has its CatchHandler @ 0063b724 */
  FUN_005d7870(uVar1,uVar2,&local_50,0);
  FUN_0063bf30(&local_50);
  QVariant::~QVariant((QVariant *)&local_18);
  QVariant::~QVariant((QVariant *)local_28);
  QVariant::~QVariant(aQStack_38);
  QVariant::~QVariant(aQStack_48);
  return;
}

