// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00903e60
// address: 0x903e60
// body: available
// range: 0x903e60-0x904167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00903e60(long param_1,long param_2,undefined1 (*param_3) [12],undefined1 (*param_4) [12])

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined1 auVar11 [12];
  long local_130;
  undefined4 local_128;
  undefined1 *local_120;
  ulong local_118;
  undefined1 local_110 [128];
  undefined8 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  
  local_130 = *(long *)(param_2 + 0x40);
  if (local_130 != 0) {
    FUN_00ef4498(&local_130,local_130,2);
  }
  local_128 = *(undefined4 *)(param_2 + 0x3c);
  uVar3 = (uint)(*(ushort *)(param_2 + 0x38) >> 1);
  if (uVar3 == 1) {
    puVar9 = *(undefined8 **)(param_2 + 0x20);
    *(undefined8 *)*param_3 = *puVar9;
    *(undefined4 *)(*param_3 + 8) = *(undefined4 *)(puVar9 + 1);
    lVar8 = *(long *)(param_2 + 0x20);
    *(undefined8 *)*param_4 = *(undefined8 *)(lVar8 + 0x28);
    *(undefined4 *)(*param_4 + 8) = *(undefined4 *)(lVar8 + 0x30);
    if (local_130 != 0) {
      FUN_00ef1b74(&local_130);
      return;
    }
  }
  else {
    local_118 = *(ulong *)(*(undefined1 **)(param_2 + 0x28) + 8);
    local_120 = (undefined1 *)CONCAT71(local_120._1_7_,**(undefined1 **)(param_2 + 0x28));
    FUN_007c9440(&local_90,*(undefined8 *)(param_1 + 8),&local_120);
    puVar9 = *(undefined8 **)(param_2 + 0x20);
    local_120 = local_110;
    lVar8 = (ulong)uVar3 * 0x28;
    puVar1 = puVar9 + (ulong)uVar3 * 5;
    lVar10 = (lVar8 >> 3) * -0x3333333333333333;
    local_118 = 0x800000000;
    if (lVar10 < 9) {
      uVar7 = 0;
      lVar4 = 0;
    }
    else {
      FUN_00ffe354(&local_120,local_120,lVar10,0x10);
      uVar7 = local_118 & 0xffffffff;
      lVar4 = uVar7 << 4;
    }
    puVar5 = (undefined8 *)(local_120 + lVar4);
    if (puVar9 != puVar1) {
      do {
        if (puVar5 != (undefined8 *)0x0) {
          uVar2 = puVar9[1];
          *puVar5 = *puVar9;
          puVar5[1] = uVar2;
        }
        puVar9 = puVar9 + 5;
        puVar5 = puVar5 + 2;
      } while (puVar1 != puVar9);
      uVar7 = local_118 & 0xffffffff;
    }
    local_118 = CONCAT44(local_118._4_4_,(int)(uVar7 + lVar10));
    auVar11 = FUN_007e1d48(*(undefined8 *)(param_1 + 8),0x77,&local_130,local_90,
                           CONCAT44(local_84,local_88),local_120,uVar7 + lVar10 & 0xffffffff,0);
    *param_3 = auVar11;
    local_90 = &local_80;
    local_88 = 0;
    puVar9 = (undefined8 *)(*(long *)(param_2 + 0x20) + lVar8);
    puVar1 = (undefined8 *)(*(long *)(param_2 + 0x20) + (ulong)*(ushort *)(param_2 + 0x38) * 0x28);
    local_84 = 8;
    uVar7 = ((long)puVar1 - (long)puVar9 >> 3) * -0x3333333333333333;
    if (uVar7 < 9) {
      uVar6 = 0;
      lVar8 = 0;
    }
    else {
      FUN_00ffe354(&local_90,local_90,uVar7,0x10);
      uVar6 = (ulong)local_88;
      lVar8 = uVar6 << 4;
    }
    puVar5 = (undefined8 *)((long)local_90 + lVar8);
    if (puVar9 != puVar1) {
      do {
        if (puVar5 != (undefined8 *)0x0) {
          uVar2 = puVar9[1];
          *puVar5 = *puVar9;
          puVar5[1] = uVar2;
        }
        puVar9 = puVar9 + 5;
        puVar5 = puVar5 + 2;
      } while (puVar1 != puVar9);
      uVar6 = (ulong)local_88;
    }
    local_88 = (uint)(uVar6 + uVar7);
    auVar11 = FUN_007e1d48(*(undefined8 *)(param_1 + 8),0x77,&local_130,local_80,uStack_78,local_90,
                           uVar6 + uVar7 & 0xffffffff,0);
    *param_4 = auVar11;
    if (local_90 != &local_80) {
      free(local_90);
    }
    if (local_120 != local_110) {
      free(local_120);
    }
    if (local_130 != 0) {
      FUN_00ef1b74(&local_130);
    }
  }
  return;
}

