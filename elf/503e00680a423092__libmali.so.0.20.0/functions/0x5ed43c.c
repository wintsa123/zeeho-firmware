// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_005ed43c
// address: 0x5ed43c
// body: available
// range: 0x5ed43c-0x5ed72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005ed714) */
/* WARNING: Removing unreachable block (ram,0x005ed538) */

void FUN_005ed43c(long param_1,int param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_28 [24];
  
  lVar13 = *(long *)(param_1 + 0xa50);
  if (*(int *)(param_1 + 0x38) != 3) goto LAB_005ed46c;
  if (param_3 == 0) {
LAB_005ed6d8:
    uVar10 = 1;
  }
  else {
    if ((*(byte *)(*(long *)(param_3 + 8) + 0x12) & 7) == 0) goto LAB_005ed46c;
    if ((*(ulong *)(*(long *)(*(long *)(param_3 + 8) + 0x18) + 0x10) & 1) == 0) goto LAB_005ed6d8;
    uVar10 = 2;
  }
  FUN_005dec58(param_1,uVar10,auStack_28 + 0x18);
  if (*(long *)(param_1 + 0xa80) != 0) {
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 0xa80) + 0x28) + 0x10) =
         *(undefined8 *)(param_1 + 0x30);
  }
LAB_005ed46c:
  iVar3 = *(int *)(param_1 + 0x10);
  uVar12 = *(uint *)(param_1 + 0x48);
  uVar2 = param_2 - iVar3;
  if (uVar2 <= uVar12) {
    return;
  }
  do {
    if (*(int *)(*(long *)(param_1 + 0x18) + (ulong)(uVar12 & 1) * 4) == 1) {
      lVar5 = 0xfcc0;
      if (*(int *)(param_1 + 0x38) != 0) {
        lVar5 = 0xef40;
      }
      lVar7 = FUN_005f3fb8(param_1);
      pcVar9 = *(code **)(*(long *)(lVar7 + 0x308) + 0x28);
      if (pcVar9 == (code *)&LAB_005c41c4) goto LAB_005ed4c8;
LAB_005ed650:
      lVar7 = (*pcVar9)(lVar7 + 0x308);
    }
    else {
      lVar5 = 0x7c00;
      if (*(int *)(param_1 + 0x38) != 0) {
        lVar5 = 0x7900;
      }
      lVar7 = FUN_005f3fb8(param_1);
      pcVar9 = *(code **)(*(long *)(lVar7 + 0x308) + 0x28);
      if (pcVar9 != (code *)&LAB_005c41c4) goto LAB_005ed650;
LAB_005ed4c8:
      lVar7 = *(long *)(lVar7 + 0x4a8);
    }
    lVar14 = *(long *)(lVar13 + 0x3c8);
    puVar4 = (ulong *)FUN_00a510d4(*(undefined8 *)(lVar14 + 0x38),*(long *)(lVar7 + 8) + lVar5,
                                   auStack_28 + 0x18,0);
    FUN_00a240d8(lVar14 + 0x10,puVar4);
    uVar8 = *(ulong *)(lVar14 + 0x18U);
    puVar4[1] = lVar14 + 0x18U;
    uVar8 = uVar8 & 0xfffffffffffffff8;
    *puVar4 = *puVar4 & 7 | uVar8;
    *(ulong **)(uVar8 + 8) = puVar4;
    *(ulong *)(lVar14 + 0x18) = (ulong)puVar4 | *(ulong *)(lVar14 + 0x18) & 7;
    lVar5 = FUN_005f3fcc(*(undefined8 *)(param_1 + 8));
    if ((*(byte *)((long)puVar4 + 0x12) >> 3 & 1) == 0) {
      FUN_00665540(puVar4,lVar5 + 0x308);
    }
    lVar5 = FUN_005ece88(lVar13,puVar4);
    *(byte *)(lVar5 + 0xfd) = *(byte *)(lVar5 + 0xfd) | 4;
    plVar6 = *(long **)(lVar13 + 0x970);
    if (plVar6 == *(long **)(lVar13 + 0x978)) {
      FUN_005e1f14(lVar13 + 0x968,auStack_28 + 0x18);
    }
    else {
      lVar7 = 0;
      if (plVar6 != (long *)0x0) {
        *plVar6 = lVar5;
        lVar7 = *(long *)(lVar13 + 0x970);
      }
      *(long *)(lVar13 + 0x970) = lVar7 + 8;
    }
    FUN_00ae1bfc(lVar5,iVar3 + uVar12);
    uVar11 = *(uint *)(param_1 + 0x48);
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(uint *)(param_1 + 0x4c) <= uVar11) {
      FUN_005dc948(param_1 + 0x40);
      uVar11 = *(uint *)(param_1 + 0x48);
    }
    lVar7 = *(long *)(param_1 + 0x40) + (ulong)uVar11 * 0xa0;
    if (lVar7 != 0) {
      *(long *)(*(long *)(param_1 + 0x40) + (ulong)uVar11 * 0xa0) = lVar5;
      *(uint *)(lVar7 + 8) = (iVar3 + uVar12) - iVar1;
      *(long *)(lVar7 + 0x10) = lVar7 + 0x20;
      *(undefined4 *)(lVar7 + 0x18) = 0;
      *(undefined4 *)(lVar7 + 0x1c) = 0x10;
      uVar11 = *(uint *)(param_1 + 0x48);
    }
    uVar12 = uVar11 + 1;
    *(uint *)(param_1 + 0x48) = uVar12;
    if (uVar2 <= uVar12) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0x10);
  } while( true );
}

