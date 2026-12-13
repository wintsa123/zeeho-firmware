// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00f9add8
// address: 0xf9add8
// body: available
// range: 0xf9add8-0xf9b04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f9add8(int param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *__ptr;
  long lVar10;
  ulong uVar11;
  size_t sVar12;
  undefined4 uVar13;
  uint uVar14;
  
  iVar1 = 8;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  uVar11 = (ulong)(uint)(param_1 + iVar1);
  *(ulong *)(param_3 + 0x80) = uVar11 + *(long *)(param_3 + 0x80);
  lVar10 = *(long *)(param_3 + 0x30);
  lVar5 = (lVar10 + 7U & 0xfffffffffffffff8) - lVar10;
  if ((ulong)(*(long *)(param_3 + 0x38) - lVar10) < uVar11 + lVar5) {
    uVar7 = uVar11 + 7;
    if (uVar7 < 0x1001) {
      uVar14 = *(uint *)(param_3 + 0x48);
      sVar12 = 0x40000000000;
      if (uVar14 >> 7 < 0x1e) {
        sVar12 = 0x1000L << ((ulong)(uVar14 >> 7) & 0x3f);
      }
      pvVar6 = malloc(sVar12);
      if (pvVar6 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar14 = *(uint *)(param_3 + 0x48);
      }
      if (*(uint *)(param_3 + 0x4c) <= uVar14) {
        FUN_00ffe354(param_3 + 0x40,param_3 + 0x50,0,8);
        uVar14 = *(uint *)(param_3 + 0x48);
      }
      uVar7 = (long)pvVar6 + 7U & 0xfffffffffffffff8;
      *(void **)(*(long *)(param_3 + 0x40) + (ulong)uVar14 * 8) = pvVar6;
      *(int *)(param_3 + 0x48) = *(int *)(param_3 + 0x48) + 1;
      *(size_t *)(param_3 + 0x38) = (long)pvVar6 + sVar12;
      *(ulong *)(param_3 + 0x30) = uVar7 + uVar11;
    }
    else {
      pvVar6 = malloc(uVar7);
      if (pvVar6 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar14 = *(uint *)(param_3 + 0x78);
      if (uVar14 < *(uint *)(param_3 + 0x7c)) {
        puVar8 = *(undefined8 **)(param_3 + 0x70);
        lVar5 = (ulong)uVar14 << 4;
      }
      else {
        uVar11 = (ulong)*(uint *)(param_3 + 0x7c) + 2;
        uVar9 = uVar11 | uVar11 >> 1;
        uVar9 = uVar9 | uVar9 >> 2;
        uVar9 = uVar9 | uVar9 >> 4;
        uVar9 = uVar9 | uVar9 >> 8;
        uVar11 = (uVar9 | uVar9 >> 0x10 | uVar11 >> 0x20) + 1;
        if (uVar11 < 0x100000000) {
          sVar12 = uVar11 * 0x10;
          uVar13 = (undefined4)uVar11;
        }
        else {
          uVar13 = 0xffffffff;
          sVar12 = 0xffffffff0;
        }
        puVar8 = malloc(sVar12);
        if (puVar8 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar14 = *(uint *)(param_3 + 0x78);
        }
        __ptr = *(undefined8 **)(param_3 + 0x70);
        lVar5 = (ulong)uVar14 * 0x10;
        puVar4 = puVar8;
        for (puVar3 = __ptr; puVar3 != __ptr + (ulong)uVar14 * 2; puVar3 = puVar3 + 2) {
          if (puVar4 != (undefined8 *)0x0) {
            uVar2 = puVar3[1];
            *puVar4 = *puVar3;
            puVar4[1] = uVar2;
          }
          puVar4 = puVar4 + 2;
        }
        if (__ptr != (undefined8 *)(param_3 + 0x80)) {
          free(__ptr);
          uVar14 = *(uint *)(param_3 + 0x78);
          lVar5 = (ulong)uVar14 << 4;
        }
        *(undefined8 **)(param_3 + 0x70) = puVar8;
        *(undefined4 *)(param_3 + 0x7c) = uVar13;
      }
      if ((long)puVar8 + lVar5 != 0) {
        *(void **)((long)puVar8 + lVar5) = pvVar6;
        *(ulong *)((long)puVar8 + lVar5 + 8) = uVar7;
        uVar14 = *(uint *)(param_3 + 0x78);
      }
      uVar7 = (long)pvVar6 + 7U & 0xfffffffffffffff8;
      *(uint *)(param_3 + 0x78) = uVar14 + 1;
    }
  }
  else {
    uVar7 = lVar10 + lVar5;
    *(ulong *)(param_3 + 0x30) = uVar7 + uVar11;
  }
  lVar5 = 8;
  if (param_2 == 0) {
    lVar5 = 0;
  }
  return uVar7 + lVar5;
}

