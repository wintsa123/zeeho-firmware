// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、size 的调用。
// rea decompile_all
// name: FUN_00289134
// address: 0x289134
// body: available
// range: 0x289134-0x28934b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00289134(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;
  ExecutionEngine *pEVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  ExecutionEngine *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 local_70 [16];
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined1 local_10 [16];
  
  FUN_001c0778(&local_90,param_1);
  plVar8 = (long *)FUN_00274394(param_2);
  plVar11 = *(long **)(local_90 + 8);
  *(long **)(local_90 + 8) = plVar11 + 1;
  if (plVar8 == (long *)0x0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *plVar8;
  }
  *plVar11 = lVar9;
  cVar5 = FUN_001c05cc(plVar11);
  if (cVar5 == '\0') {
LAB_002891a4:
    uVar10 = QV4::ExecutionEngine::throwTypeError(local_90);
  }
  else {
    uVar6 = 0;
    if ((param_4 == 0) || (uVar6 = FUN_001ebd34(param_3), pEVar3 = local_90, -1 < (int)uVar6)) {
      bVar2 = *(byte *)(*plVar11 + 0x34);
      if ((bVar2 >> 1 & 1) != 0) goto LAB_002891a4;
      if ((bVar2 & 1) != 0) {
        lVar9 = FUN_002427c4(*plVar11 + 0x20);
        if (lVar9 == 0) goto LAB_00289218;
        FUN_00277fa4(plVar11);
      }
      uVar7 = std::vector<bool,std::allocator<bool>>::size
                        (*(vector<bool,std::allocator<bool>> **)(*plVar11 + 0x18));
      if (uVar6 != uVar7) {
        if (uVar6 < uVar7) {
          puVar12 = *(undefined8 **)(*plVar11 + 0x18);
          local_80 = *puVar12;
          local_78 = *(undefined4 *)(puVar12 + 1);
          local_70 = FUN_00273f04(&local_80,uVar6);
          uVar10 = local_70._0_8_;
          uVar4 = local_70._8_4_;
          local_58 = local_70._8_4_;
          uVar13 = *(undefined8 *)(*(long *)(*plVar11 + 0x18) + 0x10);
          uVar1 = *(undefined4 *)(*(long *)(*plVar11 + 0x18) + 0x18);
          local_60 = uVar10;
          local_50 = uVar13;
          local_48 = uVar1;
          cVar5 = FUN_00273ea0(&local_60,&local_50);
          if (cVar5 != '\0') {
            local_28 = *(undefined4 *)(puVar12 + 3);
            local_30 = puVar12[2];
            local_38 = uVar4;
            local_40 = uVar10;
            local_20 = uVar13;
            local_18 = uVar1;
            local_10 = std::__copy_move<false,false,std::random_access_iterator_tag>::
                       __copy_m<std::_Bit_iterator,std::_Bit_iterator>
                                 (uVar13,CONCAT44(uStack_14,uVar1),local_30,
                                  CONCAT44(uStack_24,local_28),uVar10,CONCAT44(uStack_34,uVar4));
            puVar12[2] = local_10._0_8_;
            *(undefined4 *)(puVar12 + 3) = local_10._8_4_;
          }
        }
        else {
          std::vector<bool,std::allocator<bool>>::reserve
                    (*(vector<bool,std::allocator<bool>> **)(*plVar11 + 0x18),(ulong)uVar6);
          while( true ) {
            if (uVar6 == uVar7) break;
            uVar7 = uVar7 + 1;
            std::vector<bool,std::allocator<bool>>::push_back
                      (*(vector<bool,std::allocator<bool>> **)(*plVar11 + 0x18),false);
          }
        }
        if ((*(byte *)(*plVar11 + 0x34) & 1) != 0) {
          FUN_00278318(plVar11);
        }
      }
    }
    else {
      FUN_001d5efc(local_10,"Index out of range during length set");
      FUN_00259bfc(&local_20,local_10._0_8_,local_10._8_8_);
      FUN_0026e920(pEVar3,&local_20);
      FUN_001be5ec(&local_20);
    }
LAB_00289218:
    uVar10 = 0;
  }
  *(undefined8 *)(local_90 + 8) = uStack_88;
  return uVar10;
}

