// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、reserve 的调用。
// rea decompile_all
// name: FUN_002868b0
// address: 0x2868b0
// body: available
// range: 0x2868b0-0x286a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002868b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  QString *pQVar1;
  QString *pQVar2;
  byte bVar3;
  ExecutionEngine *pEVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  vector<QString,std::allocator<QString>> *this;
  ulong uVar13;
  undefined1 auStack_28 [8];
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_20,param_1);
  plVar8 = (long *)FUN_002747bc(param_2);
  plVar12 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = plVar12 + 1;
  if (plVar8 == (long *)0x0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *plVar8;
  }
  *plVar12 = lVar9;
  cVar5 = FUN_001c05cc(plVar12);
  if (cVar5 == '\0') {
LAB_00286924:
    uVar10 = QV4::ExecutionEngine::throwTypeError(local_20);
  }
  else {
    if (param_4 == 0) {
      uVar6 = 0;
LAB_00286918:
      bVar3 = *(byte *)(*plVar12 + 0x34);
      if ((bVar3 >> 1 & 1) != 0) goto LAB_00286924;
      if ((bVar3 & 1) != 0) {
        lVar9 = FUN_002427c4(*plVar12 + 0x20);
        if (lVar9 == 0) goto LAB_00286998;
        FUN_00279914(plVar12);
      }
      this = *(vector<QString,std::allocator<QString>> **)(*plVar12 + 0x18);
      pQVar2 = *(QString **)(this + 8);
      uVar11 = (long)pQVar2 - *(long *)this >> 3;
      uVar13 = uVar11 & 0xffffffff;
      uVar7 = (uint)uVar11;
      if (uVar6 != uVar7) {
        if (uVar6 < uVar7) {
          pQVar1 = (QString *)(*(long *)this + (ulong)uVar6 * 8);
          if (pQVar2 != pQVar1) {
            std::_Destroy_aux<false>::__destroy<QString*>(pQVar1,pQVar2);
            *(QString **)(this + 8) = pQVar1;
          }
        }
        else {
          std::vector<QString,std::allocator<QString>>::reserve(this,(ulong)uVar6);
          while( true ) {
            if (uVar6 == (uint)uVar13) break;
            local_10 = &QArrayData::shared_null;
            uVar13 = (ulong)((uint)uVar13 + 1);
            std::vector<QString,std::allocator<QString>>::emplace_back<QString>
                      (*(vector<QString,std::allocator<QString>> **)(*plVar12 + 0x18),
                       (QString *)&local_10);
            FUN_001be5ec((QString *)&local_10);
          }
        }
        if ((*(byte *)(*plVar12 + 0x34) & 1) != 0) {
          FUN_00279c6c(plVar12);
        }
      }
    }
    else {
      uVar6 = FUN_001ebd34(param_3);
      pEVar4 = local_20;
      if (-1 < (int)uVar6) goto LAB_00286918;
      FUN_001d5efc(&local_10,"Index out of range during length set");
      FUN_00259bfc(auStack_28,local_10,uStack_8);
      FUN_0026e920(pEVar4,auStack_28);
      FUN_001be5ec(auStack_28);
    }
LAB_00286998:
    uVar10 = 0;
  }
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar10;
}

