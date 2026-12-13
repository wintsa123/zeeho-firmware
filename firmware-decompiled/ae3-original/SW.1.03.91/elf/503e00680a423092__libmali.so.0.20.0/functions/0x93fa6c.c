// 功能：功能未能确认；检查条件 param_3 == 3。
// rea decompile_all
// name: FUN_0093fa6c
// address: 0x93fa6c
// body: available
// range: 0x93fa6c-0x93fcc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093fa6c(long param_1,long param_2,int param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 auVar4 [16];
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auVar14 [12];
  undefined1 auVar15 [16];
  long local_60;
  undefined4 local_58;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  lVar5 = *(long *)(param_2 + 0x20);
  local_60 = *(long *)(param_2 + 0x40);
  lVar11 = *(long *)(lVar5 + 0x28);
  uVar2 = *(uint *)(lVar5 + 0x30);
  uVar8 = *(ulong *)(lVar5 + 0x30);
  lVar12 = (ulong)uVar2 * 0x10;
  uVar9 = *(undefined8 *)(lVar5 + 0x78);
  uVar10 = *(undefined8 *)(lVar5 + 0x80);
  lVar5 = *(long *)(lVar11 + 0x28);
  uVar3 = *(undefined1 *)(lVar5 + lVar12);
  uVar13 = *(undefined8 *)(lVar5 + lVar12 + 8);
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  local_58 = *(undefined4 *)(param_2 + 0x3c);
  if (param_3 == 3) {
    auVar14 = FUN_008f0184(param_1,uVar9,uVar10,uVar3,uVar13);
    puVar7 = *(undefined8 **)(param_2 + 0x20);
    local_50 = local_40;
    local_48 = 0;
    lVar12 = ((long)((ulong)*(ushort *)(param_2 + 0x38) * 0x28) >> 3) * -0x3333333333333333;
    local_44 = 4;
    puVar1 = puVar7 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
    if (lVar12 < 5) {
      uVar8 = 0;
      lVar5 = 0;
    }
    else {
      FUN_00ffe354(&local_50,local_50,lVar12,0x10);
      uVar8 = (ulong)local_48;
      lVar5 = uVar8 << 4;
    }
    puVar6 = (undefined8 *)(local_50 + lVar5);
    if (puVar7 != puVar1) {
      do {
        if (puVar6 != (undefined8 *)0x0) {
          uVar9 = puVar7[1];
          *puVar6 = *puVar7;
          puVar6[1] = uVar9;
        }
        puVar7 = puVar7 + 5;
        puVar6 = puVar6 + 2;
      } while (puVar1 != puVar7);
      uVar8 = (ulong)local_48;
    }
    local_48 = (uint)(uVar8 + lVar12);
    *(undefined1 (*) [12])(local_50 + 0x30) = auVar14;
    uVar8 = FUN_007dba30(*(undefined8 *)(param_1 + 8),param_2,local_50,uVar8 + lVar12 & 0xffffffff);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar8;
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar8;
    if (local_50 != local_40) {
      free(local_50);
      auVar15 = auVar4;
    }
  }
  else {
    auVar15 = FUN_0093b584(param_1,lVar11,uVar8 & 0xffffffff00000000 | (ulong)uVar2);
    puVar7 = *(undefined8 **)(param_2 + 0x20);
    auVar15 = FUN_007d3668(*(undefined8 *)(param_1 + 8),*puVar7,puVar7[1],&local_60,auVar15._0_8_,
                           uVar8 & 0xffffffff00000000 | auVar15._8_8_ & 0xffffffff,puVar7[10],
                           puVar7[0xb],uVar9,uVar10,*(undefined1 *)(param_2 + 0x50),
                           *(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x60),1,
                           *(byte *)(param_2 + 0x1b) >> 3 & 1);
  }
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  return auVar15;
}

