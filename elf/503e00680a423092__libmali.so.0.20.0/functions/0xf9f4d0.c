// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f9f4d0
// address: 0xf9f4d0
// body: available
// range: 0xf9f4d0-0xf9f737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9f4d0(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  size_t __n;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  undefined8 *puVar6;
  ulong *__s1;
  undefined8 *puVar7;
  ulong *puVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar11 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar11) {
    lVar14 = param_2;
    do {
      lVar1 = lVar14 + 1;
      lVar9 = lVar1 * 2;
      lVar12 = lVar9 + -1;
      puVar10 = (undefined8 *)(param_1 + lVar1 * 0x30);
      puVar6 = *(undefined8 **)(param_1 + lVar1 * 0x30);
      puVar2 = (undefined8 *)(param_1 + lVar12 * 0x18);
      if (((uint)*puVar6 >> 2 & 1) == 0) {
        uVar13 = 0;
        __s1 = (ulong *)0x0;
      }
      else {
        puVar8 = (ulong *)puVar6[-1];
        __s1 = puVar8 + 2;
        uVar13 = *puVar8;
      }
      puVar7 = *(undefined8 **)(param_1 + lVar12 * 0x18);
      puVar6 = puVar10;
      if (((uint)*puVar7 >> 2 & 1) != 0) {
        puVar8 = (ulong *)puVar7[-1];
        uVar15 = *puVar8;
        __n = uVar13;
        if (uVar15 < uVar13) {
          __n = uVar15;
        }
        if (__n != 0) {
          iVar5 = memcmp(__s1,puVar8 + 2,__n);
          if (iVar5 < 0) {
            puVar6 = puVar2;
          }
          if (iVar5 != 0) {
            if (iVar5 < 0) {
              lVar9 = lVar12;
            }
            goto LAB_00f9f558;
          }
        }
        puVar6 = puVar10;
        if (uVar13 < uVar15) {
          lVar9 = lVar12;
          puVar6 = puVar2;
        }
      }
LAB_00f9f558:
      uVar3 = puVar6[1];
      puVar10 = (undefined8 *)(param_1 + lVar14 * 0x18);
      *puVar10 = *puVar6;
      puVar10[1] = uVar3;
      puVar10[2] = puVar6[2];
      lVar14 = lVar9;
    } while (lVar9 < lVar11);
    puVar10 = puVar6;
    if ((param_3 & 1) == 0) goto LAB_00f9f5dc;
  }
  else {
    if ((param_3 & 1) != 0) {
      local_18 = *param_4;
      uStack_10 = param_4[1];
      local_8 = param_4[2];
      puVar10 = (undefined8 *)(param_1 + param_2 * 0x18);
      goto LAB_00f9f614;
    }
    puVar6 = (undefined8 *)(param_1 + param_2 * 0x18);
    lVar9 = param_2;
LAB_00f9f5dc:
    puVar10 = puVar6;
    if (lVar9 == (long)(param_3 - 2) / 2) {
      lVar9 = lVar9 * 2 + 1;
      puVar10 = (undefined8 *)(param_1 + lVar9 * 0x18);
      uVar3 = puVar10[1];
      *puVar6 = *puVar10;
      puVar6[1] = uVar3;
      puVar6[2] = puVar10[2];
    }
  }
  local_18 = *param_4;
  uStack_10 = param_4[1];
  local_8 = param_4[2];
  if (param_2 < lVar9) {
    while( true ) {
      lVar11 = (lVar9 + -1) / 2;
      puVar10 = (undefined8 *)(param_1 + lVar11 * 0x18);
      cVar4 = FUN_00f9c598(puVar10,&local_18);
      if (cVar4 == '\0') break;
      uVar3 = puVar10[1];
      puVar6 = (undefined8 *)(param_1 + lVar9 * 0x18);
      *puVar6 = *puVar10;
      puVar6[1] = uVar3;
      puVar6[2] = puVar10[2];
      if (lVar11 <= param_2) goto LAB_00f9f614;
      lVar9 = lVar11;
    }
    puVar10 = (undefined8 *)(param_1 + lVar9 * 0x18);
  }
LAB_00f9f614:
  puVar10[2] = local_8;
  *puVar10 = local_18;
  puVar10[1] = uStack_10;
  return;
}

