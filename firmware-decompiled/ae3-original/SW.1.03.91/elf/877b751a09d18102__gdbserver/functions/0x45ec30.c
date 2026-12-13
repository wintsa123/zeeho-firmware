// 功能：功能未能确认；函数体调用了 FUN_00430988、FUN_00425044。
// rea decompile_all
// name: FUN_0045ec30
// address: 0x45ec30
// body: available
// range: 0x45ec30-0x45ef7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0045ec30(long param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long local_a8;
  uint local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_18;
  int local_c;
  long local_8;
  
  local_a8 = param_1;
  local_8 = FUN_00430988();
  local_c = 0;
  local_18 = FUN_00425044(local_a8);
  if (*(int *)(local_18 + 0x50) == 0) {
    if ((*(int *)(local_a8 + 0x30) != 1) || (*(int *)(local_a8 + 0x38) == 0)) {
      return 0;
    }
    local_94 = *(uint *)(local_18 + 0x18);
  }
  else {
    local_94 = *(uint *)(local_18 + 0x54);
  }
  if ((local_94 & 0xff) == 0x7f) {
    if ((((int)local_94 >> 8 & 0xffU) == 5) && (iVar2 = FUN_0047234c(local_94), iVar2 != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      if (DAT_004ce358 != 0) {
        FUN_0045c940(&local_78,local_a8);
        local_d0 = local_78;
        uStack_c8 = uStack_70;
        local_c0 = local_68;
        uVar4 = FUN_0043d920(&local_d0);
        FUN_0040b5b8("GPS: lwp %s had stopped with extended status: no pending signal\n",uVar4);
      }
      uVar3 = 0;
    }
    else {
      local_c = FUN_00418800((int)local_94 >> 8 & 0xff);
      if ((*(int *)(local_8 + 0x514) == 0) ||
         (*(int *)(local_8 + ((long)local_c + 0xac) * 4 + 4) != 0)) {
        if ((*(int *)(local_8 + 0x514) == 0) && ((local_c == 5 || (local_c == 2)))) {
          if (DAT_004ce358 != 0) {
            FUN_0045c940(&local_48,local_a8);
            local_d0 = local_48;
            uStack_c8 = uStack_40;
            local_c0 = local_38;
            uVar4 = FUN_0043d920(&local_d0);
            uVar5 = FUN_00418668(local_c);
            FUN_0040b5b8("GPS: lwp %s had signal %s, but we don\'t know if we should pass it. Default to not.\n"
                         ,uVar4,uVar5);
          }
          uVar3 = 0;
        }
        else {
          if (DAT_004ce358 != 0) {
            FUN_0045c940(&local_30,local_a8);
            local_d0 = local_30;
            uStack_c8 = uStack_28;
            local_c0 = local_20;
            uVar4 = FUN_0043d920(&local_d0);
            uVar5 = FUN_00418668(local_c);
            FUN_0040b5b8("GPS: lwp %s has pending signal %s: delivering it.\n",uVar4,uVar5);
          }
          uVar3 = (int)local_94 >> 8 & 0xff;
        }
      }
      else {
        if (DAT_004ce358 != 0) {
          FUN_0045c940(&local_60,local_a8);
          local_d0 = local_60;
          uStack_c8 = uStack_58;
          local_c0 = local_50;
          uVar4 = FUN_0043d920(&local_d0);
          uVar5 = FUN_00418668(local_c);
          FUN_0040b5b8("GPS: lwp %s had signal %s, but it is in nopass state\n",uVar4,uVar5);
        }
        uVar3 = 0;
      }
    }
  }
  else {
    if (DAT_004ce358 != 0) {
      FUN_0045c940(&local_90,local_a8);
      local_d0 = local_90;
      uStack_c8 = uStack_88;
      local_c0 = local_80;
      uVar4 = FUN_0043d920(&local_d0);
      FUN_0040b5b8("GPS: lwp %s hasn\'t stopped: no pending signal\n",uVar4);
    }
    uVar3 = 0;
  }
  return uVar3;
}

