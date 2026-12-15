// 功能：功能未能确认；可见对 QQmlType::QQmlType、QQmlType 的调用。
// rea decompile_all
// name: QQmlTypeNameCache::query
// address: 0x2fec10
// body: available
// range: 0x2fec10-0x2fee47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeNameCache::query(QHashedStringRef const&) const */

void QQmlTypeNameCache::query(QHashedStringRef *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  char cVar4;
  undefined8 *in_x1;
  ulong *puVar5;
  long lVar6;
  undefined8 *local_40;
  undefined4 local_38;
  undefined4 local_34;
  QQmlType aQStack_30 [8];
  ulong *local_28;
  int local_20;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_18 = *in_x1;
  local_10 = *(undefined4 *)(in_x1 + 1);
  local_c = *(uint *)((long)in_x1 + 0xc);
  if (*(int *)(param_1 + 0x18) != 0) {
    lVar6 = *(long *)(param_1 + 0x10);
    if (local_c == 0) {
      FUN_002ce018(&local_18);
    }
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = local_c / uVar1;
    }
    for (puVar5 = *(ulong **)(lVar6 + (ulong)(local_c - uVar2 * uVar1) * 8); puVar5 != (ulong *)0x0;
        puVar5 = (ulong *)(*puVar5 & 0xfffffffffffffffc)) {
      cVar4 = FUN_002ce078(puVar5,&local_18);
      if (cVar4 != '\0') {
        uVar3 = puVar5[5];
        if ((int)uVar3 == -1) {
          QQmlType::QQmlType(aQStack_30);
          local_28 = puVar5 + 4;
        }
        else {
          QQmlType::QQmlType(aQStack_30);
          local_28 = (ulong *)0x0;
        }
        local_20 = (int)uVar3;
        goto LAB_002fecb0;
      }
    }
  }
  QQmlType::QQmlType(aQStack_30);
  local_28 = (ulong *)0x0;
  local_20 = -1;
LAB_002fecb0:
  cVar4 = FUN_002ff578(aQStack_30);
  if (cVar4 == '\0') {
    local_40 = (undefined8 *)*in_x1;
    local_38 = *(undefined4 *)(in_x1 + 1);
    local_34 = *(undefined4 *)((long)in_x1 + 0xc);
    FUN_002fe7f8((QQmlType *)&local_18,param_1 + 0x48,&local_40);
    FUN_002ff5a0(aQStack_30,(QQmlType *)&local_18);
    QQmlType::~QQmlType((QQmlType *)&local_18);
  }
  cVar4 = FUN_002ff578(aQStack_30);
  if (cVar4 == '\0') {
    local_40 = (undefined8 *)*in_x1;
    local_38 = *(undefined4 *)(in_x1 + 1);
    local_34 = *(undefined4 *)((long)in_x1 + 0xc);
    FUN_002feb4c((QQmlType *)&local_18,param_1 + 0x50,&local_40);
    FUN_002ff5a0(aQStack_30,(QQmlType *)&local_18);
    QQmlType::~QQmlType((QQmlType *)&local_18);
  }
  cVar4 = FUN_002ff578(aQStack_30);
  if (cVar4 == '\0') {
    local_40 = &QListData::shared_null;
    QQmlType::QQmlType((QQmlType *)&local_18);
    cVar4 = QQmlImports::resolveType((QQmlImports *)(param_1 + 0x80));
    if (cVar4 != '\0') {
      FUN_002ff518();
      QQmlType::~QQmlType((QQmlType *)&local_18);
      FUN_002094b4(&local_40);
      goto LAB_002fedcc;
    }
    QQmlType::~QQmlType((QQmlType *)&local_18);
    FUN_002094b4(&local_40);
  }
  FUN_002ff544();
LAB_002fedcc:
  QQmlType::~QQmlType(aQStack_30);
  return;
}

