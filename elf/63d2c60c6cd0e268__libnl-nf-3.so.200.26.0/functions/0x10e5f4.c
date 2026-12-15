// 功能：功能未能确认；可见对 nfnl_exp_alloc、nlmsg_parse 的调用。
// rea decompile_all
// name: nfnlmsg_exp_parse
// address: 0x10e5f4
// body: available
// range: 0x10e5f4-0x10e7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int nfnlmsg_exp_parse(long param_1,long *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auStack_c8 [8];
  long local_c0;
  long local_b8;
  undefined1 auStack_b0 [8];
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  
  lVar4 = nfnl_exp_alloc();
  if (lVar4 == 0) {
    return -5;
  }
  *(uint *)(lVar4 + 0x28) = (uint)*(ushort *)(param_1 + 4);
  iVar1 = nlmsg_parse(param_1,4,auStack_b0,0xb,&DAT_001230ec);
  if (-1 < iVar1) {
    uVar2 = nfnlmsg_family(param_1);
    nfnl_exp_set_family(lVar4,uVar2);
    if ((((local_a0 == 0) || (iVar1 = FUN_0010dda8(lVar4,0), -1 < iVar1)) &&
        ((local_a8 == 0 || (iVar1 = FUN_0010dda8(lVar4,1), -1 < iVar1)))) &&
       ((local_98 == 0 || (iVar1 = FUN_0010dda8(lVar4,2), -1 < iVar1)))) {
      if (local_60 == 0) {
LAB_0010e680:
        if (local_68 != 0) {
          uVar3 = nla_get_u32();
          uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
          nfnl_exp_set_class(lVar4,uVar3 >> 0x10 | uVar3 << 0x10);
        }
        if (local_58 != 0) {
          uVar5 = nla_data();
          nfnl_exp_set_fn(lVar4,uVar5);
        }
        if (local_90 != 0) {
          uVar3 = nla_get_u32();
          uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
          nfnl_exp_set_timeout(lVar4,uVar3 >> 0x10 | uVar3 << 0x10);
        }
        if (local_88 != 0) {
          uVar3 = nla_get_u32();
          uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
          nfnl_exp_set_id(lVar4,uVar3 >> 0x10 | uVar3 << 0x10);
        }
        if (local_80 != 0) {
          uVar5 = nla_data();
          nfnl_exp_set_helper_name(lVar4,uVar5);
        }
        if (local_78 != 0) {
          uVar3 = nla_get_u16();
          nfnl_exp_set_zone(lVar4,(uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8);
        }
        if (local_70 != 0) {
          uVar3 = nla_get_u32();
          uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
          nfnl_exp_set_flags(lVar4,uVar3 >> 0x10 | uVar3 << 0x10);
        }
        *param_2 = lVar4;
        return 0;
      }
      iVar1 = nla_parse_nested(auStack_c8,2,local_98,&DAT_00123134);
      if (-1 < iVar1) {
        if (local_c0 != 0) {
          uVar2 = nla_get_u32();
          nfnl_exp_set_nat_dir(lVar4,uVar2);
        }
        if ((local_b8 == 0) || (iVar1 = FUN_0010dda8(lVar4,3), -1 < iVar1)) goto LAB_0010e680;
      }
    }
  }
  nfnl_exp_put(lVar4);
  return iVar1;
}

