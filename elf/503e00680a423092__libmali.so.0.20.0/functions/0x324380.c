// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00324380
// address: 0x324380
// body: available
// range: 0x324380-0x324577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00324380(undefined8 *param_1,long *param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined1 auStack_20 [32];
  
  uVar12 = *param_1;
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    plVar1 = param_2 + ((ulong)(param_3 - 1) + 1) * 3;
    do {
      lVar9 = param_2[1];
      lVar10 = *param_2;
      uVar2 = *(uint *)(param_2 + 2);
      if ((lVar9 != 0) &&
         ((*(int *)(lVar9 + 0x14) == 0 ||
          ((*(int *)(lVar9 + 0x14) == 1 &&
           ((uint)*(ushort *)(lVar9 + 0x26) + (uint)*(ushort *)(lVar9 + 0x22) == 0)))))) {
        FUN_00348da0(lVar9,2);
      }
      iVar4 = FUN_0033f1a0(uVar12,lVar10,uVar2);
      if (iVar4 != 0) {
        return iVar4;
      }
      if ((*(long *)(lVar10 + 0x40) != 0) && (uVar5 = FUN_00391de0(lVar10,auStack_20,4), uVar5 != 0)
         ) {
        if (uVar5 < 5) {
          puVar6 = auStack_20;
          puVar11 = (undefined1 *)0x0;
        }
        else {
          puVar6 = (undefined1 *)FUN_003a45c0(param_1[2] + 0x804e8,uVar5 << 3);
          if (puVar6 == (undefined1 *)0x0) {
            FUN_003a4640();
            return 2;
          }
          uVar7 = FUN_00391de0(lVar10,puVar6,uVar5);
          if (uVar7 < uVar5) {
            uVar5 = uVar7;
          }
          puVar11 = puVar6;
          if (uVar5 == 0) {
            FUN_003a4640(puVar6);
            goto LAB_00324400;
          }
        }
        iVar4 = FUN_00323d00(param_1,puVar6,uVar5,uVar2,1);
        FUN_003a4640(puVar11);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
LAB_00324400:
      iVar4 = 0;
      if (((uVar2 != 1) || (cVar3 = FUN_003364a0(param_1,lVar9), cVar3 == '\0')) && (lVar9 != 0)) {
        lVar10 = FUN_0033fde0(*param_1,uVar2);
        if (lVar10 == 0) {
          iVar4 = 3;
        }
        else {
          uVar8 = 0x12;
          if (uVar2 < 4) {
            uVar8 = *(undefined4 *)(&DAT_01145760 + (ulong)uVar2 * 4);
          }
          iVar4 = FUN_0033f980(uVar12,lVar9,param_1,1,uVar2,lVar10,uVar8);
        }
      }
      param_2 = param_2 + 3;
    } while (param_2 != plVar1);
  }
  return iVar4;
}

