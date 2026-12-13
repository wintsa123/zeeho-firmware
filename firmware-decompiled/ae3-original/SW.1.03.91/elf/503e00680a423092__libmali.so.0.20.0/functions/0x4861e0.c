// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b460。
// rea decompile_all
// name: FUN_004861e0
// address: 0x4861e0
// body: available
// range: 0x4861e0-0x4863d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004861e0(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 local_80 [16];
  
  lVar6 = FUN_004c8ea0(param_2,0);
  iVar2 = FUN_0050b460(*(undefined4 *)(lVar6 + 0x44));
  iVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar2 == iVar3) {
    FUN_00485f60(param_1,param_2);
  }
  else {
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    if (iVar3 == 2) {
      lVar6 = FUN_004c8ea0(param_2,0);
      lVar7 = FUN_004c8ea0(param_2,1);
      iVar2 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar2 != 0) {
        lVar10 = 0;
        do {
          uVar4 = FUN_004b69e0(*(undefined2 *)(*(long *)(lVar6 + 0x98) + lVar10));
          uVar5 = FUN_004b69e0(*(undefined2 *)(*(long *)(lVar7 + 0x98) + lVar10));
          uVar8 = FUN_004b7c40(uVar4,uVar5,0);
          uVar4 = FUN_004b6dc0(uVar8,3);
          lVar1 = lVar10 * 2;
          lVar10 = lVar10 + 2;
          *(undefined4 *)((long)local_80 + lVar1) = uVar4;
        } while (lVar10 != ((ulong)(iVar2 - 1) + 1) * 2);
      }
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar2,
                   local_80);
      return;
    }
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    lVar6 = FUN_004c8ea0(param_2,0);
    lVar7 = FUN_004c8ea0(param_2,1);
    iVar2 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar2 != 0) {
      lVar10 = 0;
      do {
        uVar8 = FUN_004b6be0(*(undefined4 *)(*(long *)(lVar6 + 0x98) + lVar10));
        uVar9 = FUN_004b6be0(*(undefined4 *)(*(long *)(lVar7 + 0x98) + lVar10));
        uVar8 = FUN_004b8760(uVar8,uVar9,3,0);
        lVar1 = lVar10 * 2;
        lVar10 = lVar10 + 4;
        *(undefined8 *)((long)local_80 + lVar1) = uVar8;
      } while (lVar10 != ((ulong)(iVar2 - 1) + 1) * 4);
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar2,
                 local_80);
  }
  return;
}

