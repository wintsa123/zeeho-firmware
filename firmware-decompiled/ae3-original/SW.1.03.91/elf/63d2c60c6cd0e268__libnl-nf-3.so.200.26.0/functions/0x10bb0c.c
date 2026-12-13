// 功能：功能未能确认；可见对 nfnl_log_msg_alloc、nlmsg_parse 的调用。
// rea decompile_all
// name: nfnlmsg_log_msg_parse
// address: 0x10bb0c
// body: available
// range: 0x10bb0c-0x10bd4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int nfnlmsg_log_msg_parse(long param_1,long *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  short *psVar6;
  ulong *puVar7;
  ushort *puVar8;
  undefined8 uVar9;
  ulong local_a0;
  ulong uStack_98;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  
  lVar5 = nfnl_log_msg_alloc();
  if (lVar5 == 0) {
    return -5;
  }
  *(uint *)(lVar5 + 0x28) = (uint)*(ushort *)(param_1 + 4);
  iVar2 = nlmsg_parse(param_1,4,auStack_90,0x11,&DAT_00122bb0);
  if (iVar2 < 0) {
LAB_0010bd08:
    nfnl_log_msg_put(lVar5);
  }
  else {
    uVar3 = nfnlmsg_family(param_1);
    nfnl_log_msg_set_family(lVar5,uVar3);
    if (local_88 != 0) {
      psVar6 = (short *)nla_data();
      if (*psVar6 != 0) {
        nfnl_log_msg_set_hwproto(lVar5);
      }
      nfnl_log_msg_set_hook(lVar5,(char)psVar6[1]);
    }
    if (local_80 != 0) {
      uVar4 = nla_get_u32();
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      nfnl_log_msg_set_mark(lVar5,uVar4 >> 0x10 | uVar4 << 0x10);
    }
    if (local_78 != 0) {
      puVar7 = (ulong *)nla_data();
      uVar1 = (*puVar7 & 0xff00ff00ff00ff00) >> 8 | (*puVar7 & 0xff00ff00ff00ff) << 8;
      uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
      local_a0 = uVar1 >> 0x20 | uVar1 << 0x20;
      uVar1 = (puVar7[1] & 0xff00ff00ff00ff00) >> 8 | (puVar7[1] & 0xff00ff00ff00ff) << 8;
      uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
      uStack_98 = uVar1 >> 0x20 | uVar1 << 0x20;
      nfnl_log_msg_set_timestamp(lVar5,&local_a0);
    }
    if (local_70 != 0) {
      uVar4 = nla_get_u32();
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      nfnl_log_msg_set_indev(lVar5,uVar4 >> 0x10 | uVar4 << 0x10);
    }
    if (local_68 != 0) {
      uVar4 = nla_get_u32();
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      nfnl_log_msg_set_outdev(lVar5,uVar4 >> 0x10 | uVar4 << 0x10);
    }
    if (local_60 != 0) {
      uVar4 = nla_get_u32();
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      nfnl_log_msg_set_physindev(lVar5,uVar4 >> 0x10 | uVar4 << 0x10);
    }
    if (local_58 != 0) {
      uVar4 = nla_get_u32();
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      nfnl_log_msg_set_physoutdev(lVar5,uVar4 >> 0x10 | uVar4 << 0x10);
    }
    if (local_50 != 0) {
      puVar8 = (ushort *)nla_data();
      nfnl_log_msg_set_hwaddr(lVar5,puVar8 + 2,*puVar8 >> 8 | *puVar8 << 8);
    }
    if (local_48 != 0) {
      uVar9 = nla_data(local_48);
      uVar3 = nla_len(local_48);
      iVar2 = nfnl_log_msg_set_payload(lVar5,uVar9,uVar3);
      if (iVar2 < 0) goto LAB_0010bd08;
    }
    if (local_40 != 0) {
      uVar9 = nla_data();
      iVar2 = nfnl_log_msg_set_prefix(lVar5,uVar9);
      if (iVar2 < 0) goto LAB_0010bd08;
    }
    if (local_38 != 0) {
      uVar4 = nla_get_u32();
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      nfnl_log_msg_set_uid(lVar5,uVar4 >> 0x10 | uVar4 << 0x10);
    }
    if (local_20 != 0) {
      uVar4 = nla_get_u32();
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      nfnl_log_msg_set_gid(lVar5,uVar4 >> 0x10 | uVar4 << 0x10);
    }
    if (local_30 != 0) {
      uVar4 = nla_get_u32();
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      nfnl_log_msg_set_seq(lVar5,uVar4 >> 0x10 | uVar4 << 0x10);
    }
    if (local_28 != 0) {
      uVar4 = nla_get_u32();
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      nfnl_log_msg_set_seq_global(lVar5,uVar4 >> 0x10 | uVar4 << 0x10);
    }
    iVar2 = 0;
    *param_2 = lVar5;
  }
  return iVar2;
}

