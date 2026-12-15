// 功能：功能未能确认；可见对 xfrmnl_sa_alloc、nlmsg_data 的调用。
// rea decompile_all
// name: xfrmnl_sa_parse
// address: 0x109be8
// body: available
// range: 0x109be8-0x10a293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int xfrmnl_sa_parse(long param_1,long *param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  void *pvVar10;
  char *__src;
  char *__dest;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  int *__src_00;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  size_t sVar17;
  undefined1 auStack_c0 [8];
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_80;
  long local_70;
  long local_68;
  long local_60;
  long local_50;
  long local_30;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar6 = xfrmnl_sa_alloc();
  if (lVar6 != 0) {
    uVar2 = *(ushort *)(param_1 + 4);
    *(uint *)(lVar6 + 0x28) = (uint)uVar2;
    if (uVar2 == 0x18) {
      lVar7 = nlmsg_data(param_1);
      *(undefined1 *)(lVar6 + 0x108) = *(undefined1 *)(lVar7 + 0xe0);
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x4000000;
    }
    else if (uVar2 == 0x11) {
      lVar7 = nlmsg_data(param_1);
      lVar7 = lVar7 + 0x1c;
    }
    else {
      lVar7 = nlmsg_data(param_1);
    }
    iVar5 = nlmsg_parse(param_1,0xe0,auStack_c0,0x17,&DAT_0011f658);
    if (iVar5 < 0) goto LAB_0010a288;
    if (*(short *)(lVar7 + 0x28) == 2) {
      uVar15 = 4;
    }
    else {
      uVar15 = 0x10;
    }
    uVar15 = nl_addr_build(*(short *)(lVar7 + 0x28),lVar7,uVar15);
    nl_addr_set_prefixlen(uVar15,*(undefined1 *)(lVar7 + 0x2a));
    xfrmnl_sel_set_daddr(*(undefined8 *)(lVar6 + 0x38),uVar15);
    xfrmnl_sel_set_prefixlen_d(*(undefined8 *)(lVar6 + 0x38),*(undefined1 *)(lVar7 + 0x2a));
    if (*(short *)(lVar7 + 0x28) == 2) {
      uVar15 = 4;
    }
    else {
      uVar15 = 0x10;
    }
    uVar15 = nl_addr_build(*(short *)(lVar7 + 0x28),lVar7 + 0x10,uVar15);
    nl_addr_set_prefixlen(uVar15,*(undefined1 *)(lVar7 + 0x2b));
    xfrmnl_sel_set_saddr(*(undefined8 *)(lVar6 + 0x38),uVar15);
    xfrmnl_sel_set_prefixlen_s(*(undefined8 *)(lVar6 + 0x38),*(undefined1 *)(lVar7 + 0x2b));
    xfrmnl_sel_set_dport
              (*(undefined8 *)(lVar6 + 0x38),
               *(ushort *)(lVar7 + 0x20) >> 8 | *(ushort *)(lVar7 + 0x20) << 8);
    xfrmnl_sel_set_dportmask
              (*(undefined8 *)(lVar6 + 0x38),
               *(ushort *)(lVar7 + 0x22) >> 8 | *(ushort *)(lVar7 + 0x22) << 8);
    xfrmnl_sel_set_sport
              (*(undefined8 *)(lVar6 + 0x38),
               *(ushort *)(lVar7 + 0x24) >> 8 | *(ushort *)(lVar7 + 0x24) << 8);
    xfrmnl_sel_set_sportmask
              (*(undefined8 *)(lVar6 + 0x38),
               *(ushort *)(lVar7 + 0x26) >> 8 | *(ushort *)(lVar7 + 0x26) << 8);
    xfrmnl_sel_set_family(*(undefined8 *)(lVar6 + 0x38),*(undefined2 *)(lVar7 + 0x28));
    xfrmnl_sel_set_proto(*(undefined8 *)(lVar6 + 0x38),*(undefined1 *)(lVar7 + 0x2c));
    xfrmnl_sel_set_ifindex(*(undefined8 *)(lVar6 + 0x38),*(undefined4 *)(lVar7 + 0x30));
    xfrmnl_sel_set_userid(*(undefined8 *)(lVar6 + 0x38),*(undefined4 *)(lVar7 + 0x34));
    *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 1;
    if (*(short *)(lVar7 + 0xd4) == 2) {
      uVar15 = 4;
    }
    else {
      uVar15 = 0x10;
    }
    uVar15 = nl_addr_build(*(short *)(lVar7 + 0xd4),lVar7 + 0x38,uVar15);
    *(undefined8 *)(lVar6 + 0x40) = uVar15;
    uVar4 = (*(uint *)(lVar7 + 0x48) & 0xff00ff00) >> 8 | (*(uint *)(lVar7 + 0x48) & 0xff00ff) << 8;
    *(uint *)(lVar6 + 0x48) = uVar4 >> 0x10 | uVar4 << 0x10;
    *(undefined1 *)(lVar6 + 0x4c) = *(undefined1 *)(lVar7 + 0x4c);
    *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0xe;
    if (*(short *)(lVar7 + 0xd4) == 2) {
      uVar15 = 4;
    }
    else {
      uVar15 = 0x10;
    }
    uVar15 = nl_addr_build(*(short *)(lVar7 + 0xd4),lVar7 + 0x50,uVar15);
    uVar16 = *(undefined8 *)(lVar7 + 0x60);
    *(undefined8 *)(lVar6 + 0x50) = uVar15;
    lVar8 = *(long *)(lVar6 + 0x58);
    uVar14 = *(ulong *)(lVar6 + 0x30);
    *(undefined8 *)(lVar8 + 8) = uVar16;
    *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)(lVar7 + 0x68);
    *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(lVar7 + 0x70);
    *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)(lVar7 + 0x78);
    *(undefined8 *)(lVar8 + 0x28) = *(undefined8 *)(lVar7 + 0x80);
    *(undefined8 *)(lVar8 + 0x30) = *(undefined8 *)(lVar7 + 0x88);
    *(undefined8 *)(lVar8 + 0x38) = *(undefined8 *)(lVar7 + 0x90);
    *(undefined8 *)(lVar8 + 0x40) = *(undefined8 *)(lVar7 + 0x98);
    *(undefined8 *)(lVar6 + 0x60) = *(undefined8 *)(lVar7 + 0xa0);
    *(undefined8 *)(lVar6 + 0x68) = *(undefined8 *)(lVar7 + 0xa8);
    *(undefined8 *)(lVar6 + 0x70) = *(undefined8 *)(lVar7 + 0xb0);
    *(undefined8 *)(lVar6 + 0x78) = *(undefined8 *)(lVar7 + 0xb8);
    *(undefined4 *)(lVar6 + 0x80) = *(undefined4 *)(lVar7 + 0xc0);
    *(undefined4 *)(lVar6 + 0x84) = *(undefined4 *)(lVar7 + 0xc4);
    *(undefined4 *)(lVar6 + 0x88) = *(undefined4 *)(lVar7 + 200);
    *(undefined4 *)(lVar6 + 0x8c) = *(undefined4 *)(lVar7 + 0xcc);
    *(undefined4 *)(lVar6 + 0x90) = *(undefined4 *)(lVar7 + 0xd0);
    *(undefined2 *)(lVar6 + 0x94) = *(undefined2 *)(lVar7 + 0xd4);
    *(undefined1 *)(lVar6 + 0x96) = *(undefined1 *)(lVar7 + 0xd6);
    *(undefined1 *)(lVar6 + 0x97) = *(undefined1 *)(lVar7 + 0xd7);
    *(undefined1 *)(lVar6 + 0x98) = *(undefined1 *)(lVar7 + 0xd8);
    *(ulong *)(lVar6 + 0x30) = uVar14 | 0x3ff0;
    if (local_30 != 0) {
      pvVar9 = (void *)nla_data();
      uVar14 = (ulong)((*(int *)((long)pvVar9 + 0x40) + 7U >> 3) + 0x48);
      pvVar10 = calloc(1,uVar14);
      *(void **)(lVar6 + 0xa0) = pvVar10;
      if (pvVar10 == (void *)0x0) goto LAB_0010a284;
      memcpy(pvVar10,pvVar9,uVar14);
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x4000;
    }
    if (local_20 != 0) {
      pvVar9 = (void *)nla_data();
      uVar14 = (ulong)((*(int *)((long)pvVar9 + 0x40) + 7U >> 3) + 0x48);
      pvVar10 = calloc(1,uVar14);
      *(void **)(lVar6 + 0xa8) = pvVar10;
      if (pvVar10 == (void *)0x0) goto LAB_0010a284;
      memcpy(pvVar10,pvVar9,uVar14);
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x8000;
    }
    if ((local_b8 != 0) && (*(long *)(lVar6 + 0xa8) == 0)) {
      __src = (char *)nla_data();
      __dest = calloc(1,(ulong)((*(int *)(__src + 0x40) + 7U >> 3) + 0x48));
      *(char **)(lVar6 + 0xa8) = __dest;
      if (__dest == (char *)0x0) goto LAB_0010a284;
      strcpy(__dest,__src);
      memcpy((void *)(*(long *)(lVar6 + 0xa8) + 0x48),__src + 0x44,
             (ulong)(*(int *)(__src + 0x40) + 7U >> 3));
      *(undefined4 *)(*(long *)(lVar6 + 0xa8) + 0x40) = *(undefined4 *)(__src + 0x40);
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x8000;
    }
    if (local_b0 != 0) {
      pvVar9 = (void *)nla_data();
      uVar14 = (ulong)((*(int *)((long)pvVar9 + 0x40) + 7U >> 3) + 0x44);
      pvVar10 = calloc(1,uVar14);
      *(void **)(lVar6 + 0xb0) = pvVar10;
      if (pvVar10 == (void *)0x0) goto LAB_0010a284;
      memcpy(pvVar10,pvVar9,uVar14);
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x10000;
    }
    if (local_a8 != 0) {
      pvVar9 = (void *)nla_data();
      uVar14 = (ulong)((*(int *)((long)pvVar9 + 0x40) + 7U >> 3) + 0x44);
      pvVar10 = calloc(1,uVar14);
      *(void **)(lVar6 + 0xb8) = pvVar10;
      if (pvVar10 == (void *)0x0) goto LAB_0010a284;
      memcpy(pvVar10,pvVar9,uVar14);
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x20000;
    }
    if (local_a0 != 0) {
      puVar11 = (undefined2 *)nla_data();
      puVar12 = calloc(1,0x10);
      *(undefined2 **)(lVar6 + 0xc0) = puVar12;
      if (puVar12 == (undefined2 *)0x0) goto LAB_0010a284;
      *puVar12 = *puVar11;
      puVar12[1] = (ushort)puVar11[1] >> 8 | puVar11[1] << 8;
      puVar12[2] = (ushort)puVar11[2] >> 8 | puVar11[2] << 8;
      if (*(short *)(lVar7 + 0xd4) == 2) {
        uVar15 = 4;
      }
      else {
        uVar15 = 0x10;
      }
      uVar15 = nl_addr_build(*(short *)(lVar7 + 0xd4),puVar11 + 4,uVar15);
      *(undefined8 *)(puVar12 + 4) = uVar15;
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x40000;
    }
    if (local_10 != 0) {
      puVar13 = (undefined4 *)nla_data();
      *(undefined4 *)(lVar6 + 200) = *puVar13;
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x80000;
    }
    if (local_50 != 0) {
      sVar3 = *(short *)(lVar7 + 0xd4);
      if (sVar3 == 2) {
        uVar15 = nla_data();
        uVar16 = 4;
      }
      else {
        uVar15 = nla_data();
        uVar16 = 0x10;
      }
      uVar15 = nl_addr_build(sVar3,uVar15,uVar16);
      *(undefined8 *)(lVar6 + 0xd0) = uVar15;
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x100000;
    }
    if (local_18 != 0) {
      puVar13 = (undefined4 *)nla_data();
      uVar1 = puVar13[1];
      *(undefined4 *)(lVar6 + 0xd8) = *puVar13;
      *(undefined4 *)(lVar6 + 0xdc) = uVar1;
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x200000;
    }
    if (local_80 != 0) {
      pvVar9 = (void *)nla_data();
      sVar17 = (ulong)*(ushort *)((long)pvVar9 + 6) + 8;
      pvVar10 = calloc(1,sVar17);
      *(void **)(lVar6 + 0xe0) = pvVar10;
      if (pvVar10 == (void *)0x0) goto LAB_0010a284;
      memcpy(pvVar10,pvVar9,sVar17);
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x400000;
    }
    if (local_60 != 0) {
      puVar13 = (undefined4 *)nla_data();
      *(undefined4 *)(lVar6 + 0xe8) = *puVar13;
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x800000;
    }
    if (local_68 != 0) {
      puVar13 = (undefined4 *)nla_data();
      *(undefined4 *)(lVar6 + 0xec) = *puVar13;
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x1000000;
    }
    if (local_8 == 0) {
      if (local_70 != 0) {
        puVar13 = (undefined4 *)nla_data();
        *(undefined4 *)(lVar6 + 0xf0) = *puVar13;
        uVar1 = puVar13[2];
        *(undefined4 *)(lVar6 + 0xf4) = puVar13[1];
        *(undefined4 *)(lVar6 + 0xf8) = uVar1;
        *(undefined8 *)(lVar6 + 0x100) = 0;
        *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x2000000;
      }
LAB_0010a1dc:
      *param_2 = lVar6;
      return 0;
    }
    __src_00 = (int *)nla_data();
    sVar17 = (size_t)((*__src_00 + 6) * 4);
    pvVar9 = calloc(1,sVar17);
    *(void **)(lVar6 + 0x100) = pvVar9;
    if (pvVar9 != (void *)0x0) {
      memcpy(pvVar9,__src_00,sVar17);
      *(ulong *)(lVar6 + 0x30) = *(ulong *)(lVar6 + 0x30) | 0x2000000;
      goto LAB_0010a1dc;
    }
  }
LAB_0010a284:
  iVar5 = -5;
LAB_0010a288:
  xfrmnl_sa_put(lVar6);
  return iVar5;
}

