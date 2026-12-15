// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_00ad964c
// address: 0xad964c
// body: available
// range: 0xad964c-0xad983f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad964c(long param_1,undefined8 param_2,ushort *param_3,ushort *param_4,long param_5,
                 uint param_6,long param_7)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  
  if (*param_3 != 0) {
    uVar13 = 0;
    puVar1 = param_3 + 0x20;
    do {
      lVar11 = *(long *)(param_1 + 0x10);
      uVar5 = *param_3;
      lVar14 = *(long *)(lVar11 + 0x58);
      uVar7 = uVar5 - 1;
      uVar9 = *(uint *)(lVar14 + (ulong)uVar7 * 4);
      if (uVar9 == 0) {
        uVar8 = FUN_00acac60(lVar11,uVar7);
        *(undefined4 *)(lVar14 + (ulong)uVar7 * 4) = uVar8;
        uVar9 = *(uint *)(*(long *)(lVar11 + 0x58) + (ulong)uVar7 * 4);
      }
      if (*(long *)(param_1 + 0x108) != *(long *)(param_1 + 0x110)) {
        uVar9 = uVar9 + *(int *)(*(long *)(param_1 + 0x108) + (ulong)uVar7 * 4);
      }
      uVar3 = *(uint *)(*(long *)(param_1 + 0x48) + (ulong)uVar7 * 4);
      uVar4 = *(uint *)(**(long **)(param_1 + 0x30) + (ulong)uVar7 * 4);
      uVar2 = uVar3 + (int)(short)param_3[1];
      if (uVar4 < uVar2) {
        uVar12 = uVar2;
        if (*param_4 == 0) {
          if (uVar9 < uVar2) goto LAB_00ad9714;
LAB_00ad9824:
          if ((uVar9 < uVar3) && (iVar10 = uVar9 - uVar3, iVar10 != 0)) goto LAB_00ad9724;
        }
LAB_00ad9734:
        if (uVar12 != uVar4) {
          if ((param_4[2] == 0) && ((uint)uVar13 != param_6)) {
            lVar11 = uVar13 * 4;
            uVar6 = *(ushort *)(param_5 + lVar11);
            while (uVar6 - 1 < uVar7) {
              uVar9 = (int)uVar13 + 1;
              uVar13 = (ulong)uVar9;
              lVar11 = uVar13 * 4;
              if (param_6 == uVar9) goto LAB_00ad976c;
              uVar6 = *(ushort *)(param_5 + lVar11);
            }
            if ((uVar7 == uVar6 - 1) &&
               (iVar10 = uVar12 - (int)*(short *)(param_5 + lVar11 + 2), iVar10 - 1U < 0x7fff)) {
              param_4[3] = (ushort)iVar10;
              param_4[2] = uVar5;
            }
          }
LAB_00ad976c:
          if ((param_4[4] == 0) && (*(uint *)(param_7 + (ulong)uVar7 * 4) < uVar12)) {
            param_4[4] = uVar5;
            param_4[5] = (short)uVar12 - (short)uVar4;
          }
        }
      }
      else if (*param_4 == 0) {
        uVar12 = uVar4;
        if (uVar2 <= uVar9) goto LAB_00ad9824;
LAB_00ad9714:
        iVar10 = uVar2 - uVar9;
        if (uVar9 < uVar3) {
          iVar10 = (int)(short)param_3[1];
        }
        if (iVar10 == 0) goto LAB_00ad9734;
LAB_00ad9724:
        param_4[1] = (ushort)iVar10;
        *param_4 = uVar5;
        goto LAB_00ad9734;
      }
      param_3 = param_3 + 2;
    } while ((param_3 != puVar1) && (*param_3 != 0));
  }
  return;
}

