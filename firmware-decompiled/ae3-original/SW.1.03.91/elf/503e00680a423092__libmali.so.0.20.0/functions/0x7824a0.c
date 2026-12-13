// 功能：功能未能确认；函数体调用了 FUN_00f0e9b0、FUN_00ef4498。
// rea decompile_all
// name: FUN_007824a0
// address: 0x7824a0
// body: available
// range: 0x7824a0-0x7826b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007824a0(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  long local_50;
  long local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_30 = FUN_00f0e9b0(param_2);
  local_48 = 0;
  local_40 = *(undefined8 *)(param_2 + 0x28);
  local_38 = param_2 + 0x18;
  local_50 = *(long *)(param_2 + 0x30);
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (local_50 == 0) {
    local_48 = 0;
  }
  else {
    FUN_00ef4498(&local_50,local_50,2);
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_50;
    if (local_50 != 0) {
      FUN_00ef4ba0(&local_50,local_50,&local_48);
    }
  }
  uVar5 = *(uint *)(param_2 + 0x14) & 0xfffffff;
  if (uVar5 != 0) {
    lVar13 = 0;
    do {
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        lVar7 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar7 = *(long *)(param_2 + -8);
      }
      uVar2 = *(uint *)(param_1 + 0x38);
      puVar12 = *(undefined8 **)(lVar7 + lVar13);
      lVar7 = *(long *)(param_1 + 0x28);
      if (uVar2 != 0) {
        uVar4 = uVar2 - 1;
        uVar1 = ((uint)((ulong)puVar12 >> 4) & 0xfffffff ^ (uint)puVar12 >> 9) & uVar4;
        lVar9 = (ulong)uVar1 * 0x38;
        if (puVar12 != *(undefined8 **)(lVar7 + lVar9)) {
          if (*(undefined8 **)(lVar7 + lVar9) == (undefined8 *)&DAT_fffffffffffffff8)
          goto LAB_0078260c;
          iVar8 = 2;
          uVar1 = uVar1 + 1 & uVar4;
          lVar9 = (ulong)uVar1 * 0x38;
          puVar10 = *(undefined8 **)(lVar7 + lVar9);
          while (puVar12 != puVar10) {
            if (puVar10 == (undefined8 *)&DAT_fffffffffffffff8) goto LAB_0078260c;
            uVar1 = uVar1 + iVar8;
            iVar8 = iVar8 + 1;
            uVar1 = uVar1 & uVar4;
            lVar9 = (ulong)uVar1 * 0x38;
            puVar10 = *(undefined8 **)(lVar7 + lVar9);
          }
        }
        lVar9 = lVar7 + lVar9;
        if (lVar9 != lVar7 + (ulong)uVar2 * 0x38) {
          uVar11 = *(undefined8 *)(lVar9 + 8);
          uVar3 = *(undefined4 *)(lVar9 + 0x10);
          uVar14 = *puVar12;
          lVar7 = FUN_00ecdb68(param_2);
          uVar6 = FUN_00efe4a4(*(undefined8 *)(lVar7 + 0x28));
          uVar6 = FUN_00781c64(&local_48,uVar14,uVar11,uVar3,param_1 + 0xe8,uVar6);
          FUN_00f0b8e8(param_2,puVar12,uVar6);
        }
      }
LAB_0078260c:
      lVar13 = lVar13 + 0x18;
    } while (lVar13 != ((ulong)(uVar5 - 1) + 1) * 0x18);
  }
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  return;
}

