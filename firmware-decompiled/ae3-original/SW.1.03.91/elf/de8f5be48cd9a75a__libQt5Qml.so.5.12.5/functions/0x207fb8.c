// 功能：功能未能确认；可见对 QListData::append、QmlIR::JSCodeGen::generateJSCodeForFunctionsAndBindings 的调用。
// rea decompile_all
// name: FUN_00207fb8
// address: 0x207fb8
// body: available
// range: 0x207fb8-0x2081bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00207fb8(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  QQmlError *pQVar7;
  QQmlError *pQVar8;
  void *__dest;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *local_20;
  long local_18;
  long local_10;
  QQmlError aQStack_8 [8];
  
  plVar4 = (long *)FUN_0020941c(param_1[2]);
  lVar11 = *plVar4;
  if ((*(uint *)(lVar11 + 0x14) & 1) == 0) {
    if (0 < *(int *)(*(undefined8 **)(lVar11 + 0x28) + 2)) {
      puVar10 = (undefined8 *)**(undefined8 **)(lVar11 + 0x28);
      local_20 = &QListData::shared_null;
      for (; puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[3]) {
        cVar3 = FUN_001bd1f8(local_20);
        if (cVar3 == '\0') {
          puVar5 = (undefined8 *)QListData::append();
        }
        else {
          puVar5 = (undefined8 *)FUN_0020a648(&local_20,0x7fffffff,1);
        }
        puVar6 = operator_new(0x20);
        uVar12 = puVar10[1];
        *puVar6 = *puVar10;
        puVar6[1] = uVar12;
        uVar12 = puVar10[3];
        puVar6[2] = puVar10[2];
        puVar6[3] = uVar12;
        *puVar5 = puVar6;
      }
      QmlIR::JSCodeGen::generateJSCodeForFunctionsAndBindings((QList *)param_1[4]);
      QV4::Compiler::Codegen::qmlErrors();
      if (*(int *)(local_10 + 0xc) != *(int *)(local_10 + 8)) {
        pQVar7 = (QQmlError *)FUN_001b99a4(&local_10);
        pQVar8 = (QQmlError *)FUN_001b9ac0(&local_10);
        for (; pQVar7 != pQVar8; pQVar7 = pQVar7 + 8) {
          uVar12 = *param_1;
          QQmlError::QQmlError(aQStack_8,pQVar7);
          FUN_002068fc(uVar12,aQStack_8);
          QQmlError::~QQmlError(aQStack_8);
        }
        FUN_002094b4(&local_10);
        FUN_001f5d2c(&local_18);
        FUN_002095c8(&local_20);
        return 0;
      }
      uVar12 = FUN_00204d54(*param_1);
      uVar2 = *(uint *)(local_18 + 4);
      *(uint *)(lVar11 + 0x38) = uVar2;
      __dest = (void *)FUN_001cc040(uVar12,-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 |
                                           (ulong)uVar2 << 2);
      lVar9 = *(long *)(local_18 + 0x10);
      *(void **)(lVar11 + 0x30) = __dest;
      memcpy(__dest,(void *)(local_18 + lVar9),(long)*(int *)(lVar11 + 0x38) << 2);
      FUN_002094b4(&local_10);
      FUN_001f5d2c(&local_18);
      FUN_002095c8(&local_20);
    }
    for (lVar11 = **(long **)(lVar11 + 0x70); lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x20)) {
      if (6 < *(ushort *)(lVar11 + 6)) {
        uVar1 = *(undefined4 *)(lVar11 + 8);
        if (*(ushort *)(lVar11 + 6) != 7) {
          uVar1 = param_3;
        }
        cVar3 = FUN_00207fb8(param_1,*(undefined4 *)(lVar11 + 8),uVar1);
        if (cVar3 == '\0') {
          return 0;
        }
      }
    }
  }
  return 1;
}

