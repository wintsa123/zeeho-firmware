// 功能：功能未能确认；通过 *param_2 + 0x58 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00ee8fb0
// address: 0xee8fb0
// body: available
// range: 0xee8fb0-0xee91c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee8fb0(long param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long local_30;
  undefined **local_28 [2];
  long *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_00ee5284(param_1,param_2,2,param_5,param_3,param_4);
  FUN_00ff8898(local_28);
  local_28[0] = &PTR_LAB_01395180;
  local_10 = 0;
  local_8 = 0;
  local_18 = param_2;
  lVar6 = FUN_00f02ce8(param_2);
  if (lVar6 == 0) {
    (**(code **)(*param_2 + 0x58))(param_2);
  }
  else {
    FUN_010086d0();
    (**(code **)(*param_2 + 0x58))(param_2);
    FUN_01008760(lVar6);
  }
  local_28[0] = &PTR_LAB_01395180;
  FUN_00ff88d4(local_28);
  local_30 = param_2[2];
  lVar6 = FUN_00ee8d54(*(undefined8 *)(param_1 + 8));
  if (lVar6 != 0) {
    cVar5 = FUN_00713970(param_1 + 0xd8,&local_30,local_28);
    if (cVar5 != '\0') {
      *local_28[0] = (undefined *)0xfffffffffffffff8;
      *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + -1;
      *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
    }
    lVar7 = *(long *)(lVar6 + 0x38);
    iVar8 = (int)(*(long *)(lVar6 + 0x40) - lVar7 >> 3);
    if (iVar8 != 0) {
      lVar10 = 0;
      do {
        uVar3 = *(uint *)(param_1 + 0xe8);
        lVar12 = *(long *)(param_1 + 0xd8);
        uVar11 = *(ulong *)(*(long *)(lVar7 + lVar10) + 0x28);
        if (uVar3 != 0) {
          uVar4 = uVar3 - 1;
          uVar2 = ((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar4;
          lVar7 = (ulong)uVar2 * 0x10;
          if (uVar11 != *(ulong *)(lVar12 + lVar7)) {
            if (*(ulong *)(lVar12 + lVar7) == 0xfffffffffffffffc) goto joined_r0x00ee90c4;
            iVar1 = 2;
            uVar9 = (ulong)(uVar2 + 1 & uVar4);
            lVar7 = uVar9 * 0x10;
            uVar14 = *(ulong *)(lVar12 + lVar7);
            while (uVar11 != uVar14) {
              if (uVar14 == 0xfffffffffffffffc) goto joined_r0x00ee90c4;
              uVar2 = (int)uVar9 + iVar1;
              iVar1 = iVar1 + 1;
              uVar9 = (ulong)(uVar2 & uVar4);
              lVar7 = uVar9 * 0x10;
              uVar14 = *(ulong *)(lVar12 + lVar7);
            }
          }
          puVar13 = (undefined8 *)(lVar12 + lVar7);
          if ((puVar13 != (undefined8 *)(lVar12 + (ulong)uVar3 * 0x10)) &&
             ((long *)puVar13[1] == param_2)) {
            *puVar13 = 0xfffffffffffffff8;
            *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + -1;
            *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
          }
        }
joined_r0x00ee90c4:
        if (lVar10 + 8 == ((ulong)(iVar8 - 1) + 1) * 8) {
          return;
        }
        lVar10 = lVar10 + 8;
        lVar7 = *(long *)(lVar6 + 0x38);
      } while( true );
    }
  }
  return;
}

