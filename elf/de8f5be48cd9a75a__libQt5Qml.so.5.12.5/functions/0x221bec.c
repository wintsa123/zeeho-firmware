// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_00221bec
// address: 0x221bec
// body: available
// range: 0x221bec-0x221fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00221bec(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  QString *pQVar6;
  long lVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *local_58;
  long *local_50;
  undefined8 *local_48;
  ulong *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  pQVar6 = (QString *)&local_18;
  uVar3 = FUN_002183c0(param_2,local_10);
  puVar9 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar9 + 1;
  *puVar9 = uVar3;
  local_58 = puVar9;
  lVar4 = FUN_002127a0(&local_58);
  if (lVar4 == 0) {
    local_18 = &QArrayData::shared_null;
    uVar3 = QV4::ExecutionEngine::newString(local_10,pQVar6);
    goto LAB_00221c78;
  }
  if (param_4 == 0) {
    local_18 = (undefined8 *)0x0;
  }
  else {
    local_18 = (undefined8 *)*param_3;
  }
  FUN_00223590(&local_50,&local_10,pQVar6);
  local_48 = &QArrayData::shared_null;
  if (*local_50 == 0) {
    local_48 = (undefined8 *)&DAT_00389678;
    local_18 = &QArrayData::shared_null;
  }
  else {
    QV4::Value::toQString();
    puVar1 = local_48;
    local_48 = local_18;
    local_18 = puVar1;
  }
  FUN_001be5ec(pQVar6);
  local_18 = (undefined8 *)FUN_0021655c(puVar9,*(long *)(local_10 + 0x420) + 0x60,0,0);
  FUN_00214bc4(&local_40,&local_10,pQVar6);
  uVar5 = *local_40;
  if (uVar5 != 0) {
    if (uVar5 >> 0x31 != 1) {
      if (uVar5 >> 0x32 == 0) {
        uVar5 = QV4::Value::toNumberImpl();
      }
      else {
        uVar5 = uVar5 ^ 0xfffc000000000000;
      }
      uVar5 = FUN_001ebc8c(uVar5);
    }
    if ((uint)uVar5 != 0) {
      local_38 = &QArrayData::shared_null;
      lVar4 = FUN_002237bc(puVar9);
      if (lVar4 == 0) {
        local_18 = (undefined8 *)&DAT_00389698;
        uVar3 = QV4::ExecutionEngine::newString(local_10,pQVar6);
        local_30 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = local_30 + 1;
        *local_30 = uVar3;
        FUN_001be5ec(pQVar6);
        uVar3 = FUN_001d62f8(&local_30);
        local_18 = (undefined8 *)FUN_0021655c(puVar9,uVar3,0,0);
        FUN_00214bc4(&local_28,&local_10,pQVar6);
        cVar2 = FUN_002234e8(local_28);
        if (cVar2 == '\0') {
          QV4::Value::toQString();
          puVar1 = local_38;
          local_38 = local_18;
          local_18 = puVar1;
          FUN_001be5ec(pQVar6);
        }
        FUN_00223574(&local_20,&local_10);
        for (uVar8 = 1; uVar8 != (uint)uVar5; uVar8 = uVar8 + 1) {
          QString::append((QString *)&local_38);
          local_18 = (undefined8 *)FUN_0022352c((double)uVar8);
          uVar3 = FUN_0021e0e8(pQVar6,local_10);
          *local_30 = uVar3;
          uVar3 = FUN_001d62f8(&local_30);
          uVar3 = FUN_0021655c(puVar9,uVar3,0,0);
          *local_20 = uVar3;
          if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_00221e04;
          cVar2 = FUN_002234e8(local_20);
          if (cVar2 == '\0') {
            QV4::Value::toQString();
            QString::append((QString *)&local_38);
            FUN_001be5ec(pQVar6);
          }
        }
      }
      else {
        FUN_00223574(&local_20,&local_10);
        for (uVar5 = 0; lVar7 = FUN_0021e234(lVar4), (long)uVar5 < lVar7;
            uVar5 = (ulong)((int)uVar5 + 1)) {
          if ((int)uVar5 != 0) {
            QString::append((QString *)&local_38);
          }
          uVar3 = FUN_0022361c(lVar4,uVar5,0,0);
          *local_20 = uVar3;
          if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_00221e04;
          cVar2 = FUN_002234e8(local_20);
          if (cVar2 == '\0') {
            QV4::Value::toQString();
            QString::append((QString *)&local_38);
            FUN_001be5ec(pQVar6);
          }
        }
      }
      uVar3 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_38);
      goto LAB_00221e08;
    }
  }
  local_18 = &QArrayData::shared_null;
  uVar3 = QV4::ExecutionEngine::newString(local_10,pQVar6);
  goto LAB_00221d44;
LAB_00221e04:
  uVar3 = 0;
LAB_00221e08:
  pQVar6 = (QString *)&local_38;
LAB_00221d44:
  FUN_001be5ec(pQVar6);
  pQVar6 = (QString *)&local_48;
LAB_00221c78:
  FUN_001be5ec(pQVar6);
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

