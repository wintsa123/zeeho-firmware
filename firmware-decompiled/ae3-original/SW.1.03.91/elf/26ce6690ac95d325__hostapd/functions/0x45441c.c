// 功能：功能未能确认；可见对 nlmsg_hdr、nlmsg_data 的调用。
// rea decompile_all
// name: FUN_0045441c
// address: 0x45441c
// body: available
// range: 0x45441c-0x45475f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0045441c(long param_1,undefined8 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  void *pvVar7;
  void *__src;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  size_t sVar12;
  void *pvVar13;
  long lVar14;
  size_t __n;
  size_t __n_00;
  long lVar15;
  timespec local_920;
  undefined1 auStack_910 [8];
  long local_908;
  long local_900;
  long local_8f8;
  long local_8f0;
  long local_8e8;
  long local_8e0;
  long local_8d8;
  long local_8d0;
  long local_8c8;
  long local_8c0;
  long local_8b8;
  long local_8a8;
  long local_898;
  long local_888;
  long local_880;
  undefined1 auStack_870 [376];
  long local_6f8;
  
  nlmsg_hdr(param_2);
  uVar5 = nlmsg_data();
  uVar6 = genlmsg_attrdata(uVar5,0);
  uVar2 = genlmsg_attrlen(uVar5,0);
  nla_parse(auStack_870,0x10d,uVar6,uVar2,0);
  if ((local_6f8 == 0) ||
     (iVar3 = nla_parse_nested(auStack_910,0x13,local_6f8,&DAT_004a1e7a), iVar3 != 0)) {
    return (uint *)0x0;
  }
  if (local_8e0 == 0) {
    __n = 0;
    pvVar7 = (void *)0x0;
  }
  else {
    pvVar7 = (void *)nla_data();
    iVar3 = nla_len(local_8e0);
    __n = (size_t)iVar3;
  }
  if (local_8b8 == 0) {
    __n_00 = 0;
    __src = (void *)0x0;
  }
  else {
    __src = (void *)nla_data();
    iVar3 = nla_len(local_8b8);
    __n_00 = (size_t)iVar3;
  }
  if (pvVar7 == (void *)0x0) {
    pvVar13 = __src;
    sVar12 = __n_00;
  }
  else {
    pvVar13 = pvVar7;
    sVar12 = __n;
  }
  if (*(long *)(param_1 + 0x3c8) != 0) {
    lVar8 = FUN_0042b33c(pvVar13,sVar12,0);
    if (lVar8 == 0) {
      return (uint *)0x0;
    }
    lVar15 = *(long *)(param_1 + 0x3d0);
    lVar14 = 0;
    while( true ) {
      if (lVar14 == lVar15) {
        return (uint *)0x0;
      }
      pvVar13 = (void *)(*(long *)(param_1 + 0x3c8) + lVar14 * 0x28);
      if (((ulong)*(byte *)(lVar8 + 1) == *(ulong *)((long)pvVar13 + 0x20)) &&
         (iVar3 = memcmp((void *)(lVar8 + 2),pvVar13,(ulong)*(byte *)(lVar8 + 1)), iVar3 == 0))
      break;
      lVar14 = lVar14 + 1;
    }
  }
  puVar9 = (uint *)FUN_00429770(__n + 0x58 + __n_00);
  if (puVar9 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (local_908 != 0) {
    puVar10 = (uint *)nla_data();
    puVar9[1] = *puVar10;
    *(undefined4 *)((long)puVar9 + 6) = *(undefined4 *)((long)puVar10 + 2);
  }
  if (local_900 != 0) {
    uVar4 = nla_get_u32();
    puVar9[3] = uVar4;
  }
  if (local_8f0 != 0) {
    uVar1 = nla_get_u16();
    *(undefined2 *)(puVar9 + 4) = uVar1;
  }
  if (local_8e8 != 0) {
    uVar1 = nla_get_u16();
    *(undefined2 *)((long)puVar9 + 0x12) = uVar1;
  }
  uVar4 = *puVar9;
  *puVar9 = uVar4 | 2;
  if (local_8d8 == 0) {
    if (local_8d0 == 0) {
      *puVar9 = uVar4 | 7;
      goto LAB_00454628;
    }
    uVar4 = nla_get_u8();
    puVar9[7] = uVar4 & 0xff;
    uVar4 = *puVar9 | 1;
  }
  else {
    iVar3 = nla_get_u32();
    puVar9[7] = iVar3 / 100;
    uVar4 = *puVar9 | 9;
  }
  *puVar9 = uVar4;
LAB_00454628:
  if (local_8f8 != 0) {
    uVar5 = nla_get_u64();
    *(undefined8 *)(puVar9 + 8) = uVar5;
  }
  if ((local_8a8 != 0) && (uVar11 = nla_get_u64(), *(ulong *)(puVar9 + 8) < uVar11)) {
    *(ulong *)(puVar9 + 8) = uVar11;
  }
  if (local_8c0 != 0) {
    uVar4 = nla_get_u32();
    puVar9[10] = uVar4;
  }
  if ((local_898 != 0) && (iVar3 = clock_gettime(7,&local_920), iVar3 == 0)) {
    lVar8 = nla_get_u64(local_898);
    puVar9[10] = (uint)((ulong)((local_920.tv_nsec + local_920.tv_sec * 1000000000) - lVar8) /
                       1000000);
  }
  *(size_t *)(puVar9 + 0x12) = __n;
  puVar10 = puVar9 + 0x16;
  if (pvVar7 != (void *)0x0) {
    pvVar7 = memcpy(puVar10,pvVar7,__n);
    puVar10 = (uint *)((long)pvVar7 + __n);
  }
  *(size_t *)(puVar9 + 0x14) = __n_00;
  if (__src != (void *)0x0) {
    memcpy(puVar10,__src,__n_00);
  }
  if ((local_8c8 != 0) && (iVar3 = nla_get_u32(), iVar3 == 1)) {
    *puVar9 = *puVar9 | 0x20;
  }
  if (local_888 == 0) {
    return puVar9;
  }
  if (local_880 == 0) {
    return puVar9;
  }
  uVar5 = nla_get_u64();
  *(undefined8 *)(puVar9 + 0xe) = uVar5;
  puVar10 = (uint *)nla_data(local_880);
  puVar9[0x10] = *puVar10;
  *(undefined4 *)((long)puVar9 + 0x42) = *(undefined4 *)((long)puVar10 + 2);
  return puVar9;
}

