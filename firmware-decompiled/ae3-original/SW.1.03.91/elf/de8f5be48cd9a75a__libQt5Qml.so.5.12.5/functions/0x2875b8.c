// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、reserve 的调用。
// rea decompile_all
// name: FUN_002875b8
// address: 0x2875b8
// body: available
// range: 0x2875b8-0x287757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002875b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  byte bVar1;
  ExecutionEngine *pEVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  vector<QModelIndex,std::allocator<QModelIndex>> *this;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  undefined1 auStack_30 [8];
  ExecutionEngine *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_001c0778(&local_28,param_1);
  plVar5 = (long *)FUN_00274b4c(param_2);
  plVar10 = *(long **)(local_28 + 8);
  *(long **)(local_28 + 8) = plVar10 + 1;
  if (plVar5 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar5;
  }
  *plVar10 = lVar6;
  cVar3 = FUN_001c05cc(plVar10);
  if (cVar3 == '\0') {
LAB_0028762c:
    uVar7 = QV4::ExecutionEngine::throwTypeError(local_28);
  }
  else {
    if (param_4 == 0) {
      uVar4 = 0;
LAB_00287620:
      bVar1 = *(byte *)(*plVar10 + 0x34);
      if ((bVar1 >> 1 & 1) != 0) goto LAB_0028762c;
      if ((bVar1 & 1) != 0) {
        lVar6 = FUN_002427c4(*plVar10 + 0x20);
        if (lVar6 == 0) goto LAB_002876a0;
        FUN_0027b0a8(plVar10);
      }
      this = *(vector<QModelIndex,std::allocator<QModelIndex>> **)(*plVar10 + 0x18);
      uVar9 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
      uVar11 = uVar9 & 0xffffffff;
      uVar8 = (uint)uVar9;
      if (uVar4 != uVar8) {
        if (uVar4 < uVar8) {
          lVar6 = *(long *)this + (ulong)uVar4 * 0x18;
          if (*(long *)(this + 8) != lVar6) {
            *(long *)(this + 8) = lVar6;
          }
        }
        else {
          std::vector<QModelIndex,std::allocator<QModelIndex>>::reserve(this,(ulong)uVar4);
          while( true ) {
            if (uVar4 == (uint)uVar11) break;
            uVar11 = (ulong)((uint)uVar11 + 1);
            local_18 = 0xffffffffffffffff;
            uStack_10 = 0;
            local_8 = 0;
            std::vector<QModelIndex,std::allocator<QModelIndex>>::emplace_back<QModelIndex>
                      (*(vector<QModelIndex,std::allocator<QModelIndex>> **)(*plVar10 + 0x18),
                       (QModelIndex *)&local_18);
          }
        }
        if ((*(byte *)(*plVar10 + 0x34) & 1) != 0) {
          FUN_0027b440(plVar10);
        }
      }
    }
    else {
      uVar4 = FUN_001ebd34(param_3);
      pEVar2 = local_28;
      if (-1 < (int)uVar4) goto LAB_00287620;
      FUN_001d5efc(&local_18,"Index out of range during length set");
      FUN_00259bfc(auStack_30,local_18,uStack_10);
      FUN_0026e920(pEVar2,auStack_30);
      FUN_001be5ec(auStack_30);
    }
LAB_002876a0:
    uVar7 = 0;
  }
  *(undefined8 *)(local_28 + 8) = uStack_20;
  return uVar7;
}

