// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_003b1dd8
// address: 0x3b1dd8
// body: available
// range: 0x3b1dd8-0x3b1f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b1dd8(long *param_1,long param_2)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  QHashData *this;
  long *plVar5;
  undefined4 *puVar6;
  long local_28 [2];
  undefined1 auStack_18 [8];
  code *local_10;
  undefined8 uStack_8;
  
  *param_1 = param_2;
  param_1[1] = (long)&QHashData::shared_null;
  param_1[2] = (long)&QHashData::shared_null;
  param_1[3] = (long)&QHashData::shared_null;
  if (param_2 != 0) {
    local_28[0] = param_2;
    FUN_003b1bb4();
    plVar3 = (long *)FUN_003b1050();
    FUN_003b208c();
    plVar4 = (long *)FUN_003b2160(plVar3,local_28,&local_10);
    this = (QHashData *)*plVar4;
    if (this == (QHashData *)*plVar3) {
      cVar2 = QHashData::willGrow(this);
      if (cVar2 != '\0') {
        plVar4 = (long *)FUN_003b2110(plVar3,local_28,(ulong)local_10 & 0xffffffff);
      }
      plVar5 = (long *)QHashData::allocateNode((int)*plVar3);
      if (plVar5 != (long *)0x0) {
        *plVar5 = *plVar4;
        *(undefined4 *)(plVar5 + 1) = local_10._0_4_;
        plVar5[2] = local_28[0];
        plVar5[3] = (long)param_1;
      }
      *plVar4 = (long)plVar5;
      *(int *)(*plVar3 + 0x14) = *(int *)(*plVar3 + 0x14) + 1;
    }
    else {
      *(long **)(this + 0x18) = param_1;
    }
    lVar1 = local_28[0];
    local_10 = QObject::destroyed;
    uStack_8 = 0;
    puVar6 = operator_new(0x18);
    *(undefined **)(puVar6 + 2) = &DAT_003b219c;
    *(long **)(puVar6 + 4) = param_1;
    *puVar6 = 1;
    QObject::connectImpl(auStack_18,lVar1,&local_10,lVar1,0,puVar6,1,0,&QObject::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_18);
  }
  return;
}

