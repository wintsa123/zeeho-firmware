// 功能：功能未能确认；可见对 rtnl_neigh_alloc、nlmsg_data 的调用。
// rea decompile_all
// name: rtnl_neigh_parse
// address: 0x13ab18
// body: available
// range: 0x13ab18-0x13ad07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int rtnl_neigh_parse(long param_1,long *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined1 auStack_50 [8];
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_8;
  
  lVar4 = rtnl_neigh_alloc();
  if (lVar4 != 0) {
    *(uint *)(lVar4 + 0x28) = (uint)*(ushort *)(param_1 + 4);
    pbVar5 = (byte *)nlmsg_data(param_1);
    iVar2 = nlmsg_parse(param_1,0xc,auStack_50,9,&DAT_0016abc0);
    if (iVar2 < 0) goto LAB_0013acfc;
    *(uint *)(lVar4 + 0x38) = (uint)*pbVar5;
    *(undefined4 *)(lVar4 + 0x3c) = *(undefined4 *)(pbVar5 + 4);
    *(undefined2 *)(lVar4 + 0x40) = *(undefined2 *)(pbVar5 + 8);
    *(byte *)(lVar4 + 0x42) = pbVar5[10];
    *(byte *)(lVar4 + 0x43) = pbVar5[0xb];
    *(ulong *)(lVar4 + 0x30) = *(ulong *)(lVar4 + 0x30) | 0xe3;
    if (local_40 != 0) {
      lVar6 = nl_addr_alloc_attr(local_40,0);
      *(long *)(lVar4 + 0x48) = lVar6;
      if (lVar6 == 0) goto LAB_0013acf8;
      uVar3 = nl_addr_guess_family();
      nl_addr_set_family(lVar6,uVar3);
      *(ulong *)(lVar4 + 0x30) = *(ulong *)(lVar4 + 0x30) | 4;
    }
    if (local_48 == 0) {
LAB_0013ac08:
      if (local_38 != 0) {
        puVar7 = (undefined4 *)nla_data();
        *(undefined4 *)(lVar4 + 0x5c) = *puVar7;
        *(undefined4 *)(lVar4 + 0x60) = puVar7[1];
        uVar3 = puVar7[3];
        *(undefined4 *)(lVar4 + 100) = puVar7[2];
        *(undefined4 *)(lVar4 + 0x68) = uVar3;
        *(ulong *)(lVar4 + 0x30) = *(ulong *)(lVar4 + 0x30) | 0x10;
      }
      if (local_30 != 0) {
        uVar3 = nla_get_u32();
        *(undefined4 *)(lVar4 + 0x58) = uVar3;
        *(ulong *)(lVar4 + 0x30) = *(ulong *)(lVar4 + 0x30) | 0x100;
      }
      if (local_28 != 0) {
        uVar1 = nla_get_u16();
        *(undefined2 *)(lVar4 + 0x78) = uVar1;
        *(ulong *)(lVar4 + 0x30) = *(ulong *)(lVar4 + 0x30) | 0x400;
      }
      if (*(int *)(lVar4 + 0x38) == 7) {
        if (local_8 == 0) {
          lVar6 = nl_cache_mngt_require_safe("route/link");
          if (lVar6 != 0) {
            lVar8 = rtnl_link_get(lVar6,*(undefined4 *)(lVar4 + 0x3c));
            if (lVar8 != 0) {
              *(undefined4 *)(lVar4 + 0x74) = *(undefined4 *)(lVar8 + 0x70);
              rtnl_link_put();
              *(ulong *)(lVar4 + 0x30) = *(ulong *)(lVar4 + 0x30) | 0x200;
            }
            nl_cache_put(lVar6);
          }
        }
        else {
          uVar3 = nla_get_u32();
          *(undefined4 *)(lVar4 + 0x74) = uVar3;
          *(ulong *)(lVar4 + 0x30) = *(ulong *)(lVar4 + 0x30) | 0x200;
        }
      }
      *param_2 = lVar4;
      return 0;
    }
    lVar6 = nl_addr_alloc_attr(local_48,*(undefined4 *)(lVar4 + 0x38));
    *(long *)(lVar4 + 0x50) = lVar6;
    if (lVar6 != 0) {
      *(ulong *)(lVar4 + 0x30) = *(ulong *)(lVar4 + 0x30) | 8;
      goto LAB_0013ac08;
    }
  }
LAB_0013acf8:
  iVar2 = -5;
LAB_0013acfc:
  rtnl_neigh_put(lVar4);
  return iVar2;
}

