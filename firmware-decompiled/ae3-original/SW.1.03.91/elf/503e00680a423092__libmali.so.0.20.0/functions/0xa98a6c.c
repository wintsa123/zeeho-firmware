// 功能：功能未能确认；函数体调用了 FUN_00a98818、FUN_010210a8。
// rea decompile_all
// name: FUN_00a98a6c
// address: 0xa98a6c
// body: available
// range: 0xa98a6c-0xa98bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a98a6c(long param_1,undefined8 param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 local_8;
  
  FUN_00a98818(param_1,param_2,*(undefined8 *)(param_3 + 0x20));
  lVar3 = FUN_010210a8();
  puVar8 = *(undefined8 **)(lVar3 + 0x18);
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)puVar8) < 0xf) {
    FUN_0101f278(lVar3,&USHORT_01296f98,0xf);
  }
  else {
    *puVar8 = 0x757274736e69202d;
    *(undefined8 *)((long)puVar8 + 7) = 0x203a6e6f69746375;
    *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 0xf;
  }
  lVar3 = *(long *)(param_1 + 0x238);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x100) != 0) {
      uVar2 = *(int *)(lVar3 + 0x100) - 1;
      uVar4 = (ulong)(((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar2);
      uVar9 = *(ulong *)(*(long *)(lVar3 + 0xf0) + uVar4 * 0x10);
      if (param_3 == uVar9) {
LAB_00a98af8:
        lVar3 = FUN_010210a8();
        local_8 = FUN_009ec9b0(*(undefined8 *)(param_1 + 0x238),param_3);
        FUN_00af1240(&local_8,lVar3);
        puVar5 = *(undefined1 **)(lVar3 + 0x18);
        if (puVar5 < *(undefined1 **)(lVar3 + 0x10)) {
          *(undefined1 **)(lVar3 + 0x18) = puVar5 + 1;
          *puVar5 = 9;
        }
        else {
          FUN_0101f140(lVar3,9);
        }
      }
      else if (uVar9 != 0xfffffffffffffff8) {
        iVar7 = 1;
        do {
          uVar1 = (int)uVar4 + iVar7;
          iVar7 = iVar7 + 1;
          uVar4 = (ulong)(uVar1 & uVar2);
          uVar9 = *(ulong *)(*(long *)(lVar3 + 0xf0) + uVar4 * 0x10);
          if (param_3 == uVar9) goto LAB_00a98af8;
        } while (uVar9 != 0xfffffffffffffff8);
      }
    }
  }
  uVar6 = FUN_010210a8();
  FUN_00a5e65c(param_3,uVar6,1,0,0,1,0);
  return;
}

