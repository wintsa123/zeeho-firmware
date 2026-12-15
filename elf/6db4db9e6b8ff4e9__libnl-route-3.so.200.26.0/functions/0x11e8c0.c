// 功能：功能未能确认；可见对 rtnl_addr_alloc、nlmsg_parse 的调用。
// rea decompile_all
// name: FUN_0011e8c0
// address: 0x11e8c0
// body: available
// range: 0x11e8c0-0x11ebc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011e8c0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined4 local_4c;
  undefined1 auStack_48 [8];
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar5 = rtnl_addr_alloc();
  if (lVar5 == 0) {
    return -5;
  }
  *(uint *)(lVar5 + 0x28) = (uint)*(ushort *)(param_3 + 4);
  iVar3 = nlmsg_parse(param_3,8,auStack_48,8,&DAT_001691d8);
  if (iVar3 < 0) goto LAB_0011eb28;
  pcVar6 = (char *)nlmsg_data(param_3);
  cVar2 = *pcVar6;
  *(char *)(lVar5 + 0x38) = cVar2;
  *(char *)(lVar5 + 0x39) = pcVar6[1];
  *(char *)(lVar5 + 0x3a) = pcVar6[3];
  if (local_8 == 0) {
    uVar4 = (uint)(byte)pcVar6[2];
  }
  else {
    uVar4 = nla_get_u32();
  }
  *(uint *)(lVar5 + 0x3c) = uVar4;
  *(undefined4 *)(lVar5 + 0x40) = *(undefined4 *)(pcVar6 + 4);
  *(undefined8 *)(lVar5 + 0x30) = 0x1f;
  if (local_30 != 0) {
    nla_strlcpy(lVar5 + 0x80,local_30,0x10);
    *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x20;
  }
  if (local_18 != 0) {
    puVar7 = (undefined4 *)nla_data();
    *(undefined4 *)(lVar5 + 0x70) = *puVar7;
    *(undefined4 *)(lVar5 + 0x74) = puVar7[1];
    uVar1 = puVar7[3];
    *(undefined4 *)(lVar5 + 0x78) = puVar7[2];
    *(undefined4 *)(lVar5 + 0x7c) = uVar1;
    *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x40;
  }
  if (cVar2 == '\x02') {
    local_4c = 0;
    if (local_38 == 0) {
      uVar8 = nl_addr_build(2,&local_4c,4);
    }
    else {
      uVar8 = nl_addr_alloc_attr(local_38,2);
    }
    *(undefined8 *)(lVar5 + 0x50) = uVar8;
    if (*(long *)(lVar5 + 0x50) != 0) {
      *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x100;
      if (local_40 == 0) {
        uVar8 = nl_addr_build(2,&local_4c,4);
      }
      else {
        uVar8 = nl_addr_alloc_attr(local_40,2);
      }
      *(undefined8 *)(lVar5 + 0x48) = uVar8;
      if (*(long *)(lVar5 + 0x48) != 0) {
        iVar3 = nl_addr_cmp(*(undefined8 *)(lVar5 + 0x50));
        if (iVar3 == 0) {
          nl_addr_put(*(undefined8 *)(lVar5 + 0x48));
          *(undefined8 *)(lVar5 + 0x48) = 0;
        }
        else {
          *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x80;
        }
        lVar10 = *(long *)(lVar5 + 0x50);
        goto LAB_0011ea10;
      }
    }
  }
  else {
    if (local_38 == 0) {
      lVar10 = 0;
    }
    else {
      lVar10 = nl_addr_alloc_attr(local_38,cVar2);
      *(long *)(lVar5 + 0x50) = lVar10;
      if (lVar10 == 0) goto LAB_0011eb24;
      *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x100;
    }
    if (local_40 == 0) {
LAB_0011ea10:
      if (lVar10 != 0) {
LAB_0011eb88:
        nl_addr_set_prefixlen(lVar10,*(undefined1 *)(lVar5 + 0x39));
      }
      if (local_28 != 0) {
        lVar10 = nl_addr_alloc_attr(local_28,cVar2);
        *(long *)(lVar5 + 0x58) = lVar10;
        if (lVar10 == 0) goto LAB_0011eb24;
        *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x200;
      }
      if (local_10 != 0) {
        lVar10 = nl_addr_alloc_attr(local_10,cVar2);
        *(long *)(lVar5 + 0x68) = lVar10;
        if (lVar10 == 0) goto LAB_0011eb24;
        *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x400;
      }
      if (local_20 != 0) {
        lVar10 = nl_addr_alloc_attr(local_20,cVar2);
        *(long *)(lVar5 + 0x60) = lVar10;
        if (lVar10 == 0) goto LAB_0011eb24;
        *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x800;
      }
      lVar10 = __nl_cache_mngt_require("route/link");
      if ((lVar10 != 0) &&
         (lVar10 = rtnl_link_get(lVar10,*(undefined4 *)(lVar5 + 0x40)), lVar10 != 0)) {
        rtnl_addr_set_link(lVar5,lVar10);
        rtnl_link_put(lVar10);
      }
      iVar3 = (*(code *)*param_4)(lVar5,param_4);
      goto LAB_0011eb28;
    }
    lVar10 = nl_addr_alloc_attr(local_40,cVar2);
    if (lVar10 != 0) {
      if ((local_38 == 0) || (iVar3 = nl_addr_cmp(lVar10,*(undefined8 *)(lVar5 + 0x50)), iVar3 == 0)
         ) {
        nl_addr_put(*(undefined8 *)(lVar5 + 0x50));
        *(long *)(lVar5 + 0x50) = lVar10;
        uVar9 = *(ulong *)(lVar5 + 0x30) | 0x100;
      }
      else {
        *(long *)(lVar5 + 0x48) = lVar10;
        uVar9 = *(ulong *)(lVar5 + 0x30) | 0x80;
      }
      *(ulong *)(lVar5 + 0x30) = uVar9;
      goto LAB_0011eb88;
    }
  }
LAB_0011eb24:
  iVar3 = -5;
LAB_0011eb28:
  rtnl_addr_put(lVar5);
  return iVar3;
}

