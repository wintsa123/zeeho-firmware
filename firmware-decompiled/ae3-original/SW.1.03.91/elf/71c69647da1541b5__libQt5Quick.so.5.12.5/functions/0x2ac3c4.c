// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: FUN_002ac3c4
// address: 0x2ac3c4
// body: available
// range: 0x2ac3c4-0x2ac6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ac3c4(long param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  undefined1 auStack_18 [8];
  double local_10 [2];
  
  if (*(long *)(param_1 + 0xc0) != 0) {
    return;
  }
  if (*(long *)(param_1 + 200) != 0) {
    return;
  }
  if (-1 < *(char *)(param_1 + 0x10f)) {
    return;
  }
  if ('\x01' < *(char *)(param_1 + 0x113)) {
    QtQml::qmlWarning(*(QObject **)(param_1 + 0xb8));
    FUN_002ae73c(auStack_18,"Possible anchor loop detected on vertical anchor.",0,0xffffffff);
    FUN_00229ea8((QQmlInfo *)local_10,auStack_18);
    FUN_0021a56c(auStack_18);
    QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x10f);
  *(char *)(param_1 + 0x113) = *(char *)(param_1 + 0x113) + '\x01';
  uVar1 = bVar2 & 0x7f;
  if ((uVar1 >> 2 & 1) == 0) {
    if ((bVar2 & 8) == 0) {
      if ((bVar2 & 0x20) == 0) {
        if (uVar1 >> 6 == 0) goto LAB_002ac5cc;
        lVar4 = *(long *)(param_1 + 0x100);
        lVar5 = *(long *)(*(long *)(param_1 + 0xb8) + 8);
        if (lVar4 == *(long *)(lVar5 + 0xd0)) {
          dVar7 = (double)FUN_002ab4a8(lVar4,*(byte *)(param_1 + 0x10e) & 0x7f);
        }
        else {
          if (*(long *)(lVar5 + 0xd0) != *(long *)(*(long *)(lVar4 + 8) + 0xd0)) goto LAB_002ac5cc;
          dVar7 = (double)FUN_002ab68c(lVar4,*(byte *)(param_1 + 0x10e) & 0x7f);
        }
        dVar7 = dVar7 - *(double *)(lVar5 + 0x120);
        dVar8 = *(double *)(param_1 + 0xb0);
      }
      else {
        lVar6 = *(long *)(param_1 + 0xb8);
        lVar4 = *(long *)(param_1 + 0xf0);
        lVar5 = *(long *)(*(long *)(lVar6 + 8) + 0xd0);
        if (lVar4 == lVar5) {
          dVar7 = (double)FUN_002ab4a8(lVar4,*(byte *)(param_1 + 0x10c) & 0x7f);
        }
        else {
          if (lVar5 != *(long *)(*(long *)(lVar4 + 8) + 0xd0)) goto LAB_002ac5cc;
          dVar7 = (double)FUN_002ab68c(lVar4,*(byte *)(param_1 + 0x10c) & 0x7f);
        }
        dVar8 = (double)FUN_002ab46c(lVar6);
        dVar7 = dVar7 - dVar8;
        dVar8 = *(double *)(param_1 + 0xa0);
      }
      goto LAB_002ac4d4;
    }
    if ((bVar2 & 0x20) != 0) {
      local_10[0] = 0.0;
      cVar3 = FUN_002ac294(*(undefined8 *)(param_1 + 0xa0),-*(double *)(param_1 + 0x90),param_1,
                           *(undefined8 *)(param_1 + 0xf0),*(byte *)(param_1 + 0x10c) & 0x7f,
                           *(undefined8 *)(param_1 + 0xe8),*(byte *)(param_1 + 0x10b) & 0x7f,4);
      if (cVar3 == '\0') {
        FUN_002abc70(local_10[0] + local_10[0],param_1);
      }
    }
    lVar4 = *(long *)(param_1 + 0xe8);
    lVar5 = *(long *)(*(long *)(param_1 + 0xb8) + 8);
    if (lVar4 == *(long *)(lVar5 + 0xd0)) {
      dVar7 = (double)FUN_002ab4a8(lVar4,*(byte *)(param_1 + 0x10b) & 0x7f);
    }
    else {
      if (*(long *)(lVar5 + 0xd0) != *(long *)(*(long *)(lVar4 + 8) + 0xd0)) goto LAB_002ac5cc;
      dVar7 = (double)FUN_002ab68c(lVar4,*(byte *)(param_1 + 0x10b) & 0x7f);
    }
    dVar7 = (dVar7 - *(double *)(lVar5 + 0x108)) - *(double *)(param_1 + 0x90);
  }
  else {
    local_10[0] = 0.0;
    if ((bVar2 & 8) == 0) {
      if ((uVar1 >> 5 & 1) != 0) {
        cVar3 = FUN_002ac294(*(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0xa0),param_1
                             ,*(undefined8 *)(param_1 + 0xe0),*(byte *)(param_1 + 0x10a) & 0x7f,
                             *(undefined8 *)(param_1 + 0xf0),*(byte *)(param_1 + 0x10c) & 0x7f,4,
                             local_10);
        local_10[0] = local_10[0] + local_10[0];
        goto LAB_002ac49c;
      }
    }
    else {
      cVar3 = FUN_002ac294(*(undefined8 *)(param_1 + 0x88),-*(double *)(param_1 + 0x90),param_1,
                           *(undefined8 *)(param_1 + 0xe0),*(byte *)(param_1 + 0x10a) & 0x7f,
                           *(undefined8 *)(param_1 + 0xe8),*(byte *)(param_1 + 0x10b) & 0x7f,4,
                           local_10);
LAB_002ac49c:
      if (cVar3 == '\0') {
        FUN_002abc70(local_10[0],param_1);
      }
    }
    lVar4 = *(long *)(param_1 + 0xe0);
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0xb8) + 8) + 0xd0);
    if (lVar4 == lVar5) {
      dVar7 = (double)FUN_002ab4a8(lVar4,*(byte *)(param_1 + 0x10a) & 0x7f);
    }
    else {
      if (lVar5 != *(long *)(*(long *)(lVar4 + 8) + 0xd0)) goto LAB_002ac5cc;
      dVar7 = (double)FUN_002ab68c(lVar4,*(byte *)(param_1 + 0x10a) & 0x7f);
    }
    dVar8 = *(double *)(param_1 + 0x88);
LAB_002ac4d4:
    dVar7 = dVar7 + dVar8;
  }
  FUN_002abd24(dVar7,param_1);
LAB_002ac5cc:
  *(char *)(param_1 + 0x113) = *(char *)(param_1 + 0x113) + -1;
  return;
}

