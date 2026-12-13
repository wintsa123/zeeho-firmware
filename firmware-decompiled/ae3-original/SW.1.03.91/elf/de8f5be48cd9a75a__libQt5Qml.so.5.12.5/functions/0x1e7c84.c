// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::Reference::loadInAccumulator 的调用。
// rea decompile_all
// name: FUN_001e7c84
// address: 0x1e7c84
// body: available
// range: 0x1e7c84-0x1e7e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e7c84(long *param_1,long param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined8 **ppuVar4;
  QString *pQVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  QString *pQVar9;
  long *plVar10;
  Reference aRStack_c0 [40];
  undefined1 auStack_98 [24];
  undefined8 *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_58 [24];
  undefined8 *local_40 [5];
  undefined8 *apuStack_18 [3];
  
  local_40[0] = &QArrayData::shared_null;
  uVar1 = *(undefined1 *)((long)param_1 + 0x7e);
  *(undefined1 *)((long)param_1 + 0x7e) = 0;
  FUN_001ebe10(aRStack_c0,(QString *)local_40);
  FUN_001be5ec((QString *)local_40);
  plVar10 = *(long **)(param_2 + 0x30);
  if (plVar10 == (long *)0x0) {
LAB_001e7df4:
    lVar6 = (**(code **)(*plVar10 + 0x10))(plVar10);
    if (lVar6 == 0) goto LAB_001e7d44;
    ppuVar4 = &local_80;
    local_80 = &QArrayData::shared_null;
    FUN_001ee2b8((QString *)local_40,param_1,lVar6,ppuVar4);
    FUN_001ec0d4(aRStack_c0,(QString *)local_40);
    FUN_001be5ec(apuStack_18);
  }
  else {
    if ((int)plVar10[1] == 0x1f) {
      local_40[0] = &QArrayData::shared_null;
      std::vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>::
      emplace_back<QString_const&>
                ((vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>
                  *)(param_1 + 2),(QString *)local_40);
      FUN_001be5ec((QString *)local_40);
      pcVar7 = *(code **)(*param_1 + 0x590);
    }
    else {
      if ((int)plVar10[1] != 0x22) goto LAB_001e7df4;
      local_40[0] = &QArrayData::shared_null;
      std::vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>::
      emplace_back<QString_const&>
                ((vector<QV4::Compiler::Codegen::Result,std::allocator<QV4::Compiler::Codegen::Result>>
                  *)(param_1 + 2),(QString *)local_40);
      FUN_001be5ec((QString *)local_40);
      pcVar7 = *(code **)(*param_1 + 0x5b0);
    }
    (*pcVar7)(param_1,plVar10);
    FUN_001ebff8((QString *)local_40,param_1[3] + -0x60);
    FUN_001e0460(param_1 + 3);
    FUN_001ec0d4(aRStack_c0,(QString *)local_40);
    ppuVar4 = apuStack_18;
  }
  FUN_001be5ec(ppuVar4);
LAB_001e7d44:
  QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_c0);
  lVar8 = param_1[9];
  lVar6 = lVar8 + 0x48;
  iVar3 = FUN_001c02bc(lVar6);
  if (iVar3 < 1) {
LAB_001e7d68:
    local_78 = 0xffffffff;
  }
  else {
    pQVar9 = (QString *)
             (*(long *)(lVar8 + 0x48) + (long)*(int *)(*(long *)(lVar8 + 0x48) + 8) * 8 + 8);
    pQVar5 = (QString *)FUN_001b9ac0(lVar6);
    do {
      pQVar9 = pQVar9 + 8;
      if (pQVar5 == pQVar9) goto LAB_001e7d68;
      cVar2 = operator==(pQVar9,(QString *)(lVar8 + 0x68));
    } while (cVar2 == '\0');
    lVar6 = FUN_001b99a4(lVar6);
    local_78 = (undefined4)((ulong)((long)pQVar9 - lVar6) >> 3);
  }
  FUN_001ebe54(&local_80,param_1,5);
  uStack_74 = 0;
  QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
  FUN_001be5ec(apuStack_18);
  FUN_001be5ec(auStack_58);
  FUN_001be5ec(auStack_98);
  *(undefined1 *)((long)param_1 + 0x7e) = uVar1;
  return 0;
}

