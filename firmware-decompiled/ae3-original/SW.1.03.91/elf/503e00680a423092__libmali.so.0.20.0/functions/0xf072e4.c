// 功能：功能未能确认；可见将 0xb 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: thunk_FUN_00f06fbc
// address: 0xf072e4
// body: available
// range: 0xf072e4-0xf072e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * thunk_FUN_00f06fbc(long *param_1,uint param_2)

{
  ulong uVar1;
  uint *puVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  uint *puVar9;
  size_t __size;
  uint uVar10;
  uint auStack_14 [3];
  uint *puStack_8;
  
  if (param_2 == 0x10) {
    return (undefined8 *)(*param_1 + 0x7b8);
  }
  if (param_2 < 0x11) {
    if (param_2 == 1) {
      return (undefined8 *)(*param_1 + 0x788);
    }
    if (param_2 == 8) {
      return (undefined8 *)(*param_1 + 0x7a0);
    }
  }
  else {
    if (param_2 == 0x40) {
      return (undefined8 *)(*param_1 + 0x7e8);
    }
    if (param_2 == 0x80) {
      return (undefined8 *)(*param_1 + 0x800);
    }
    if (param_2 == 0x20) {
      return (undefined8 *)(*param_1 + 2000);
    }
  }
  lVar8 = *param_1;
  uVar10 = *(uint *)(lVar8 + 0x890);
  lVar6 = *(long *)(lVar8 + 0x880);
  auStack_14[0] = param_2;
  if (uVar10 == 0) {
LAB_00f07228:
    uVar10 = uVar10 * 2;
LAB_00f0722c:
    FUN_00f06e24(lVar8 + 0x880,uVar10);
    FUN_00f066ac(lVar8 + 0x880,auStack_14,&puStack_8);
    iVar5 = *(int *)(lVar8 + 0x888) + 1;
    puVar9 = puStack_8;
  }
  else {
    uVar1 = (ulong)(uVar10 - 1 & param_2 * 0x25);
    puVar9 = (uint *)(lVar6 + uVar1 * 0x10);
    uVar7 = *(uint *)(lVar6 + uVar1 * 0x10);
    if (param_2 == uVar7) {
LAB_00f07034:
      if (*(undefined8 **)(puVar9 + 2) != (undefined8 *)0x0) {
        return *(undefined8 **)(puVar9 + 2);
      }
      goto LAB_00f0703c;
    }
    if (uVar7 != 0xffffffff) {
      iVar5 = 1;
      puVar2 = (uint *)0x0;
      do {
        uVar1 = (ulong)((int)uVar1 + iVar5 & uVar10 - 1);
        if ((puVar2 == (uint *)0x0) && (uVar7 == 0xfffffffe)) {
          puVar2 = puVar9;
        }
        iVar5 = iVar5 + 1;
        puVar9 = (uint *)(lVar6 + uVar1 * 0x10);
        uVar7 = *(uint *)(lVar6 + uVar1 * 0x10);
        if (param_2 == uVar7) goto LAB_00f07034;
      } while (uVar7 != 0xffffffff);
      if (puVar2 != (uint *)0x0) {
        puVar9 = puVar2;
      }
    }
    iVar5 = *(int *)(lVar8 + 0x888) + 1;
    if (uVar10 * 3 <= (uint)(iVar5 * 4)) goto LAB_00f07228;
    if ((uVar10 - *(int *)(lVar8 + 0x88c)) - iVar5 <= uVar10 >> 3) goto LAB_00f0722c;
  }
  *(int *)(lVar8 + 0x888) = iVar5;
  if (*puVar9 != 0xffffffff) {
    *(int *)(lVar8 + 0x88c) = *(int *)(lVar8 + 0x88c) + -1;
  }
  *puVar9 = auStack_14[0];
  puVar9[2] = 0;
  puVar9[3] = 0;
  lVar8 = *param_1;
LAB_00f0703c:
  *(long *)(lVar8 + 0x868) = *(long *)(lVar8 + 0x868) + 0x18;
  lVar3 = *(long *)(lVar8 + 0x818);
  lVar6 = (lVar3 + 0xfU & 0xfffffffffffffff0) - lVar3;
  if ((ulong)(*(long *)(lVar8 + 0x820) - lVar3) < lVar6 + 0x18U) {
    uVar10 = *(uint *)(lVar8 + 0x830);
    __size = 0x40000000000;
    if (uVar10 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar10 >> 7) & 0x3f);
    }
    puVar2 = malloc(__size);
    if (puVar2 == (uint *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar10 = *(uint *)(lVar8 + 0x830);
    }
    puStack_8 = puVar2;
    if (*(uint *)(lVar8 + 0x834) <= uVar10) {
      FUN_00ffe354(lVar8 + 0x828,lVar8 + 0x838,0,8);
      uVar10 = *(uint *)(lVar8 + 0x830);
    }
    puVar4 = (undefined8 *)((long)puVar2 + 0xfU & 0xfffffffffffffff0);
    *(uint **)(*(long *)(lVar8 + 0x828) + (ulong)uVar10 * 8) = puStack_8;
    *(int *)(lVar8 + 0x830) = *(int *)(lVar8 + 0x830) + 1;
    *(size_t *)(lVar8 + 0x820) = (long)puVar2 + __size;
    *(undefined8 **)(lVar8 + 0x818) = puVar4 + 3;
  }
  else {
    puVar4 = (undefined8 *)(lVar3 + lVar6);
    *(undefined8 **)(lVar8 + 0x818) = puVar4 + 3;
  }
  *(undefined1 *)(puVar4 + 1) = 0xb;
  *(undefined4 *)((long)puVar4 + 0xc) = 0;
  *puVar4 = param_1;
  puVar4[2] = 0;
  *(uint *)(puVar4 + 1) = *(uint *)(puVar4 + 1) & 0xff | auStack_14[0] << 8;
  *(undefined8 **)(puVar9 + 2) = puVar4;
  return puVar4;
}

