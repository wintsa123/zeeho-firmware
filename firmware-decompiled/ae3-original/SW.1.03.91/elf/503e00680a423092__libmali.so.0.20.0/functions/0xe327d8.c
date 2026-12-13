// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00e327d8
// address: 0xe327d8
// body: available
// range: 0xe327d8-0xe32a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e327d8(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  size_t __n;
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  lVar11 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar11) {
    lVar12 = param_2;
    do {
      lVar5 = (lVar12 + 1) * 2;
      lVar10 = lVar5 + -1;
      puVar7 = (undefined8 *)(param_1 + (lVar12 + 1) * 0x50);
      puVar6 = (undefined8 *)(param_1 + lVar10 * 0x28);
      uVar8 = puVar7[3];
      uVar9 = puVar6[3];
      __n = uVar9;
      if (uVar8 < uVar9) {
        __n = uVar8;
      }
      if (__n == 0) {
LAB_00e32820:
        puVar4 = puVar7;
        if (uVar8 < uVar9) {
          lVar5 = lVar10;
          puVar4 = puVar6;
        }
      }
      else {
        iVar3 = memcmp((void *)puVar7[2],(void *)puVar6[2],__n);
        puVar4 = puVar7;
        if (iVar3 < 0) {
          puVar4 = puVar6;
        }
        if (iVar3 == 0) goto LAB_00e32820;
        if (iVar3 < 0) {
          lVar5 = lVar10;
        }
      }
      puVar6 = (undefined8 *)(param_1 + lVar12 * 0x28);
      uVar1 = puVar4[1];
      *puVar6 = *puVar4;
      puVar6[1] = uVar1;
      uVar1 = puVar4[3];
      puVar6[2] = puVar4[2];
      puVar6[3] = uVar1;
      *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar4 + 4);
      lVar12 = lVar5;
    } while (lVar5 < lVar11);
    puVar6 = puVar4;
    if ((param_3 & 1) == 0) goto LAB_00e328a8;
  }
  else {
    if ((param_3 & 1) != 0) {
      local_28 = *param_4;
      uStack_20 = param_4[1];
      local_18 = param_4[2];
      uStack_10 = param_4[3];
      local_8 = param_4[4];
      puVar6 = (undefined8 *)(param_1 + param_2 * 0x28);
      goto LAB_00e328ec;
    }
    puVar4 = (undefined8 *)(param_1 + param_2 * 0x28);
    lVar5 = param_2;
LAB_00e328a8:
    puVar6 = puVar4;
    if (lVar5 == (long)(param_3 - 2) / 2) {
      lVar5 = lVar5 * 2 + 1;
      puVar6 = (undefined8 *)(param_1 + lVar5 * 0x28);
      uVar1 = puVar6[1];
      *puVar4 = *puVar6;
      puVar4[1] = uVar1;
      uVar1 = puVar6[3];
      puVar4[2] = puVar6[2];
      puVar4[3] = uVar1;
      *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar6 + 4);
    }
  }
  local_28 = *param_4;
  uStack_20 = param_4[1];
  local_18 = param_4[2];
  uStack_10 = param_4[3];
  local_8 = param_4[4];
  if (param_2 < lVar5) {
    while( true ) {
      lVar11 = (lVar5 + -1) / 2;
      puVar6 = (undefined8 *)(param_1 + lVar11 * 0x28);
      cVar2 = FUN_00e32254(puVar6,&local_28);
      puVar4 = (undefined8 *)(param_1 + lVar5 * 0x28);
      if (cVar2 == '\0') break;
      uVar1 = puVar6[1];
      *puVar4 = *puVar6;
      puVar4[1] = uVar1;
      uVar1 = puVar6[3];
      puVar4[2] = puVar6[2];
      puVar4[3] = uVar1;
      *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar6 + 4);
      if (lVar11 <= param_2) goto LAB_00e328ec;
      lVar5 = lVar11;
    }
    puVar6 = (undefined8 *)(param_1 + lVar5 * 0x28);
  }
LAB_00e328ec:
  *puVar6 = local_28;
  puVar6[1] = uStack_20;
  *(undefined4 *)(puVar6 + 4) = (undefined4)local_8;
  puVar6[2] = local_18;
  puVar6[3] = uStack_10;
  return;
}

