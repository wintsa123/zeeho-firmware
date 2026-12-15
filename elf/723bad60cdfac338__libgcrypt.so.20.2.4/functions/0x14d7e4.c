// 功能：功能未能确认；可见对 gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_0014d7e4
// address: 0x14d7e4
// body: available
// range: 0x14d7e4-0x14dcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014d7e4(long param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
                undefined4 param_5,long param_6)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  int local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  undefined8 local_60;
  undefined8 local_58;
  ulong local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  ulong local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  ulong local_10;
  undefined8 local_8;
  
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0xc) >> 2 & 1) == 0)) {
    return 0x4f;
  }
  FUN_00168ff8(auStack_90);
  FUN_00168ff8(auStack_78);
  uVar3 = FUN_0016875c(0);
  uVar4 = FUN_00168750(0);
  uVar5 = FUN_00168750(0);
  uVar6 = FUN_0016875c(0);
  lVar7 = FUN_00169368(*param_2,param_2[1],0,*(undefined8 *)(param_2 + 2),
                       *(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 6));
  if (*(int *)(lVar7 + 0xc) + 7U >> 3 == 0x20) {
    iVar1 = FUN_0014d460(&local_a8,*(undefined8 *)(param_2 + 0x1a),lVar7);
    if (iVar1 == 0) {
      FUN_001657c4(uVar3,local_a8,0x20,0);
      if (param_6 == 0) {
        FUN_0016a20c(auStack_78,uVar3,param_2 + 8,lVar7);
        iVar1 = FUN_0014cd24(auStack_78,lVar7,uVar4,uVar5,0,&local_98,&local_b0);
        if (iVar1 != 0) goto LAB_0014dbb0;
        iVar1 = FUN_0010fc48(1);
        if (iVar1 != 0) {
          FUN_0010e1e8("  e_pk",local_98,local_b0);
        }
      }
      else {
        iVar1 = FUN_0014d208(param_6,lVar7,auStack_78,&local_98);
        if (iVar1 != 0) goto LAB_0014dbb0;
        iVar1 = FUN_0010fc48(1);
        if (iVar1 != 0) {
          FUN_0010e1e8("* e_pk",local_98,local_b0);
        }
        iVar1 = FUN_0016a988(auStack_78,lVar7);
        if (iVar1 == 0) {
          iVar1 = 0xc3;
          goto LAB_0014dbb0;
        }
      }
      uVar8 = FUN_0016807c(param_1,&local_b8);
      uVar9 = (ulong)(local_b8 + 7U >> 3);
      iVar1 = FUN_0010fc48(1);
      if (iVar1 != 0) {
        FUN_0010e1e8("     m",uVar8,uVar9);
      }
      local_58 = 0x20;
      local_50 = 0x20;
      local_48 = local_a8;
      local_30 = uVar9;
      local_28 = uVar8;
      iVar1 = FUN_0011fbcc(param_5,0,local_a8,&local_60,2);
      if (iVar1 == 0) {
        FUN_0014cbf0(local_a8,0x40);
        iVar1 = FUN_0010fc48(1);
        if (iVar1 != 0) {
          FUN_0010e1e8(&DAT_001804fe,local_a8,0x40);
        }
        FUN_001657c4(uVar6,local_a8,0x40,0);
        FUN_0016a20c(auStack_90,uVar6,param_2 + 8,lVar7);
        iVar1 = FUN_0010fc48(1);
        if (iVar1 != 0) {
          FUN_00169788(&DAT_00180500,auStack_90,lVar7);
        }
        iVar1 = FUN_0014cd24(auStack_90,lVar7,uVar4,uVar5,0,&local_a0,&local_b4);
        if (iVar1 == 0) {
          iVar1 = FUN_0010fc48(1);
          if (iVar1 != 0) {
            FUN_0010e1e8("   e_r",local_a0,local_b4);
          }
          local_48 = local_a0;
          local_50 = (ulong)local_b4;
          local_28 = local_98;
          local_30 = (ulong)local_b0;
          local_58 = 0;
          local_38 = 0;
          local_18 = 0;
          local_10 = uVar9;
          local_8 = uVar8;
          iVar1 = FUN_0011fbcc(param_5,0,local_a8,&local_60,3);
          if (iVar1 == 0) {
            FUN_00167f60(param_3,local_a0,local_b4 << 3);
            local_a0 = 0;
            FUN_0014cbf0(local_a8,0x40);
            iVar1 = FUN_0010fc48(1);
            if (iVar1 != 0) {
              FUN_0010e1e8(" H(R+)",local_a8,0x40);
            }
            FUN_001657c4(param_4,local_a8,0x40,0);
            FUN_0016429c(param_4,param_4,uVar3,*(undefined8 *)(param_2 + 0xe));
            FUN_001626e4(param_4,param_4,uVar6,*(undefined8 *)(param_2 + 0xe));
            lVar10 = FUN_00165794(param_4,0x20,&local_ac,0);
            if (lVar10 == 0) {
              iVar1 = gpg_err_code_from_syserror();
            }
            else {
              local_b4 = local_ac;
              iVar1 = 0;
              local_a0 = lVar10;
            }
            if (iVar1 == 0) {
              iVar2 = FUN_0010fc48(1);
              if (iVar2 != 0) {
                FUN_0010e1e8("   e_s",local_a0,local_b4);
              }
              FUN_00167f60(param_4,local_a0,local_b4 << 3);
              local_a0 = 0;
            }
          }
        }
      }
    }
  }
  else {
    iVar1 = 0x3f;
  }
LAB_0014dbb0:
  FUN_00168768(uVar3);
  FUN_00168768(uVar4);
  FUN_00168768(uVar5);
  FUN_00168768(uVar6);
  FUN_0010f0e4(local_a8);
  FUN_001694a4(lVar7);
  FUN_00169064(auStack_90);
  FUN_00169064(auStack_78);
  FUN_0010f0e4(local_98);
  FUN_0010f0e4(local_a0);
  return iVar1;
}

