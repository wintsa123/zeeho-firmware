// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_00a1355c
// address: 0xa1355c
// body: available
// range: 0xa1355c-0xa13727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a1355c(long param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  short *psVar1;
  uint uVar2;
  ushort uVar3;
  void *pvVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined1 *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [48];
  undefined1 *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [16];
  void *local_8;
  
  local_a0 = local_90;
  local_68 = auStack_58;
  local_28 = auStack_18;
  local_90[0] = 0;
  local_60 = 0;
  local_5c = 2;
  local_20 = 0;
  local_1c = 2;
  local_8 = (void *)0x0;
  local_b0 = param_2;
  uStack_a8 = param_3;
  local_88 = param_2;
  local_80 = param_2;
  local_78 = param_3;
  local_70 = local_a0;
  FUN_009fe35c(&local_68,&local_b0);
  lVar7 = *(long *)(param_1 + 0x70);
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xa13720);
    (*pcVar5)();
  }
  uVar2 = *(uint *)(*(long *)(lVar7 + 8) + (ulong)param_4 * 0x18 + 0x10);
  lVar8 = (ulong)(uVar2 >> 4) * 2;
  uVar3 = *(short *)(*(long *)(lVar7 + 0x38) + lVar8) + (short)param_4 * ((ushort)uVar2 & 0xf);
  for (psVar1 = (short *)(*(long *)(lVar7 + 0x38) + lVar8 + 2); psVar1 != (short *)0x0;
      psVar1 = psVar1 + 1) {
    lVar8 = (ulong)uVar3 * 0xb0;
    lVar9 = *(long *)(param_1 + 0x110);
    iVar6 = *(int *)(param_1 + 0x88);
    lVar7 = lVar9 + lVar8;
    lVar11 = *(long *)(param_1 + 0x108);
    lVar10 = (ulong)uVar3 * 0xd8;
    if ((((*(int *)(lVar7 + 0xa8) != iVar6) || (*(undefined1 ***)(lVar7 + 8) != &local_68)) ||
        (lVar11 + lVar10 != *(long *)(lVar9 + lVar8))) ||
       (*(int *)(lVar7 + 0xa4) != *(int *)(lVar11 + lVar10))) {
      *(long *)(lVar9 + lVar8) = lVar11 + lVar10;
      *(undefined1 ***)(lVar7 + 8) = &local_68;
      *(undefined4 *)(lVar7 + 0x78) = 0;
      *(undefined1 *)(lVar7 + 0xa0) = 0;
      *(undefined1 *)(lVar7 + 0xa1) = 0;
      *(undefined4 *)(lVar7 + 0xa4) = *(undefined4 *)(lVar11 + lVar10);
      *(int *)(lVar7 + 0xa8) = iVar6;
    }
    iVar6 = FUN_00b66720(lVar7,1);
    if (iVar6 != 0) {
      uVar12 = 1;
      goto LAB_00a13690;
    }
    uVar3 = *psVar1 + uVar3;
    if (*psVar1 == 0) break;
  }
  uVar12 = 0;
LAB_00a13690:
  pvVar4 = local_8;
  if (local_8 != (void *)0x0) {
    FUN_009fb3a8(local_8,*(undefined8 *)((long)local_8 + 0x10));
    operator_delete(pvVar4);
  }
  if (local_28 != auStack_18) {
    free(local_28);
  }
  if (local_68 != auStack_58) {
    free(local_68);
  }
  return uVar12;
}

