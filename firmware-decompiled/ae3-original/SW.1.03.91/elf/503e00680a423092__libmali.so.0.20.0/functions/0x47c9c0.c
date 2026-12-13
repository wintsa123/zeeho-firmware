// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b460。
// rea decompile_all
// name: FUN_0047c9c0
// address: 0x47c9c0
// body: available
// range: 0x47c9c0-0x47cbfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047c9c0(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar7 = FUN_004c8ea0(param_2,0);
  iVar3 = FUN_0050b460(*(undefined4 *)(lVar7 + 0x44));
  iVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar3 == 2) {
    lVar7 = FUN_004c8ea0(param_2,0);
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar3 != 0) {
      lVar8 = 0;
      do {
        uVar5 = *(undefined4 *)(*(long *)(lVar7 + 0x98) + lVar8 * 2);
        uVar6 = FUN_004cd400(uVar1);
        uVar2 = FUN_004b6c40(uVar5,uVar6);
        *(undefined2 *)((long)&local_40 + lVar8) = uVar2;
        lVar8 = lVar8 + 2;
      } while (lVar8 != ((ulong)(iVar3 - 1) + 1) * 2);
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar3,
                 &local_40);
  }
  else {
    if (iVar4 == 1) {
      lVar7 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      uStack_28 = 0;
      iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar3 != 0) {
        lVar10 = 0;
        lVar8 = 0;
        do {
          uVar9 = *(undefined8 *)(*(long *)(lVar7 + 0x98) + lVar8);
          uVar5 = FUN_004cd400(uVar1);
          lVar8 = lVar8 + 8;
          uVar2 = FUN_004b6f40(uVar9,uVar5);
          *(undefined2 *)((long)&local_40 + lVar10) = uVar2;
          lVar10 = lVar10 + 2;
        } while (lVar8 != ((ulong)(iVar3 - 1) + 1) * 8);
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar3,
                   &local_40);
      return;
    }
    lVar7 = FUN_004c8ea0(param_2,0);
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    iVar3 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar3 != 0) {
      lVar8 = 0;
      do {
        uVar9 = *(undefined8 *)(*(long *)(lVar7 + 0x98) + lVar8 * 2);
        uVar5 = FUN_004cd400(uVar1);
        uVar5 = FUN_004b6dc0(uVar9,uVar5);
        *(undefined4 *)((long)&local_40 + lVar8) = uVar5;
        lVar8 = lVar8 + 4;
      } while (lVar8 != ((ulong)(iVar3 - 1) + 1) * 4);
    }
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar3,
                 &local_40);
  }
  return;
}

