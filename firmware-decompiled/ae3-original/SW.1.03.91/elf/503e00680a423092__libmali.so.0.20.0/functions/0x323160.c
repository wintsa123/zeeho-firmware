// 功能：功能未能确认；可见对 LZCOUNT、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_00323160
// address: 0x323160
// body: available
// range: 0x323160-0x3233ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00323160(long param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  
  uVar1 = (uint)param_2;
  uVar7 = *(uint *)(param_1 + -0x861fc);
  puVar3 = (undefined8 *)FUN_003a4300(param_1 + 0x178);
  if (puVar3 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *(undefined4 *)(puVar3 + 1) = 1;
  *puVar3 = FUN_00323400;
  uVar8 = *(ulong *)(param_1 + 0xfe0);
  if (uVar8 == 0) {
    uVar9 = 0;
    iVar11 = 0;
    iVar2 = 0;
  }
  else {
    uVar9 = (ulong)(0x40 - (int)LZCOUNT(uVar8));
    uVar4 = uVar8;
    if ((int)uVar8 != 0) {
      uVar4 = __popcountdi2(uVar8 & 0xffffffff);
    }
    iVar11 = (int)uVar4;
    iVar2 = 0;
    if (uVar8 >> 0x20 != 0) {
      iVar2 = __popcountdi2(uVar8 >> 0x20);
    }
  }
  if (uVar1 < 0x11) {
    if (param_3 == 0) {
      iVar2 = FUN_003a3620(param_1 + 0x1f0,puVar3 + 2,
                           (0x10L << (param_2 & 0x3f)) * (ulong)uVar7 * uVar9,0xc);
      if (iVar2 == 0) {
        *(uint *)(puVar3 + 5) = uVar1;
        *(undefined4 *)(puVar3 + 7) = 0x1f;
        *(undefined4 *)((long)puVar3 + 0x34) = 0;
        *(undefined4 *)(puVar3 + 6) = 0;
        puVar3[4] = 0;
        *(undefined4 *)((long)puVar3 + 0x2c) = 0;
        return puVar3;
      }
      goto LAB_003231f4;
    }
    if (param_3 < 2) {
      iVar10 = 1;
      lVar6 = (0x10L << (param_2 & 0x3f)) * (ulong)uVar7 * uVar9;
    }
    else {
      iVar10 = 1 << (ulong)(0x20U - (int)LZCOUNT(param_3 - 1) & 0x1f);
      lVar6 = (0x10L << (param_2 & 0x3f)) * (ulong)uVar7 * uVar9;
      if (iVar10 == 0) {
        iVar2 = FUN_003a3620(param_1 + 0x1f0,puVar3 + 2,lVar6,0xc);
        if (iVar2 != 0) goto LAB_003231f4;
        uVar7 = 0;
        puVar3[4] = puVar3[2];
        iVar2 = 0;
        *(uint *)(puVar3 + 5) = uVar1;
        goto LAB_00323384;
      }
    }
    if (uVar7 >> 5 < 2) {
      uVar5 = 0;
      uVar7 = 0;
    }
    else {
      uVar7 = 0x20 - (int)LZCOUNT((uVar7 >> 5) - 1);
      do {
        uVar5 = uVar7;
        if ((uint)(iVar10 * (iVar2 + iVar11) << (ulong)(uVar7 & 0x1f)) <=
            (uint)((int)((uint)*(byte *)(param_1 + -0x86226) <<
                        (ulong)(*(byte *)(param_1 + -0x86227) & 0x1f)) >> 2)) goto LAB_00323334;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar5 = 0;
    }
LAB_00323334:
    uVar8 = lVar6 + 0xfffU & 0xfffffffffffff000;
    iVar2 = FUN_003a3620(param_1 + 0x1f0,puVar3 + 2,
                         (uint)(iVar10 * (int)uVar9 << (ulong)(uVar5 & 0x1f)) + uVar8,0xc);
    if (iVar2 == 0) {
      *(uint *)(puVar3 + 5) = uVar1;
      puVar3[4] = puVar3[2] + uVar8;
      if (iVar10 == 1) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0x20 - (int)LZCOUNT(iVar10 + -1);
      }
LAB_00323384:
      *(uint *)(puVar3 + 7) = uVar7;
      *(int *)(puVar3 + 6) = iVar2 + 1;
      *(undefined4 *)((long)puVar3 + 0x34) = 0;
      *(int *)((long)puVar3 + 0x2c) = iVar10;
      return puVar3;
    }
  }
LAB_003231f4:
  FUN_003a4360(puVar3);
  return (undefined8 *)0x0;
}

