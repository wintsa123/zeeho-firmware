// 功能：功能未能确认；可见将 0xc 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00f07954
// address: 0xf07954
// body: available
// range: 0xf07954-0xf07c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f07954(undefined8 *param_1,byte param_2)

{
  char cVar1;
  uint uVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  size_t __size;
  long lVar10;
  ulong *puVar11;
  int local_48;
  ulong *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  byte local_8 [8];
  
  lVar9 = *(long *)*param_1;
  local_18 = 0;
  iVar5 = *(int *)(lVar9 + 0x8a8);
  local_10 = 0;
  lVar10 = *(long *)(lVar9 + 0x898);
  uVar2 = 0;
  local_20 = param_1;
  local_8[0] = param_2;
  if (iVar5 == 0) {
LAB_00f079a0:
    uVar2 = uVar2 * 2;
  }
  else {
    local_30 = FUN_00f059a4(0,0);
    local_48 = 1;
    puVar11 = (ulong *)0x0;
    uVar2 = FUN_00f0585c(&local_20,&local_30,local_8);
    while( true ) {
      uVar2 = iVar5 - 1U & uVar2;
      puVar4 = *(undefined8 **)(lVar10 + (ulong)uVar2 * 8);
      puVar3 = (ulong *)(lVar10 + (ulong)uVar2 * 8);
      if (puVar4 == (undefined8 *)&DAT_fffffffffffffff8) break;
      if (puVar4 == (undefined8 *)&DAT_fffffffffffffff0) {
        if (puVar11 == (ulong *)0x0) {
          puVar11 = puVar3;
        }
      }
      else {
        puVar8 = (undefined8 *)puVar4[2];
        if (((undefined8 *)*puVar8 == local_20) &&
           ((*(uint *)(puVar4 + 1) >> 8 != 0) == (bool)local_8[0])) {
          local_30 = local_18;
          local_28 = local_10;
          cVar1 = FUN_00f05ff8(&local_30,puVar8 + 1,
                               (long)((long)puVar8 +
                                     ((ulong)*(uint *)((long)puVar4 + 0xc) * 8 - (long)(puVar8 + 1))
                                     ) >> 3);
          if (cVar1 != '\0') {
            return puVar4;
          }
        }
      }
      uVar2 = local_48 + uVar2;
      local_48 = local_48 + 1;
    }
    uVar2 = *(uint *)(lVar9 + 0x8a8);
    if (puVar11 == (ulong *)0x0) {
      puVar11 = puVar3;
    }
    iVar5 = *(int *)(lVar9 + 0x8a0) + 1;
    if (uVar2 * 3 <= (uint)(iVar5 * 4)) goto LAB_00f079a0;
    if (uVar2 >> 3 < (uVar2 - *(int *)(lVar9 + 0x8a4)) - iVar5) goto LAB_00f079c8;
  }
  FUN_00f072e8(lVar9 + 0x898,uVar2);
  FUN_00f06758(lVar9 + 0x898,&local_20,&local_38);
  iVar5 = *(int *)(lVar9 + 0x8a0) + 1;
  puVar11 = local_38;
LAB_00f079c8:
  *(int *)(lVar9 + 0x8a0) = iVar5;
  if (*puVar11 != 0xfffffffffffffff8) {
    *(int *)(lVar9 + 0x8a4) = *(int *)(lVar9 + 0x8a4) + -1;
  }
  *puVar11 = 0;
  *(long *)(lVar9 + 0x868) = *(long *)(lVar9 + 0x868) + 0x20;
  lVar6 = *(long *)(lVar9 + 0x818);
  lVar10 = (lVar6 + 7U & 0xfffffffffffffff8) - lVar6;
  if ((ulong)(*(long *)(lVar9 + 0x820) - lVar6) < lVar10 + 0x20U) {
    uVar2 = *(uint *)(lVar9 + 0x830);
    __size = 0x40000000000;
    if (uVar2 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar2 >> 7) & 0x3f);
    }
    puVar3 = malloc(__size);
    if (puVar3 == (ulong *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar2 = *(uint *)(lVar9 + 0x830);
    }
    local_38 = puVar3;
    if (*(uint *)(lVar9 + 0x834) <= uVar2) {
      FUN_00ffe354(lVar9 + 0x828,lVar9 + 0x838,0,8);
      uVar2 = *(uint *)(lVar9 + 0x830);
    }
    puVar4 = (undefined8 *)((long)puVar3 + 7U & 0xfffffffffffffff8);
    *(ulong **)(*(long *)(lVar9 + 0x828) + (ulong)uVar2 * 8) = local_38;
    *(int *)(lVar9 + 0x830) = *(int *)(lVar9 + 0x830) + 1;
    *(size_t *)(lVar9 + 0x820) = (long)puVar3 + __size;
    *(undefined8 **)(lVar9 + 0x818) = puVar4 + 4;
  }
  else {
    puVar4 = (undefined8 *)(lVar6 + lVar10);
    *(undefined8 **)(lVar9 + 0x818) = puVar4 + 4;
  }
  if (puVar4 != (undefined8 *)0x0) {
    uVar7 = *param_1;
    *(undefined1 *)(puVar4 + 1) = 0xc;
    *puVar4 = uVar7;
    *(uint *)(puVar4 + 1) = *(uint *)(puVar4 + 1) & 0xff | (uint)param_2 << 8;
    puVar4[3] = param_1;
    *(undefined4 *)((long)puVar4 + 0xc) = 1;
    puVar4[2] = puVar4 + 3;
  }
  *puVar11 = (ulong)puVar4;
  return puVar4;
}

