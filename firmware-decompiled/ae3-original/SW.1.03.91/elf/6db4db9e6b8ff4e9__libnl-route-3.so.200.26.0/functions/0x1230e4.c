// 功能：功能未能确认；可见对 nla_get_u32、nl_data_alloc_attr 的调用。
// rea decompile_all
// name: FUN_001230e4
// address: 0x1230e4
// body: available
// range: 0x1230e4-0x12329b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001230e4(undefined8 param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_58 [8];
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  uVar4 = FUN_001470a4(auStack_58,10,param_1,&DAT_001699f0);
  if ((int)uVar4 < 0) {
    return uVar4;
  }
  if (local_38 != 0) {
    uVar2 = nla_get_u32();
    *param_2 = uVar2;
    param_2[0x12] = param_2[0x12] | 1;
  }
  if (local_30 == 0) {
LAB_0012315c:
    if (local_8 != 0) {
      lVar5 = nl_data_alloc_attr();
      *(long *)(param_2 + 8) = lVar5;
      if (lVar5 == 0) goto LAB_00123140;
      param_2[0x12] = param_2[0x12] | 0x200;
    }
    if (local_48 != 0) {
      uVar2 = nla_get_u32();
      param_2[1] = uVar2;
      param_2[0x12] = param_2[0x12] | 2;
    }
    if (local_50 != 0) {
      uVar2 = nla_get_u32();
      param_2[2] = uVar2;
      param_2[0x12] = param_2[0x12] | 4;
    }
    if (local_40 != 0) {
      uVar2 = nla_get_u32();
      param_2[3] = uVar2;
      param_2[0x12] = param_2[0x12] | 8;
    }
    if (local_20 != 0) {
      param_2[0x12] = param_2[0x12] | 0x40;
      uVar4 = rtnl_act_parse(param_2 + 10);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    if (local_28 != 0) {
      lVar5 = nl_data_alloc_attr();
      *(long *)(param_2 + 0xc) = lVar5;
      if (lVar5 == 0) goto LAB_00123140;
      param_2[0x12] = param_2[0x12] | 0x80;
    }
    if (local_10 != 0) {
      if (local_30 == 0) {
        return 0xfffffff2;
      }
      bVar1 = *(byte *)(*(long *)(*(long *)(param_2 + 6) + 8) + 2);
      iVar3 = nla_len();
      if ((ulong)(long)iVar3 < ((ulong)bVar1 + 2) * 8) {
        return 0xfffffff9;
      }
      lVar5 = nl_data_alloc_attr(local_10);
      *(long *)(param_2 + 4) = lVar5;
      if (lVar5 == 0) goto LAB_00123140;
      param_2[0x12] = param_2[0x12] | 0x10;
    }
    if (local_18 != 0) {
      nla_strlcpy(param_2 + 0xe,local_18,0x10);
      param_2[0x12] = param_2[0x12] | 0x100;
    }
    uVar4 = 0;
  }
  else {
    lVar5 = nl_data_alloc_attr();
    *(long *)(param_2 + 6) = lVar5;
    if (lVar5 != 0) {
      param_2[0x12] = param_2[0x12] | 0x20;
      goto LAB_0012315c;
    }
LAB_00123140:
    uVar4 = 0xfffffffb;
  }
  return uVar4;
}

