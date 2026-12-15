// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f86170
// address: 0xf86170
// body: available
// range: 0xf86170-0xf863df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f86170(long param_1,undefined4 param_2,undefined8 *param_3)

{
  long lVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  size_t sVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined4 *puVar10;
  void *__src;
  undefined4 uVar11;
  undefined1 *local_28;
  uint local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [24];
  
  local_20 = 0;
  uVar5 = *(uint *)(param_3 + 1);
  sVar6 = (ulong)uVar5 << 3;
  local_1c = 3;
  uVar9 = (long)sVar6 >> 3;
  local_28 = auStack_18;
  lVar8 = *(long *)(param_1 + 0x100);
  __src = (void *)*param_3;
  if (uVar9 < 4) {
    lVar1 = 0;
  }
  else {
    FUN_00ffe354(&local_28,local_28,uVar9);
    lVar1 = (ulong)local_20 << 3;
  }
  if ((ulong)uVar5 != 0) {
    memcpy(local_28 + lVar1,__src,sVar6);
  }
  uVar5 = *(uint *)(lVar8 + 0x1f8);
  local_20 = local_20 + (int)uVar9;
  if (uVar5 < *(uint *)(lVar8 + 0x1fc)) {
    puVar4 = *(undefined4 **)(lVar8 + 0x1f0);
  }
  else {
    uVar9 = (ulong)*(uint *)(lVar8 + 0x1fc) + 2;
    uVar2 = uVar9 | uVar9 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar9 = (uVar2 | uVar2 >> 0x10 | uVar9 >> 0x20) + 1;
    if (uVar9 < 0x100000000) {
      uVar11 = (undefined4)uVar9;
      sVar6 = uVar9 * 0x30;
    }
    else {
      uVar11 = 0xffffffff;
      sVar6 = 0x2fffffffd0;
    }
    puVar4 = malloc(sVar6);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar5 = *(uint *)(lVar8 + 0x1f8);
    }
    puVar3 = *(undefined4 **)(lVar8 + 0x1f0);
    puVar7 = puVar3 + (ulong)uVar5 * 0xc;
    if (puVar3 != puVar7) {
      puVar10 = puVar4;
      do {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *puVar3;
          puVar10[4] = 0;
          puVar10[5] = 3;
          *(undefined4 **)(puVar10 + 2) = puVar10 + 6;
          if (puVar3[4] != 0) {
            FUN_00a53fac(puVar10 + 2,puVar3 + 2);
          }
        }
        puVar3 = puVar3 + 0xc;
        puVar10 = puVar10 + 0xc;
      } while (puVar7 != puVar3);
      puVar3 = *(undefined4 **)(lVar8 + 0x1f0);
      puVar7 = puVar3 + (ulong)*(uint *)(lVar8 + 0x1f8) * 0xc;
      if (puVar3 != puVar3 + (ulong)*(uint *)(lVar8 + 0x1f8) * 0xc) {
        do {
          puVar10 = puVar7 + -0xc;
          if (*(undefined4 **)(puVar7 + -10) != puVar7 + -6) {
            free(*(undefined4 **)(puVar7 + -10));
          }
          puVar7 = puVar10;
        } while (puVar10 != puVar3);
        puVar3 = *(undefined4 **)(lVar8 + 0x1f0);
      }
    }
    if (puVar3 != (undefined4 *)(lVar8 + 0x200)) {
      free(puVar3);
    }
    uVar5 = *(uint *)(lVar8 + 0x1f8);
    *(undefined4 **)(lVar8 + 0x1f0) = puVar4;
    *(undefined4 *)(lVar8 + 0x1fc) = uVar11;
  }
  puVar3 = puVar4 + (ulong)uVar5 * 0xc;
  if (puVar3 != (undefined4 *)0x0) {
    puVar4[(ulong)uVar5 * 0xc] = param_2;
    *(undefined4 **)(puVar3 + 2) = puVar3 + 6;
    puVar3[4] = 0;
    puVar3[5] = 3;
    if (local_20 != 0) {
      FUN_00a53fac(puVar3 + 2,&local_28);
    }
    uVar5 = *(uint *)(lVar8 + 0x1f8);
  }
  *(uint *)(lVar8 + 0x1f8) = uVar5 + 1;
  if (local_28 != auStack_18) {
    free(local_28);
  }
  return;
}

