// 功能：功能未能确认；可见对 nl_cache_mngt_require_safe、nl_new_line 的调用。
// rea decompile_all
// name: FUN_0010bda0
// address: 0x10bda0
// body: available
// range: 0x10bda0-0x10c0f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010bda0(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [64];
  
  lVar1 = nl_cache_mngt_require_safe("route/link");
  nl_new_line(param_2);
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xb & 1) != 0) {
    nl_dump(param_2,&DAT_00110393,*(undefined8 *)(param_1 + 0x80));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 5 & 1) != 0) {
    if (lVar1 == 0) {
      nl_dump(param_2,"IN=%d ",*(undefined4 *)(param_1 + 0x50));
    }
    else {
      uVar2 = rtnl_link_i2name(lVar1,*(undefined4 *)(param_1 + 0x50),auStack_40,0x40);
      nl_dump(param_2,"IN=%s ",uVar2);
    }
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 7 & 1) != 0) {
    if (lVar1 == 0) {
      nl_dump(param_2,"IN=%d ",*(undefined4 *)(param_1 + 0x58));
    }
    else {
      uVar2 = rtnl_link_i2name(lVar1,*(undefined4 *)(param_1 + 0x58),auStack_40,0x40);
      nl_dump(param_2,"PHYSIN=%s ",uVar2);
    }
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 6 & 1) != 0) {
    if (lVar1 == 0) {
      nl_dump(param_2,"OUT=%d ",*(undefined4 *)(param_1 + 0x54));
    }
    else {
      uVar2 = rtnl_link_i2name(lVar1,*(undefined4 *)(param_1 + 0x54),auStack_40,0x40);
      nl_dump(param_2,"OUT=%s ",uVar2);
    }
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 8 & 1) != 0) {
    if (lVar1 == 0) {
      nl_dump(param_2,"PHYSOUT=%d ",*(undefined4 *)(param_1 + 0x5c));
    }
    else {
      uVar2 = rtnl_link_i2name(lVar1,*(undefined4 *)(param_1 + 0x5c),auStack_40,0x40);
      nl_dump(param_2,"PHYSOUT=%s ",uVar2);
    }
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 9 & 1) != 0) {
    nl_dump(param_2,&DAT_0011069e);
    for (lVar3 = 0; (int)lVar3 < *(int *)(param_1 + 0x68); lVar3 = lVar3 + 1) {
      uVar4 = 0x3a;
      if ((int)lVar3 == 0) {
        uVar4 = 0x3d;
      }
      nl_dump(param_2,"%c%02x",uVar4,*(undefined1 *)(param_1 + lVar3 + 0x60));
    }
    nl_dump(param_2,&DAT_0011032f);
  }
  if ((*(ulong *)(param_1 + 0x30) & 1) != 0) {
    uVar2 = nl_af2str(*(undefined1 *)(param_1 + 0x38),auStack_40,0x40);
    nl_dump(param_2,"FAMILY=%s ",uVar2);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 1 & 1) != 0) {
    uVar2 = nl_ether_proto2str(*(ushort *)(param_1 + 0x3a) >> 8 | *(ushort *)(param_1 + 0x3a) << 8,
                               auStack_40,0x40);
    nl_dump(param_2,"HWPROTO=%s ",uVar2);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 2 & 1) != 0) {
    uVar2 = nfnl_inet_hook2str(*(undefined1 *)(param_1 + 0x39),auStack_40,0x40);
    nl_dump(param_2,"HOOK=%s ",uVar2);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 3 & 1) != 0) {
    nl_dump(param_2,"MARK=%u ",*(undefined4 *)(param_1 + 0x3c));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 10 & 1) != 0) {
    nl_dump(param_2,"PAYLOADLEN=%d ",*(undefined4 *)(param_1 + 0x78));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xc & 1) != 0) {
    nl_dump(param_2,"UID=%u ",*(undefined4 *)(param_1 + 0x88));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xd & 1) != 0) {
    nl_dump(param_2,"GID=%u ",*(undefined4 *)(param_1 + 0x8c));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xe & 1) != 0) {
    nl_dump(param_2,"SEQ=%d ",*(undefined4 *)(param_1 + 0x90));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xf & 1) != 0) {
    nl_dump(param_2,"SEQGLOBAL=%d ",*(undefined4 *)(param_1 + 0x94));
  }
  nl_dump(param_2,"\n");
  if (lVar1 != 0) {
    nl_cache_put(lVar1);
  }
  return;
}

