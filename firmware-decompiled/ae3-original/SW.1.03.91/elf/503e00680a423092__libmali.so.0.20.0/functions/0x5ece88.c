// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 5 处的操作。
// rea decompile_all
// name: FUN_005ece88
// address: 0x5ece88
// body: available
// range: 0x5ece88-0x5ed14f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_005ece88(long param_1,ulong param_2)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong *puVar11;
  long lVar12;
  ulong local_18;
  ulong local_10;
  int local_8;
  undefined4 uStack_4;
  
  puVar5 = *(undefined8 **)(param_1 + 0x38);
  local_8 = (int)((long)puVar5 - *(long *)(param_1 + 0x30) >> 3) * -0x6eb3e453;
  local_18 = param_2;
  local_10 = param_2;
  if (puVar5 == *(undefined8 **)(param_1 + 0x40)) {
    FUN_005eca24((long *)(param_1 + 0x30),&local_10,&local_8);
    lVar12 = *(long *)(param_1 + 0x38);
  }
  else {
    if (puVar5 == (undefined8 *)0x0) {
      lVar12 = 0;
    }
    else {
      puVar5[1] = param_2;
      puVar5[4] = puVar5 + 6;
      *(undefined4 *)((long)puVar5 + 0x2c) = 4;
      puVar5[0xe] = puVar5 + 0x10;
      *(undefined4 *)((long)puVar5 + 0x7c) = 4;
      *(int *)(puVar5 + 0x1b) = local_8;
      *puVar5 = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      *(undefined4 *)(puVar5 + 5) = 0;
      *(undefined4 *)(puVar5 + 0xf) = 0;
      puVar5[0x18] = 0;
      puVar5[0x19] = 0;
      *(undefined4 *)(puVar5 + 0x1a) = 0xffffffff;
      *(undefined4 *)((long)puVar5 + 0xd4) = 2;
      *(undefined4 *)((long)puVar5 + 0xdc) = 0;
      *(undefined4 *)(puVar5 + 0x1c) = 0;
      *(undefined4 *)((long)puVar5 + 0xe4) = 0;
      *(undefined4 *)(puVar5 + 0x1d) = 0;
      *(undefined4 *)((long)puVar5 + 0xec) = 0;
      *(undefined4 *)(puVar5 + 0x1e) = 0;
      *(undefined4 *)((long)puVar5 + 0xf4) = 0;
      *(undefined2 *)(puVar5 + 0x1f) = 0;
      *(undefined2 *)((long)puVar5 + 0xfa) = 0;
      *(undefined1 *)((long)puVar5 + 0xfc) = 0;
      *(undefined1 *)((long)puVar5 + 0xfd) = 0;
      *(undefined4 *)(puVar5 + 0x20) = 0;
      *(undefined4 *)(puVar5 + 0x21) = 0;
      *(byte *)((long)puVar5 + 0x104) = *(byte *)((long)puVar5 + 0x104) & 0xfc;
      *(undefined4 *)((long)puVar5 + 0x10c) = 0;
      *(undefined4 *)(puVar5 + 0x22) = 0;
      *(undefined4 *)((long)puVar5 + 0x114) = 0;
      puVar5[0x23] = 0;
      puVar5[0x24] = 0;
      lVar12 = *(long *)(param_1 + 0x38);
    }
    lVar12 = lVar12 + 0x128;
    *(long *)(param_1 + 0x38) = lVar12;
  }
  uVar4 = *(uint *)(param_1 + 0x3f8);
  lVar8 = *(long *)(param_1 + 1000);
  if (uVar4 == 0) {
LAB_005ed0d8:
    uVar4 = uVar4 * 2;
LAB_005ed0dc:
    FUN_005e90dc(param_1 + 1000,uVar4);
    FUN_005e635c(param_1 + 1000,&local_18,&local_8);
    puVar7 = (ulong *)CONCAT44(uStack_4,local_8);
    iVar10 = *(int *)(param_1 + 0x3f0) + 1;
  }
  else {
    uVar6 = (ulong)(uVar4 - 1 & ((uint)(local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9));
    puVar7 = (ulong *)(lVar8 + uVar6 * 0x10);
    uVar9 = *(ulong *)(lVar8 + uVar6 * 0x10);
    if (local_18 == uVar9) goto LAB_005ecfc8;
    if (uVar9 != 0xfffffffffffffff8) {
      iVar10 = 1;
      puVar11 = (ulong *)0x0;
      do {
        uVar6 = (ulong)((int)uVar6 + iVar10 & uVar4 - 1);
        if ((puVar11 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar11 = puVar7;
        }
        iVar10 = iVar10 + 1;
        puVar7 = (ulong *)(lVar8 + uVar6 * 0x10);
        uVar9 = *(ulong *)(lVar8 + uVar6 * 0x10);
        if (local_18 == uVar9) goto LAB_005ecfc8;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar11 != (ulong *)0x0) {
        puVar7 = puVar11;
      }
    }
    iVar10 = *(int *)(param_1 + 0x3f0) + 1;
    if (uVar4 * 3 <= (uint)(iVar10 * 4)) goto LAB_005ed0d8;
    if ((uVar4 - *(int *)(param_1 + 0x3f4)) - iVar10 <= uVar4 >> 3) goto LAB_005ed0dc;
  }
  *(int *)(param_1 + 0x3f0) = iVar10;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + -1;
  }
  *puVar7 = local_18;
  puVar7[1] = 0;
LAB_005ecfc8:
  puVar7[1] = lVar12 - 0x128U;
  if (((*(ushort *)(local_18 + 0x36) & 0xc) == 0) || ((*(ushort *)(local_18 + 0x36) & 4) != 0)) {
    uVar4 = (uint)(*(ulong *)(*(long *)(local_18 + 0x18) + 8) >> 5) & 1;
  }
  else {
    uVar4 = FUN_00a59d64(local_18,0x20,1);
    uVar4 = uVar4 & 0xff;
  }
  bVar1 = *(byte *)(lVar12 + -0x2c);
  bVar2 = bVar1 & 1 | (byte)((uVar4 & 1) << 1);
  *(byte *)(lVar12 + -0x2c) = bVar1 & 0xfc | bVar2;
  *(byte *)(lVar12 + -0x2c) =
       bVar1 & 0xe0 |
       bVar1 & 0xc | bVar2 |
       (byte)(((uint)(*(ulong *)(*(long *)(local_18 + 0x18) + 8) >> 0x16) & 1) << 4);
  uVar3 = FUN_00b38b2c(param_1 + 0x2a8,*(undefined8 *)(lVar12 + -0x120),1);
  *(undefined2 *)(lVar12 + -0x2e) = uVar3;
  return lVar12 - 0x128U;
}

