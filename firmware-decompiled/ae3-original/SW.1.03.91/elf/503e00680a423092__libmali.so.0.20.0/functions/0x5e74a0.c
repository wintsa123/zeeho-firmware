// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 2 处的操作。
// rea decompile_all
// name: FUN_005e74a0
// address: 0x5e74a0
// body: available
// range: 0x5e74a0-0x5e772b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e74a0(long param_1,ulong *param_2,long param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  long *plVar7;
  long *plVar8;
  long *local_20;
  ulong *local_18;
  long local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  lVar4 = *(long *)(param_1 + 0x28);
  local_18 = param_2;
  local_10 = param_3;
  local_8 = param_4;
  if (uVar1 == 0) {
LAB_005e75cc:
    uVar1 = uVar1 * 2;
LAB_005e75d0:
    FUN_005e7108(param_1 + 0x28,uVar1);
    FUN_005e6200(param_1 + 0x28,&local_18,&local_20);
    iVar3 = *(int *)(param_1 + 0x30) + 1;
    plVar8 = local_20;
LAB_005e759c:
    *(int *)(param_1 + 0x30) = iVar3;
    if (*plVar8 != -8) {
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
    }
    *plVar8 = (long)local_18;
    plVar8[1] = local_10;
    plVar8[2] = CONCAT44(uStack_4,local_8);
  }
  else {
    uVar2 = uVar1 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    plVar8 = (long *)(lVar4 + (ulong)uVar2 * 0x18);
    puVar5 = *(ulong **)(lVar4 + (ulong)uVar2 * 0x18);
    if (param_2 != puVar5) {
      if (puVar5 != (ulong *)&DAT_fffffffffffffff8) {
        iVar3 = 1;
        plVar7 = (long *)0x0;
        do {
          uVar2 = uVar2 + iVar3 & uVar1 - 1;
          if ((plVar7 == (long *)0x0) && (puVar5 == (ulong *)&DAT_fffffffffffffff0)) {
            plVar7 = plVar8;
          }
          iVar3 = iVar3 + 1;
          plVar8 = (long *)(lVar4 + (ulong)uVar2 * 0x18);
          puVar5 = *(ulong **)(lVar4 + (ulong)uVar2 * 0x18);
          if (param_2 == puVar5) goto LAB_005e74f8;
        } while (puVar5 != (ulong *)&DAT_fffffffffffffff8);
        if (plVar7 != (long *)0x0) {
          plVar8 = plVar7;
        }
      }
      iVar3 = *(int *)(param_1 + 0x30) + 1;
      if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_005e75cc;
      if ((uVar1 - *(int *)(param_1 + 0x34)) - iVar3 <= uVar1 >> 3) goto LAB_005e75d0;
      goto LAB_005e759c;
    }
  }
LAB_005e74f8:
  local_20 = (long *)param_2[1];
  if (local_20 == (long *)0x0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x50);
  lVar4 = *(long *)(param_1 + 0x40);
  if (uVar1 == 0) {
LAB_005e75fc:
    uVar1 = uVar1 * 2;
LAB_005e7600:
    FUN_005e72d4(param_1 + 0x40,uVar1);
    FUN_005e2a1c(param_1 + 0x40,&local_20,&local_18);
    iVar3 = *(int *)(param_1 + 0x48) + 1;
    puVar6 = local_18;
  }
  else {
    uVar2 = uVar1 - 1 & ((uint)((ulong)local_20 >> 4) & 0xfffffff ^ (uint)local_20 >> 9);
    puVar6 = (ulong *)(lVar4 + (ulong)uVar2 * 0x18);
    plVar7 = *(long **)(lVar4 + (ulong)uVar2 * 0x18);
    puVar5 = puVar6 + 1;
    if (local_20 == plVar7) goto LAB_005e7540;
    if (plVar7 != (long *)0xfffffffffffffff8) {
      iVar3 = 1;
      puVar5 = (ulong *)0x0;
      do {
        uVar2 = uVar2 + iVar3 & uVar1 - 1;
        if ((puVar5 == (ulong *)0x0) && (plVar7 == (long *)0xfffffffffffffff0)) {
          puVar5 = puVar6;
        }
        iVar3 = iVar3 + 1;
        puVar6 = (ulong *)(lVar4 + (ulong)uVar2 * 0x18);
        plVar7 = *(long **)(lVar4 + (ulong)uVar2 * 0x18);
        if (local_20 == plVar7) {
          puVar5 = puVar6 + 1;
          goto LAB_005e7540;
        }
      } while (plVar7 != (long *)0xfffffffffffffff8);
      if (puVar5 != (ulong *)0x0) {
        puVar6 = puVar5;
      }
    }
    iVar3 = *(int *)(param_1 + 0x48) + 1;
    if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_005e75fc;
    if ((uVar1 - *(int *)(param_1 + 0x4c)) - iVar3 <= uVar1 >> 3) goto LAB_005e7600;
  }
  *(int *)(param_1 + 0x48) = iVar3;
  if (*puVar6 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
  }
  *puVar6 = (ulong)local_20;
  puVar5 = puVar6 + 1;
  puVar6[1] = 0;
  *(undefined4 *)(puVar6 + 2) = 0;
LAB_005e7540:
  puVar6[1] = plVar8[1];
  *(int *)(puVar5 + 1) = (int)plVar8[2];
  return;
}

