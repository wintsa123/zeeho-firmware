// 功能：功能未能确认；可见将 0x10 写入 puVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00f08c08
// address: 0xf08c08
// body: available
// range: 0xf08c08-0xf08f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f08c08(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong *puVar9;
  ulong *puVar10;
  size_t __size;
  uint uVar11;
  ulong *local_18;
  undefined8 *local_10;
  uint local_8;
  
  lVar8 = *(long *)*param_1;
  uVar11 = *(uint *)(lVar8 + 0x918);
  local_10 = param_1;
  local_8 = param_2;
  if (uVar11 != 0) {
    iVar6 = 1;
    puVar9 = (ulong *)0x0;
    lVar2 = CONCAT44((uint)((ulong)param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9,param_2 * 0x25);
    uVar3 = (lVar2 - (lVar2 << 0x20)) - 1;
    uVar3 = (uVar3 ^ uVar3 >> 0x16) * -0x1fff - 1;
    uVar3 = (uVar3 ^ uVar3 >> 8) * 9;
    uVar3 = (uVar3 ^ uVar3 >> 0xf) * -0x7ffffff - 1;
    uVar1 = (uint)uVar3 ^ (uint)(uVar3 >> 0x1f);
    do {
      uVar1 = uVar11 - 1 & uVar1;
      lVar2 = (ulong)uVar1 * 0x18;
      puVar10 = (ulong *)(*(long *)(lVar8 + 0x908) + lVar2);
      puVar7 = *(undefined8 **)(*(long *)(lVar8 + 0x908) + lVar2);
      if ((param_1 == puVar7) && (param_2 == (uint)puVar10[1])) {
        if ((undefined8 *)puVar10[2] != (undefined8 *)0x0) {
          return (undefined8 *)puVar10[2];
        }
        goto LAB_00f08d70;
      }
      if (puVar7 == (undefined8 *)&DAT_fffffffffffffff8) {
        if ((int)puVar10[1] == -1) goto code_r0x00f08e88;
      }
      else if (((puVar7 == (undefined8 *)&DAT_fffffffffffffff0) && ((int)puVar10[1] == -2)) &&
              (puVar9 == (ulong *)0x0)) {
        puVar9 = puVar10;
      }
      uVar1 = iVar6 + uVar1;
      iVar6 = iVar6 + 1;
    } while( true );
  }
LAB_00f08d18:
  uVar11 = uVar11 * 2;
LAB_00f08d1c:
  FUN_00f089a0(lVar8 + 0x908,uVar11);
  FUN_00f06b78(lVar8 + 0x908,&local_10,&local_18);
  iVar6 = *(int *)(lVar8 + 0x910) + 1;
  puVar10 = local_18;
LAB_00f08d44:
  *(int *)(lVar8 + 0x910) = iVar6;
  if ((*puVar10 != 0xfffffffffffffff8) || ((int)puVar10[1] != -1)) {
    *(int *)(lVar8 + 0x914) = *(int *)(lVar8 + 0x914) + -1;
  }
  *puVar10 = (ulong)local_10;
  *(uint *)(puVar10 + 1) = local_8;
  puVar10[2] = 0;
LAB_00f08d70:
  *(long *)(lVar8 + 0x868) = *(long *)(lVar8 + 0x868) + 0x28;
  lVar5 = *(long *)(lVar8 + 0x818);
  lVar2 = (lVar5 + 0xfU & 0xfffffffffffffff0) - lVar5;
  if ((ulong)(*(long *)(lVar8 + 0x820) - lVar5) < lVar2 + 0x28U) {
    uVar11 = *(uint *)(lVar8 + 0x830);
    __size = 0x40000000000;
    if (uVar11 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
    }
    puVar4 = malloc(__size);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar11 = *(uint *)(lVar8 + 0x830);
    }
    local_10 = puVar4;
    if (*(uint *)(lVar8 + 0x834) <= uVar11) {
      FUN_00ffe354(lVar8 + 0x828,lVar8 + 0x838,0,8);
      uVar11 = *(uint *)(lVar8 + 0x830);
    }
    puVar7 = (undefined8 *)((long)puVar4 + 0xfU & 0xfffffffffffffff0);
    *(undefined8 **)(*(long *)(lVar8 + 0x828) + (ulong)uVar11 * 8) = local_10;
    *(int *)(lVar8 + 0x830) = *(int *)(lVar8 + 0x830) + 1;
    *(size_t *)(lVar8 + 0x820) = (long)puVar4 + __size;
    *(undefined8 **)(lVar8 + 0x818) = puVar7 + 5;
  }
  else {
    puVar7 = (undefined8 *)(lVar5 + lVar2);
    *(undefined8 **)(lVar8 + 0x818) = puVar7 + 5;
  }
  *puVar7 = *param_1;
  puVar7[3] = param_1;
  *(undefined4 *)(puVar7 + 1) = 0x10;
  puVar7[4] = (ulong)param_2;
  puVar7[2] = puVar7 + 3;
  *(undefined4 *)((long)puVar7 + 0xc) = 1;
  puVar10[2] = (ulong)puVar7;
  return puVar7;
code_r0x00f08e88:
  iVar6 = *(int *)(lVar8 + 0x910) + 1;
  if (puVar9 == (ulong *)0x0) {
    puVar9 = puVar10;
  }
  if (uVar11 * 3 <= (uint)(iVar6 * 4)) goto LAB_00f08d18;
  puVar10 = puVar9;
  if (uVar11 >> 3 < (uVar11 - *(int *)(lVar8 + 0x914)) - iVar6) goto LAB_00f08d44;
  goto LAB_00f08d1c;
}

