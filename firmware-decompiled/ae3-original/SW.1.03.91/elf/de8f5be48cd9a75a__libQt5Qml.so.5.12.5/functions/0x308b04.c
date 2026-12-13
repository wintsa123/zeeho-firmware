// 功能：功能未能确认；可见对 baseUrl、QUrl 的调用。
// rea decompile_all
// name: QQmlImports::resolvedCompositeSingletons
// address: 0x308b04
// body: available
// range: 0x308b04-0x308c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlImports::resolvedCompositeSingletons() const */

void QQmlImports::resolvedCompositeSingletons(void)

{
  long *in_x0;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *in_x8;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  undefined8 local_28;
  undefined8 local_20;
  QUrl aQStack_18 [8];
  long local_10;
  void *local_8;
  
  lVar4 = *in_x0;
  *in_x8 = &QListData::shared_null;
  baseUrl();
  FUN_003025cc(lVar4 + 0x18);
  QUrl::~QUrl(aQStack_18);
  for (lVar4 = *(long *)(*in_x0 + 0x38); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x18)) {
    baseUrl();
    FUN_003025cc(lVar4);
    QUrl::~QUrl(aQStack_18);
  }
  FUN_0030b16c();
  uVar1 = FUN_001b99a4();
  FUN_0030b16c();
  uVar2 = FUN_001b9ac0();
  local_28 = uVar2;
  local_20 = uVar1;
  FUN_0030b9a4(aQStack_18,&local_20,&local_28);
  if (local_8 == (void *)0x0) {
    local_28 = uVar2;
    local_20 = uVar1;
    FUN_00308360(&local_20,&local_28);
  }
  else {
    local_28 = uVar2;
    local_20 = uVar1;
    FUN_00308a00(&local_20,&local_28,local_8,local_10,0);
  }
  pvVar5 = (void *)((long)local_8 + local_10 * 0x18);
  for (pvVar3 = local_8; pvVar5 != pvVar3; pvVar3 = (void *)((long)pvVar3 + 0x18)) {
    FUN_003099c0(pvVar3);
  }
  operator_delete(local_8,(nothrow_t *)&std::nothrow);
  return;
}

