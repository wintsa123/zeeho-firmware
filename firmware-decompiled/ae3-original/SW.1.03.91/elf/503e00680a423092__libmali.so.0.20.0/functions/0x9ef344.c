// 功能：功能未能确认；函数体调用了 FUN_009edb0c、FUN_009ed8b8。
// rea decompile_all
// name: FUN_009ef344
// address: 0x9ef344
// body: available
// range: 0x9ef344-0x9ef5d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009ef344(long *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  uint *puVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  
  if (*(int *)(*param_1 + 0x50) == 0) {
    lVar2 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
    puVar5 = (uint *)(*(long *)(lVar2 + -0x10) + ((ulong)*(uint *)(lVar2 + -4) + 0x10) * 4);
  }
  else {
    lVar2 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
    puVar5 = (uint *)(*(long *)(lVar2 + -0x10) + ((ulong)*(uint *)(lVar2 + -4) + 0x24) * 4);
  }
  *puVar5 = param_2;
  if (*(int *)(*param_1 + 0x50) == 0) {
    lVar2 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
    uVar6 = (ulong)*(uint *)(lVar2 + -4);
    lVar10 = *(long *)(lVar2 + -0x10);
    uVar1 = *(uint *)(lVar2 + -4) + 1;
    if (((uVar1 < *(uint *)(lVar2 + -8)) &&
        (lVar2 = (ulong)uVar1 + 0x10, ((param_2 ^ *(uint *)(lVar10 + lVar2 * 4)) & 0x7fffffff) == 0)
        ) && (((param_2 >> 0x18 ^ (uint)*(byte *)(lVar10 + lVar2 * 4 + 3)) >> 7 == 0 &&
              (*(long *)(lVar10 + (ulong)uVar1 * 0x10) == *(long *)(lVar10 + uVar6 * 0x10 + 8)))))
    goto LAB_009ef528;
LAB_009ef3c4:
    cVar4 = FUN_009edb0c(param_1,*(undefined8 *)(lVar10 + uVar6 * 0x10),param_2);
  }
  else {
    lVar2 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
    uVar6 = (ulong)*(uint *)(lVar2 + -4);
    lVar10 = *(long *)(lVar2 + -0x10);
    uVar1 = *(uint *)(lVar2 + -4) + 1;
    lVar12 = *(long *)(lVar10 + uVar6 * 0x10 + 8);
    if (uVar1 < *(uint *)(lVar2 + -8)) {
      lVar2 = (ulong)uVar1 + 0x24;
      if (((((param_2 ^ *(uint *)(lVar10 + lVar2 * 4)) & 0x7fffffff) != 0) ||
          ((param_2 >> 0x18 ^ (uint)*(byte *)(lVar10 + lVar2 * 4 + 3)) >> 7 != 0)) ||
         (lVar12 != *(long *)(lVar10 + (ulong)uVar1 * 0x10))) goto LAB_009ef3c4;
LAB_009ef528:
      puVar8 = (undefined8 *)FUN_009ed8b8(param_1);
      uVar11 = *puVar8;
      FUN_009ef22c(param_1);
      puVar8 = (undefined8 *)FUN_009ed8b8(param_1);
      *puVar8 = uVar11;
    }
    else {
      uVar6 = FUN_00ff214c(param_1 + 1,*(uint *)(param_1 + 2) - 1);
      if ((((uVar6 != 0) &&
           (plVar7 = (long *)(uVar6 & 0xffffffffffffffc0),
           ((param_2 ^ *(uint *)(plVar7 + 0x12)) & 0x7fffffff) == 0)) &&
          ((param_2 >> 0x18 ^ (uint)*(byte *)((long)plVar7 + 0x93)) >> 7 == 0)) &&
         (lVar12 == *plVar7)) goto LAB_009ef528;
    }
    lVar2 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
    cVar4 = FUN_009edb0c(param_1,*(undefined8 *)
                                  (*(long *)(lVar2 + -0x10) + (ulong)*(uint *)(lVar2 + -4) * 0x10),
                         param_2);
  }
  if (cVar4 == '\0') {
    return;
  }
  lVar10 = param_1[1];
  lVar2 = lVar10 + (ulong)*(uint *)(param_1 + 2) * 0x10;
  iVar3 = *(int *)(lVar2 + -4);
  if (iVar3 == 0) {
    iVar9 = *(int *)(*param_1 + 0x50);
  }
  else if (((*(uint *)(param_1 + 2) != 0) && (*(uint *)(lVar10 + 0xc) < *(uint *)(lVar10 + 8))) ||
          (iVar9 = *(int *)(*param_1 + 0x50), iVar9 == 0)) {
    *(int *)(lVar2 + -4) = iVar3 + -1;
    goto LAB_009ef4c0;
  }
  FUN_00ff1fa0(param_1 + 1,iVar9);
LAB_009ef4c0:
  puVar8 = (undefined8 *)FUN_009ed8b8(param_1);
  uVar11 = *puVar8;
  FUN_009ef22c(param_1);
  puVar8 = (undefined8 *)FUN_009ed8b8(param_1);
  *puVar8 = uVar11;
  return;
}

