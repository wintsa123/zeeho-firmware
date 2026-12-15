// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_002292a4
// address: 0x2292a4
// body: available
// range: 0x2292a4-0x22957b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002292a4(long param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4)

{
  ulong *puVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong *puVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong local_38;
  long *local_30;
  uint local_28;
  undefined4 local_24;
  long local_20 [4];
  
  uVar11 = *(undefined8 *)(param_1 + 0x30);
  lVar13 = **(long **)(param_1 + 0x20);
  uVar4 = FUN_00bd4350(param_1,param_3);
  if (*(short *)(lVar13 + 0x18) == 4) {
    puVar10 = *(ulong **)(lVar13 + 0x20);
    local_30 = local_20;
    local_28 = 0;
    puVar1 = puVar10 + *(long *)(lVar13 + 0x28);
    local_24 = 4;
    while (puVar1 != puVar10) {
      local_38 = *puVar10;
      puVar10 = puVar10 + 1;
      if (uVar4 != local_38) {
        FUN_00be1d30(&local_30,&local_38);
      }
    }
    lVar12 = 0;
    if (*(ulong *)(lVar13 + 0x28) != (ulong)local_28) {
      if (local_28 == 1) {
        lVar12 = *local_30;
      }
      else {
        lVar12 = FUN_00e03590(param_3,&local_30,*(ushort *)(lVar13 + 0x1c) & 2,0);
      }
      lVar5 = FUN_00e025ec(param_3,lVar12,uVar4,uVar11,0);
      if (*(short *)(lVar5 + 0x18) != 7) {
        lVar5 = 0;
      }
      lVar6 = FUN_00dfa4f4(param_3,uVar11);
      if ((((lVar5 == 0) || ((*(ushort *)(lVar5 + 0x1c) >> 1 & 1) == 0)) ||
          (*(short *)(lVar6 + 0x18) == 0xb)) || (cVar2 = FUN_00e07034(param_3,lVar6), cVar2 == '\0')
         ) {
        uVar7 = FUN_00de26a4(**(undefined8 **)(param_1 + 0x20));
        iVar3 = FUN_00de34b0(param_3,uVar7);
        uVar7 = FUN_00ec4f80(*param_3);
        uVar7 = FUN_00f06fbc(uVar7,iVar3 << 1);
        uVar8 = FUN_00dfc260(param_3,lVar12,uVar7,param_4);
        uVar9 = FUN_00dfc260(param_3,uVar4,uVar7,param_4);
        lVar6 = FUN_00e05600(param_3,uVar8,uVar9,0);
        lVar13 = FUN_00dfc260(param_3,lVar13,uVar7,param_4);
        if (lVar6 == lVar13) {
          if ((lVar5 != 0) && ((*(ushort *)(param_1 + 0x1c) >> 1 & 1) != 0)) {
            *(ushort *)(lVar5 + 0x1c) = *(ushort *)(lVar5 + 0x1c) | 3;
          }
        }
        else {
          lVar13 = FUN_00e00d74(uVar4,&local_38,param_3);
          if ((lVar13 == 0) ||
             (cVar2 = FUN_00e0d10c(param_3,uVar11,local_38 & 0xffffffff,lVar12,lVar13),
             cVar2 == '\0')) {
            lVar12 = 0;
          }
        }
      }
    }
    if (local_30 != local_20) {
      free(local_30);
    }
    if (lVar12 != 0) {
      uVar11 = FUN_00bd4350(param_1,param_3);
      uVar11 = FUN_00dfc260(param_3,uVar11,param_2,param_4);
      uVar7 = FUN_00dfc260(param_3,lVar12,param_2,param_4);
      FUN_00e05600(param_3,uVar11,uVar7,0);
      return;
    }
  }
  FUN_00dfc260(param_3,**(undefined8 **)(param_1 + 0x20),param_2,param_4);
  return;
}

