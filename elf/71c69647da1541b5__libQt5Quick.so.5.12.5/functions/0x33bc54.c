// 功能：功能未能确认；可见对 QDropEvent::setDropAction、QVariant 的调用。
// rea decompile_all
// name: FUN_0033bc54
// address: 0x33bc54
// body: available
// range: 0x33bc54-0x33bf2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033bc54(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_var;
  double dVar5;
  long lVar6;
  undefined8 *puVar7;
  double *pdVar8;
  undefined8 *local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    if (3 < param_3) {
      return;
    }
    puVar7 = (undefined8 *)param_4[1];
    switch(param_3) {
    case 0:
      FUN_0033b0f0(param_1,*puVar7);
      return;
    case 1:
      FUN_0033b234(param_1,*puVar7);
      return;
    case 2:
      FUN_0033b2ec(param_1,*puVar7);
      return;
    case 3:
      FUN_0033b308(param_1,*puVar7);
      return;
    }
  }
  if (param_2 == 0xb) {
    pdVar8 = (double *)*param_4;
    if (param_3 == 0xf) {
      uVar3 = FUN_0033c950();
    }
    else {
      uVar3 = 0xffffffff;
    }
    goto LAB_0033bcd8;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      if (param_3 != 6) {
        if (param_3 == 7) {
          bVar2 = *(byte *)(*(long *)(param_1 + 0x18) + 0x12);
          *(byte *)(*(long *)(param_1 + 0x18) + 0x12) =
               bVar2 & 0xf8 | bVar2 & 3 | (*(byte *)*param_4 & 1) << 2;
          return;
        }
        return;
      }
      uVar3 = *(undefined4 *)*param_4;
      lVar6 = *(long *)(param_1 + 0x18);
    }
    else {
      if (param_2 != 3) {
        return;
      }
      if (param_3 != 6) {
        return;
      }
      lVar6 = *(long *)(param_1 + 0x18);
      uVar3 = *(undefined4 *)(lVar6 + 0x38);
    }
    QDropEvent::setDropAction(lVar6,uVar3);
    return;
  }
  pdVar8 = (double *)*param_4;
  switch(param_3) {
  case 0:
    iVar4 = FUN_002be130(*(long *)(param_1 + 0x18) + 0x18);
    goto LAB_0033bd20;
  case 1:
    FUN_002be130(*(long *)(param_1 + 0x18) + 0x18);
    iVar4 = extraout_var;
LAB_0033bd20:
    *pdVar8 = (double)iVar4;
    break;
  case 2:
    dVar5 = (double)FUN_0033af94();
    *pdVar8 = dVar5;
    break;
  case 3:
    FUN_0033b444(&local_20);
    goto LAB_0033bd58;
  case 4:
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x30);
    goto LAB_0033bcd8;
  case 5:
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x38);
    goto LAB_0033bcd8;
  case 6:
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x34);
LAB_0033bcd8:
    *(undefined4 *)pdVar8 = uVar3;
    break;
  case 7:
    bVar2 = *(byte *)(*(long *)(param_1 + 0x18) + 0x12) >> 2 & 1;
    goto LAB_0033bdb8;
  case 8:
    bVar2 = FUN_0033afdc();
    goto LAB_0033bdb8;
  case 9:
    bVar2 = FUN_0033afe8();
    goto LAB_0033bdb8;
  case 10:
    bVar2 = FUN_0033aff4();
    goto LAB_0033bdb8;
  case 0xb:
    bVar2 = FUN_0033b000();
LAB_0033bdb8:
    *(byte *)pdVar8 = bVar2;
    break;
  case 0xc:
    FUN_0033b00c((QVariant *)&local_20);
    local_10 = (undefined8 *)*pdVar8;
    uVar1 = *(uint *)(pdVar8 + 1);
    *pdVar8 = (double)local_20;
    *(undefined4 *)(pdVar8 + 1) = local_18;
    local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)pdVar8 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)pdVar8 + 0xb) & 0x80,(int3)(uVar1 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    QVariant::~QVariant((QVariant *)&local_20);
    break;
  case 0xd:
    FUN_0033b038(&local_10);
    goto LAB_0033be58;
  case 0xe:
    FUN_0033b064(&local_10);
LAB_0033be58:
    puVar7 = (undefined8 *)*pdVar8;
    *pdVar8 = (double)local_10;
    local_10 = puVar7;
    FUN_0021a56c(&local_10);
    break;
  case 0xf:
    FUN_0033b090(&local_20);
    puVar7 = local_20;
    local_20 = &QListData::shared_null;
    local_10 = (undefined8 *)*pdVar8;
    *pdVar8 = (double)puVar7;
    FUN_0033c76c();
    FUN_0033c76c(&local_20);
    break;
  case 0x10:
    FUN_0033b0bc(&local_20);
LAB_0033bd58:
    puVar7 = local_20;
    local_20 = &QListData::shared_null;
    local_10 = (undefined8 *)*pdVar8;
    *pdVar8 = (double)puVar7;
    FUN_0022a0e4();
    FUN_0022a0e4(&local_20);
  }
  return;
}

