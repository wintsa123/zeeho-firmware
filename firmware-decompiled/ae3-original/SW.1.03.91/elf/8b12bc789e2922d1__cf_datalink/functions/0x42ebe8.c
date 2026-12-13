// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign 的调用。
// rea decompile_all
// name: FUN_0042ebe8
// address: 0x42ebe8
// body: available
// range: 0x42ebe8-0x42f23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42f1f4 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42f210 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42f220 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42f23c to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042ebe8(uint *param_1)

{
  string *psVar1;
  string *this;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  long *plVar7;
  byte bVar8;
  long unaff_x20;
  long lVar9;
  long lVar10;
  byte local_b1;
  long local_b0;
  uint *local_a8;
  byte *local_a0;
  undefined1 auStack_98 [24];
  long local_80;
  long *plStack_78;
  long *local_70;
  long local_68;
  undefined8 local_60;
  long *local_58;
  long local_50;
  long local_48;
  long *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long *local_20;
  long *local_18;
  long *local_10;
  long local_8;
  
  local_a0 = &local_b1;
  uVar6 = param_1[0x26];
  local_b1 = (byte)(*param_1 >> 4) & 1;
  local_a8 = param_1;
  if (uVar6 == 0x14) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
    FUN_00428210(param_1 + 2);
    if (*(long *)(local_a8 + 0x58) != *(long *)(local_a8 + 0x50)) {
      bVar8 = *local_a0;
      if (bVar8 != 0) {
        if (local_a8[0x26] == 0x12) {
          puVar2 = local_a8 + 2;
          std::__cxx11::string::_M_assign((string *)(local_a8 + 0x44),(string *)(local_a8 + 0x34));
          FUN_00428210(puVar2);
        }
        else {
          bVar8 = 0;
        }
      }
      *local_a0 = bVar8;
      FUN_0041ff08(&local_68,param_1);
      lVar10 = *(long *)(param_1 + 0x40);
      local_48 = FUN_0042c758(lVar10,0xffffffffffffffff,local_60,local_b1);
      *(long *)(*(long *)(local_68 + 0x38) + (long)local_58 * 0x30 + 8) = local_48;
      local_50 = lVar10;
      local_40 = (long *)local_48;
      FUN_0042d8e0(param_1 + 0x4c,&local_50);
      return 1;
    }
  }
  else {
    if (uVar6 == 0x15) {
      std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
      FUN_00428210(param_1 + 2);
      FUN_00428478(&local_a8);
      FUN_0041ff08(&local_50,param_1);
      uVar5 = FUN_0042c758(*(undefined8 *)(param_1 + 0x40),0xffffffffffffffff,local_48,local_b1);
      *(undefined8 *)(*(long *)(local_50 + 0x38) + (long)local_40 * 0x30 + 8) = uVar5;
      local_40 = (long *)uVar5;
      FUN_0042d8e0(param_1 + 0x4c,&local_50);
      return 1;
    }
    if (uVar6 == 0x12) {
      std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
      FUN_00428210(param_1 + 2);
      FUN_00428478(&local_a8);
      FUN_0041ff08(&local_68,param_1);
      uVar5 = FUN_0042c688(*(undefined8 *)(param_1 + 0x40));
      lVar10 = *(long *)(param_1 + 0x40);
      local_48 = FUN_0042c758(lVar10,0xffffffffffffffff,local_60,local_b1);
      *(undefined8 *)(*(long *)(local_68 + 0x38) + (long)local_58 * 0x30 + 8) = uVar5;
      *(undefined8 *)(*(long *)(lVar10 + 0x38) + local_48 * 0x30 + 8) = uVar5;
      local_50 = lVar10;
      local_40 = (long *)uVar5;
      FUN_0042d8e0(param_1 + 0x4c,&local_50);
      return 1;
    }
    if (uVar6 != 0xc) {
      return 0;
    }
    psVar1 = (string *)(param_1 + 0x34);
    this = (string *)(param_1 + 0x44);
    puVar2 = param_1 + 2;
    std::__cxx11::string::_M_assign(this,psVar1);
    FUN_00428210(puVar2);
    if (*(long *)(param_1 + 0x58) != *(long *)(param_1 + 0x50)) {
      if (param_1[0x26] != 0x1a) {
                    /* WARNING: Subroutine does not return */
        FUN_0040d388(7,"Unexpected token in brace expression.");
      }
      std::__cxx11::string::_M_assign(this,psVar1);
      FUN_00428210(puVar2);
      FUN_0041ff08(auStack_98,param_1);
      lVar10 = *(long *)(param_1 + 0x40);
      plStack_78 = (long *)FUN_0042c688(lVar10);
      local_80 = lVar10;
      local_70 = plStack_78;
      iVar4 = FUN_00429458(param_1,10);
      lVar10 = (long)iVar4;
      uVar6 = param_1[0x26];
      if (uVar6 == 0x19) {
        std::__cxx11::string::_M_assign(this,psVar1);
        bVar3 = true;
        FUN_00428210(puVar2);
        uVar6 = param_1[0x26];
        if (uVar6 == 0x1a) {
          std::__cxx11::string::_M_assign(this,psVar1);
          bVar3 = false;
          FUN_00428210(puVar2);
          iVar4 = FUN_00429458(param_1,10);
          unaff_x20 = iVar4 - lVar10;
          uVar6 = param_1[0x26];
        }
      }
      else {
        unaff_x20 = 0;
        bVar3 = false;
      }
      if (uVar6 != 0xd) {
                    /* WARNING: Subroutine does not return */
        FUN_0040d388(6,"Unexpected end of brace expression.");
      }
      std::__cxx11::string::_M_assign(this,psVar1);
      FUN_00428210(puVar2);
      bVar8 = local_b1;
      local_b1 = bVar8;
      if (local_b1 != 0) {
        if (param_1[0x26] == 0x12) {
          std::__cxx11::string::_M_assign(this,psVar1);
          FUN_00428210(puVar2);
          local_b1 = bVar8;
        }
        else {
          local_b1 = 0;
        }
      }
      if (0 < lVar10) {
        lVar9 = 0;
        do {
          FUN_0042e5a8(&local_50,auStack_98);
          lVar9 = lVar9 + 1;
          *(long *)(*(long *)(local_80 + 0x38) + (long)local_70 * 0x30 + 8) = local_48;
          local_70 = local_40;
        } while (lVar10 != lVar9);
      }
      if (bVar3) {
        FUN_0042e5a8(&local_50,auStack_98);
        plVar7 = local_40;
        uVar5 = FUN_0042c758(*(undefined8 *)(param_1 + 0x40),0xffffffffffffffff,local_48,local_b1);
        *(undefined8 *)(*(long *)(local_50 + 0x38) + (long)plVar7 * 0x30 + 8) = uVar5;
        *(undefined8 *)(*(long *)(local_80 + 0x38) + (long)local_70 * 0x30 + 8) = uVar5;
        local_70 = (long *)uVar5;
      }
      else {
        if (unaff_x20 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0040d388(7,"Invalid range in brace expression.");
        }
        uVar5 = FUN_0042c688(*(undefined8 *)(param_1 + 0x40));
        local_50 = 0;
        local_48 = 0;
        local_40 = (long *)0x0;
        uStack_38 = 0;
        local_30 = 0;
        uStack_28 = 0;
        local_20 = (long *)0x0;
        local_18 = (long *)0x0;
        local_10 = (long *)0x0;
        local_8 = 0;
        FUN_0042db58(&local_50,0);
        if (unaff_x20 == 0) {
          local_58 = local_70;
        }
        else {
          lVar10 = 0;
          do {
                    /* try { // try from 0042edf8 to 0042ee33 has its CatchHandler @ 0042f240 */
            FUN_0042e5a8(&local_68,auStack_98);
            local_b0 = FUN_0042c758(*(undefined8 *)(param_1 + 0x40),local_60,uVar5,local_b1);
            if (local_20 == local_10 + -1) {
              FUN_0042cca0(&local_50,&local_b0);
            }
            else {
              *local_20 = local_b0;
              local_20 = local_20 + 1;
            }
            lVar10 = lVar10 + 1;
            *(long *)(*(long *)(local_80 + 0x38) + (long)local_70 * 0x30 + 8) = local_b0;
            local_70 = local_58;
          } while (unaff_x20 != lVar10);
        }
        *(undefined8 *)(*(long *)(local_80 + 0x38) + (long)local_58 * 0x30 + 8) = uVar5;
        plVar7 = local_40;
        local_70 = (long *)uVar5;
        if (local_40 != local_20) {
          do {
            lVar10 = *(long *)(*(long *)(param_1 + 0x40) + 0x38);
            if (local_18 == local_20) {
              lVar9 = *(long *)(*(long *)(local_8 + -8) + 0x1f8);
              operator_delete(local_20);
              local_18 = *(long **)(local_8 + -8);
              local_10 = local_18 + 0x40;
              local_20 = local_18 + 0x3f;
              plVar7 = local_40;
              local_8 = local_8 + -8;
            }
            else {
              local_20 = local_20 + -1;
              lVar9 = *local_20;
            }
            lVar10 = lVar10 + lVar9 * 0x30;
            uVar5 = *(undefined8 *)(lVar10 + 8);
            *(undefined8 *)(lVar10 + 8) = *(undefined8 *)(lVar10 + 0x10);
            *(undefined8 *)(lVar10 + 0x10) = uVar5;
          } while (plVar7 != local_20);
        }
        FUN_0042a0f8(&local_50);
      }
      FUN_0042d8e0(param_1 + 0x4c,&local_80);
      return 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0040d388(10,"Nothing to repeat before a quantifier.");
}

