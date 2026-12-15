// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007eebac
// address: 0x7eebac
// body: available
// range: 0x7eebac-0x7eedc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007eebac(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_28;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  lVar5 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar5) {
    lVar3 = param_2;
    do {
      lVar8 = (lVar3 + 1) * 2;
      lVar4 = lVar8 + -1;
      puVar7 = (undefined8 *)(param_1 + (lVar3 + 1) * 0x50);
      puVar6 = (undefined8 *)(param_1 + lVar4 * 0x28);
      iVar2 = FUN_00fd9610(puVar7[1] + 0x18,puVar6[1] + 0x18);
      if (iVar2 < 0) {
        lVar8 = lVar4;
        puVar7 = puVar6;
      }
      puVar6 = (undefined8 *)(param_1 + lVar3 * 0x28);
      uVar1 = puVar7[1];
      *puVar6 = *puVar7;
      puVar6[1] = uVar1;
      uVar1 = puVar7[3];
      puVar6[2] = puVar7[2];
      puVar6[3] = uVar1;
      *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar7 + 4);
      lVar3 = lVar8;
    } while (lVar8 < lVar5);
    puVar6 = puVar7;
    if ((param_3 & 1) == 0) goto LAB_007eec50;
  }
  else {
    if ((param_3 & 1) != 0) {
      local_8 = (undefined4)param_4[4];
      local_28 = *param_4;
      local_18 = param_4[2];
      uStack_10 = param_4[3];
      puVar6 = (undefined8 *)(param_1 + param_2 * 0x28);
      lVar5 = param_4[1];
      goto LAB_007eecc4;
    }
    puVar7 = (undefined8 *)(param_1 + param_2 * 0x28);
    lVar8 = param_2;
LAB_007eec50:
    puVar6 = puVar7;
    if (lVar8 == (long)(param_3 - 2) / 2) {
      lVar8 = lVar8 * 2 + 1;
      puVar6 = (undefined8 *)(param_1 + lVar8 * 0x28);
      uVar1 = puVar6[1];
      *puVar7 = *puVar6;
      puVar7[1] = uVar1;
      uVar1 = puVar6[3];
      puVar7[2] = puVar6[2];
      puVar7[3] = uVar1;
      *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar6 + 4);
    }
  }
  local_8 = (undefined4)param_4[4];
  local_28 = *param_4;
  local_18 = param_4[2];
  uStack_10 = param_4[3];
  lVar5 = param_4[1];
  if (param_2 < lVar8) {
    lVar3 = (lVar8 + -1) - (lVar8 + -1 >> 0x3f);
    do {
      lVar4 = lVar3 >> 1;
      puVar6 = (undefined8 *)(param_1 + lVar4 * 0x28);
      iVar2 = FUN_00fd9610(puVar6[1] + 0x18,lVar5 + 0x18);
      if (-1 < iVar2) {
        puVar6 = (undefined8 *)(param_1 + lVar8 * 0x28);
        break;
      }
      puVar7 = (undefined8 *)(param_1 + lVar8 * 0x28);
      uVar1 = puVar6[1];
      *puVar7 = *puVar6;
      puVar7[1] = uVar1;
      uVar1 = puVar6[3];
      puVar7[2] = puVar6[2];
      puVar7[3] = uVar1;
      lVar3 = (lVar4 + -1) - (lVar4 + -1 >> 0x3f);
      *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar6 + 4);
      lVar8 = lVar4;
    } while (param_2 < lVar4);
  }
LAB_007eecc4:
  *(undefined4 *)(puVar6 + 4) = local_8;
  puVar6[2] = local_18;
  puVar6[3] = uStack_10;
  *puVar6 = local_28;
  puVar6[1] = lVar5;
  return;
}

