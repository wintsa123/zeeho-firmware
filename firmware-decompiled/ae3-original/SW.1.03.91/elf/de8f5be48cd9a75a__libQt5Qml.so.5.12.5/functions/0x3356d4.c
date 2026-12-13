// 功能：功能未能确认；可见对 QPersistentModelIndex::column、QPersistentModelIndex::row 的调用。
// rea decompile_all
// name: FUN_003356d4
// address: 0x3356d4
// body: available
// range: 0x3356d4-0x335a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003356d4(QPersistentModelIndex *param_1,int param_2,int param_3,long *param_4)

{
  char cVar1;
  undefined1 uVar2;
  QPersistentModelIndex QVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  QPersistentModelIndex *this;
  int *piVar13;
  long lVar14;
  undefined1 auStack_30 [24];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar12 = (undefined4 *)*param_4;
      if (((param_3 == 3) || (param_3 == 4)) && (*(int *)param_4[1] == 0)) {
        uVar6 = FUN_002755cc();
        goto LAB_0033591c;
      }
LAB_00335904:
      uVar6 = 0xffffffff;
LAB_0033591c:
      *puVar12 = uVar6;
      return;
    }
    if (param_2 == 0xb) {
      puVar12 = (undefined4 *)*param_4;
      if (param_3 == 0xb) {
        uVar6 = FUN_00335de8();
        goto LAB_0033591c;
      }
      goto LAB_00335904;
    }
    if (param_2 != 1) {
      return;
    }
    this = (QPersistentModelIndex *)*param_4;
    switch(param_3) {
    case 0:
      break;
    case 1:
      goto LAB_00335980;
    case 2:
      break;
    case 3:
LAB_00335980:
      iVar5 = QPersistentModelIndex::column();
      goto LAB_00335974;
    case 4:
      iVar5 = QPersistentModelIndex::column();
      iVar7 = QPersistentModelIndex::column();
      goto LAB_003359ac;
    case 5:
      iVar5 = QPersistentModelIndex::row();
      iVar7 = QPersistentModelIndex::row();
LAB_003359ac:
      iVar5 = (iVar5 - iVar7) + 1;
      goto LAB_00335974;
    case 6:
      goto LAB_003359d4;
    case 7:
      param_1 = param_1 + 8;
LAB_003359d4:
      QPersistentModelIndex::operator=(this,param_1);
      return;
    case 8:
      QPersistentModelIndex::parent();
      *(undefined8 *)this = local_18;
      *(undefined8 *)(this + 8) = local_10;
      *(undefined8 *)(this + 0x10) = local_8;
      return;
    case 9:
      QVar3 = (QPersistentModelIndex)FUN_00335d30(param_1);
      goto LAB_00335a10;
    case 10:
      QVar3 = (QPersistentModelIndex)QItemSelectionRange::isEmpty();
LAB_00335a10:
      *this = QVar3;
      return;
    case 0xb:
      uVar10 = QPersistentModelIndex::model();
      *(undefined8 *)this = uVar10;
      return;
    default:
      return;
    }
    iVar5 = QPersistentModelIndex::row();
LAB_00335974:
    *(int *)this = iVar5;
    return;
  }
  switch(param_3) {
  case 0:
    FUN_00335608(&local_18,param_1);
    puVar8 = (undefined8 *)*param_4;
    if (puVar8 != (undefined8 *)0x0) {
      uVar10 = *puVar8;
      *puVar8 = local_18;
      local_18 = uVar10;
    }
    FUN_001be5ec(&local_18);
    break;
  case 1:
    piVar13 = (int *)param_4[1];
    QPersistentModelIndex::parent();
    FUN_00335cf8(auStack_30,piVar13);
    cVar1 = FUN_00335cac(&local_18,auStack_30);
    if (((cVar1 == '\0') || (iVar5 = QPersistentModelIndex::row(), *piVar13 < iVar5)) ||
       ((iVar5 = QPersistentModelIndex::column(), piVar13[1] < iVar5 ||
        (iVar5 = QPersistentModelIndex::row(), iVar5 < *piVar13)))) {
LAB_00335790:
      bVar9 = false;
    }
    else {
      iVar5 = QPersistentModelIndex::column();
      bVar9 = piVar13[1] <= iVar5;
    }
    goto LAB_003357ec;
  case 2:
    lVar14 = param_4[3];
    iVar5 = *(int *)param_4[1];
    iVar7 = *(int *)param_4[2];
    QPersistentModelIndex::parent();
    cVar1 = FUN_00335cac(&local_18,lVar14);
    if (((cVar1 == '\0') || (iVar4 = QPersistentModelIndex::row(), iVar5 < iVar4)) ||
       ((iVar4 = QPersistentModelIndex::column(), iVar7 < iVar4 ||
        (iVar4 = QPersistentModelIndex::row(), iVar4 < iVar5)))) goto LAB_00335790;
    iVar5 = QPersistentModelIndex::column();
    bVar9 = iVar7 <= iVar5;
LAB_003357ec:
    if (*param_4 != 0) {
      *(bool *)*param_4 = bVar9;
    }
    break;
  case 3:
    uVar2 = QItemSelectionRange::intersects(param_1);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar2;
    }
    break;
  case 4:
    QItemSelectionRange::intersected(param_1);
    puVar8 = (undefined8 *)*param_4;
    if (puVar8 != (undefined8 *)0x0) {
      uVar10 = *puVar8;
      *puVar8 = local_18;
      uVar11 = puVar8[1];
      puVar8[1] = local_10;
      local_18 = uVar10;
      local_10 = uVar11;
    }
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_10);
    QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)&local_18);
  }
  return;
}

