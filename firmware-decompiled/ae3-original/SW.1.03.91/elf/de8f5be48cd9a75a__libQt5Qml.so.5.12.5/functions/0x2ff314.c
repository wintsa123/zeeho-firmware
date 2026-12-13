// 功能：功能未能确认；函数体调用了 FUN_002ff858、FUN_003002fc。
// rea decompile_all
// name: QQmlTypeNameCache::add
// address: 0x2ff314
// body: available
// range: 0x2ff314-0x2ff4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeNameCache::add(QHashedString const&, int, QHashedString const&) */

void __thiscall
QQmlTypeNameCache::add
          (QQmlTypeNameCache *this,QHashedString *param_1,int param_2,QHashedString *param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  QQmlTypeNameCache *pQVar9;
  ulong local_80 [2];
  undefined8 uStack_70;
  int iStack_6c;
  undefined2 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  int local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined2 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 *puStack_8;
  
  pQVar9 = this + 0x10;
  local_48 = &QArrayData::shared_null;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  puStack_8 = &QArrayData::shared_null;
  local_40 = param_2;
  QString::operator=((QString *)&puStack_8,(QString *)param_1);
  if (*(int *)(*(long *)param_3 + 4) == 0) {
    lVar4 = FUN_002ff858(pQVar9,param_1);
    if (lVar4 != 0) goto LAB_002ff4b4;
  }
  else {
    lVar4 = FUN_002ff858(pQVar9,param_3);
    local_80[0] = lVar4 + 0x20;
    if (lVar4 == 0) {
      local_80[0] = 0;
    }
    FUN_003002fc(this + 0x40);
    lVar4 = FUN_002ffae8(*(undefined8 *)(this + 0x40),local_80);
    if (lVar4 == 0) {
      local_80[1] = 0;
      uStack_70 = 0;
      local_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      FUN_003002fc(this + 0x40);
      lVar5 = *(long *)(this + 0x40);
      bVar3 = true;
      lVar4 = 0;
      lVar8 = *(long *)(lVar5 + 0x10);
      lVar7 = lVar5 + 8;
      while (lVar6 = lVar8, lVar6 != 0) {
        bVar3 = *(ulong *)(lVar6 + 0x18) < local_80[0];
        if (bVar3) {
          lVar8 = *(long *)(lVar6 + 0x10);
        }
        else {
          lVar8 = *(long *)(lVar6 + 8);
          lVar4 = lVar6;
        }
        bVar3 = !bVar3;
        lVar7 = lVar6;
      }
      puVar1 = local_80 + 1;
      if ((lVar4 == 0) || (local_80[0] < *(ulong *)(lVar4 + 0x18))) {
        lVar4 = FUN_003001b0(lVar5,local_80,puVar1,lVar7,bVar3);
      }
      else {
        puVar2 = (ulong *)(lVar4 + 0x20);
        if (puVar2 != puVar1) {
          FUN_002ff708(puVar2);
          *(undefined2 *)(lVar4 + 0x30) = local_68;
          *(int *)(lVar4 + 0x2c) = iStack_6c;
          if ((*(long *)(lVar4 + 0x40) == 0) && (iStack_6c != 0)) {
            FUN_002fe5b4(puVar2);
          }
          FUN_0030014c(puVar2,puVar1);
        }
      }
      pQVar9 = (QQmlTypeNameCache *)(lVar4 + 0x20);
      FUN_002ff708(puVar1);
    }
    else {
      pQVar9 = (QQmlTypeNameCache *)(lVar4 + 0x20);
    }
  }
  FUN_002ffee0(pQVar9,param_1,&local_48);
LAB_002ff4b4:
  FUN_002ff6d8(&local_48);
  return;
}

