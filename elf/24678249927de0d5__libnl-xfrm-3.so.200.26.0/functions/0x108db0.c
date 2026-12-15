// 功能：功能未能确认；可见对 xfrmnl_sel_get_daddr、nl_addr_get_binary_addr 的调用。
// rea decompile_all
// name: FUN_00108db0
// address: 0x108db0
// body: available
// range: 0x108db0-0x109317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108db0(long param_1,undefined4 param_2,undefined4 param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  char *__dest;
  int *piVar9;
  ulong uVar10;
  char *__src;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  ushort local_c0;
  ushort local_be;
  ushort local_bc;
  ushort local_ba;
  undefined2 local_b8;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined1 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [16];
  uint local_98;
  undefined1 local_94;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_10;
  undefined2 local_c;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  
  uVar10 = *(ulong *)(param_1 + 0x30);
  if ((uVar10 & 0xe) != 0xe) {
    return 0xfffffff2;
  }
  memset(auStack_e0,0,0xe0);
  if ((uVar10 & 1) != 0) {
    uVar3 = xfrmnl_sel_get_daddr(*(undefined8 *)(param_1 + 0x38));
    pvVar4 = (void *)nl_addr_get_binary_addr();
    uVar10 = nl_addr_get_len(uVar3);
    memcpy(auStack_e0,pvVar4,uVar10 & 0xffffffff);
    uVar3 = xfrmnl_sel_get_saddr(*(undefined8 *)(param_1 + 0x38));
    pvVar4 = (void *)nl_addr_get_binary_addr();
    uVar10 = nl_addr_get_len(uVar3);
    memcpy(auStack_d0,pvVar4,uVar10 & 0xffffffff);
    uVar1 = xfrmnl_sel_get_dport(*(undefined8 *)(param_1 + 0x38));
    local_c0 = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
    uVar1 = xfrmnl_sel_get_dportmask(*(undefined8 *)(param_1 + 0x38));
    local_be = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
    uVar1 = xfrmnl_sel_get_sport(*(undefined8 *)(param_1 + 0x38));
    local_bc = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
    uVar1 = xfrmnl_sel_get_sportmask(*(undefined8 *)(param_1 + 0x38));
    local_ba = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
    local_b8 = xfrmnl_sel_get_family(*(undefined8 *)(param_1 + 0x38));
    local_b6 = xfrmnl_sel_get_prefixlen_d(*(undefined8 *)(param_1 + 0x38));
    local_b5 = xfrmnl_sel_get_prefixlen_s(*(undefined8 *)(param_1 + 0x38));
    local_b4 = xfrmnl_sel_get_proto(*(undefined8 *)(param_1 + 0x38));
    local_b0 = xfrmnl_sel_get_ifindex(*(undefined8 *)(param_1 + 0x38));
    local_ac = xfrmnl_sel_get_userid(*(undefined8 *)(param_1 + 0x38));
  }
  pvVar4 = (void *)nl_addr_get_binary_addr(*(undefined8 *)(param_1 + 0x40));
  uVar10 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x40));
  memcpy(auStack_a8,pvVar4,uVar10 & 0xffffffff);
  uVar1 = (*(uint *)(param_1 + 0x48) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x48) & 0xff00ff) << 8;
  local_98 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_94 = *(undefined1 *)(param_1 + 0x4c);
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 4 & 1) != 0) {
    pvVar4 = (void *)nl_addr_get_binary_addr(*(undefined8 *)(param_1 + 0x50));
    uVar10 = nl_addr_get_len(*(undefined8 *)(param_1 + 0x50));
    memcpy(auStack_90,pvVar4,uVar10 & 0xffffffff);
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 5 & 1) != 0) {
    local_80 = xfrmnl_ltime_cfg_get_soft_bytelimit(*(undefined8 *)(param_1 + 0x58));
    local_78 = xfrmnl_ltime_cfg_get_hard_bytelimit(*(undefined8 *)(param_1 + 0x58));
    local_70 = xfrmnl_ltime_cfg_get_soft_packetlimit(*(undefined8 *)(param_1 + 0x58));
    local_68 = xfrmnl_ltime_cfg_get_hard_packetlimit(*(undefined8 *)(param_1 + 0x58));
    local_60 = xfrmnl_ltime_cfg_get_soft_addexpires(*(undefined8 *)(param_1 + 0x58));
    local_58 = xfrmnl_ltime_cfg_get_hard_addexpires(*(undefined8 *)(param_1 + 0x58));
    local_50 = xfrmnl_ltime_cfg_get_soft_useexpires(*(undefined8 *)(param_1 + 0x58));
    local_48 = xfrmnl_ltime_cfg_get_hard_useexpires(*(undefined8 *)(param_1 + 0x58));
  }
  uVar1 = (uint)*(undefined8 *)(param_1 + 0x30);
  if ((uVar1 >> 9 & 1) != 0) {
    local_10 = *(undefined4 *)(param_1 + 0x90);
  }
  if ((uVar1 >> 10 & 1) != 0) {
    local_c = *(undefined2 *)(param_1 + 0x94);
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    local_a = *(undefined1 *)(param_1 + 0x96);
  }
  if ((uVar1 >> 0xc & 1) != 0) {
    local_9 = *(undefined1 *)(param_1 + 0x97);
  }
  if ((uVar1 >> 0xd & 1) != 0) {
    local_8 = *(undefined1 *)(param_1 + 0x98);
  }
  lVar5 = nlmsg_alloc_simple(param_2,param_3);
  if (lVar5 == 0) {
    return 0xfffffffb;
  }
  iVar2 = nlmsg_append(lVar5,auStack_e0,0xe0,4);
  if ((iVar2 < 0) ||
     ((((uint)*(undefined8 *)(param_1 + 0x30) >> 0xe & 1) != 0 &&
      (iVar2 = nla_put(lVar5,0x12,(*(int *)(*(long *)(param_1 + 0xa0) + 0x40) + 7U >> 3) + 0x48),
      iVar2 < 0)))) goto LAB_001091d8;
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xf & 1) != 0) {
    __src = *(char **)(param_1 + 0xa8);
    uVar1 = *(int *)(__src + 0x40) + 7U >> 3;
    if (*(int *)(__src + 0x44) == 0) {
      uVar10 = (ulong)(uVar1 + 0x44);
      __dest = malloc(uVar10);
      if (__dest == (char *)0x0) {
        nlmsg_free(lVar5);
        return 0xfffffffb;
      }
      strncpy(__dest,__src,0x40);
      iVar2 = *(int *)(__src + 0x40);
      *(int *)(__dest + 0x40) = iVar2;
      memcpy(__dest + 0x44,__src + 0x48,(ulong)(iVar2 + 7U >> 3));
      iVar2 = nla_put(lVar5,1,uVar10,__dest);
      if (iVar2 < 0) {
        free(__dest);
        goto LAB_001091d8;
      }
      free(__dest);
    }
    else {
      iVar2 = nla_put(lVar5,0x14,uVar1 + 0x48,__src);
      if (iVar2 < 0) goto LAB_001091d8;
    }
  }
  if (((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x10 & 1) == 0) ||
      (iVar2 = nla_put(lVar5,2,(*(int *)(*(long *)(param_1 + 0xb0) + 0x40) + 7U >> 3) + 0x44),
      -1 < iVar2)) &&
     ((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x11 & 1) == 0 ||
      (iVar2 = nla_put(lVar5,3,(*(int *)(*(long *)(param_1 + 0xb8) + 0x40) + 7U >> 3) + 0x44),
      -1 < iVar2)))) {
    if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x12 & 1) != 0) {
      lVar6 = nla_reserve(lVar5,4,0x18);
      if (lVar6 == 0) goto LAB_001091d8;
      puVar7 = (undefined2 *)nla_data();
      puVar8 = *(undefined2 **)(param_1 + 0xc0);
      *puVar7 = *puVar8;
      puVar7[1] = (ushort)puVar8[1] >> 8 | puVar8[1] << 8;
      uVar3 = *(undefined8 *)(puVar8 + 4);
      puVar7[2] = (ushort)puVar8[2] >> 8 | puVar8[2] << 8;
      pvVar4 = (void *)nl_addr_get_binary_addr(uVar3);
      uVar10 = nl_addr_get_len(*(undefined8 *)(*(long *)(param_1 + 0xc0) + 8));
      memcpy(puVar7 + 4,pvVar4,uVar10 & 0xffffffff);
    }
    if ((((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x13 & 1) == 0) ||
         (iVar2 = nla_put(lVar5,0x16,4), -1 < iVar2)) &&
        (((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x14 & 1) == 0 ||
          (iVar2 = nla_put(lVar5,0xe,0x10,*(undefined8 *)(param_1 + 0xd0)), -1 < iVar2)) &&
         ((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x15 & 1) == 0 ||
          (iVar2 = nla_put(lVar5,0x15,8,param_1 + 0xd8), -1 < iVar2)))))) &&
       (((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x16 & 1) == 0 ||
         (iVar2 = nla_put(lVar5,8,*(ushort *)(*(long *)(param_1 + 0xe0) + 6) + 8), -1 < iVar2)) &&
        (((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x17 & 1) == 0 ||
          (iVar2 = nla_put(lVar5,0xc,4), -1 < iVar2)) &&
         ((((uint)*(undefined8 *)(param_1 + 0x30) >> 0x18 & 1) == 0 ||
          (iVar2 = nla_put(lVar5,0xb,4), -1 < iVar2)))))))) {
      if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0x19 & 1) != 0) {
        piVar9 = *(int **)(param_1 + 0x100);
        if (piVar9 == (int *)0x0) {
          piVar9 = (int *)(param_1 + 0xf0);
          iVar2 = 0xc;
          uVar3 = 10;
        }
        else {
          uVar3 = 0x17;
          iVar2 = (*piVar9 + 6) * 4;
        }
        iVar2 = nla_put(lVar5,uVar3,iVar2,piVar9);
        if (iVar2 < 0) goto LAB_001091d8;
      }
      *param_4 = lVar5;
      return 0;
    }
  }
LAB_001091d8:
  nlmsg_free(lVar5);
  return 0xfffffff7;
}

