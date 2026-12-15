// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00a5a740
// address: 0xa5a740
// body: available
// range: 0xa5a740-0xa5a92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a5a740(long param_1,uint param_2,char param_3,byte param_4,long param_5)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  char *pcVar11;
  ushort *puVar12;
  long lVar13;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    pcVar11 = *(char **)(param_1 + 0x28);
    iVar6 = 0;
    do {
      if (((0 < (int)param_2 & param_4) == 0) || (*pcVar11 != '\f')) {
        if ((*pcVar11 == '\0') && (bVar2 = pcVar11[3], (bVar2 & 1) != 0)) {
          uVar1 = *(uint *)(pcVar11 + 4);
          if (((param_2 == uVar1) < (param_5 != 0)) && (0 < (int)param_2)) {
            if (0 < (int)uVar1) {
              if (param_4 != 0) {
                lVar13 = *(long *)(param_5 + 0x38);
                uVar8 = *(uint *)(*(long *)(param_5 + 8) + (ulong)param_2 * 0x18 + 0x10);
                uVar7 = *(uint *)(*(long *)(param_5 + 8) + (ulong)uVar1 * 0x18 + 0x10);
                lVar4 = (ulong)(uVar8 >> 4) * 2;
                lVar5 = (ulong)(uVar7 >> 4) * 2;
                puVar12 = (ushort *)(lVar13 + lVar4 + 2);
                puVar10 = (ushort *)(lVar13 + lVar5 + 2);
                uVar1 = (uint)*(ushort *)(lVar13 + lVar5) + uVar1 * (uVar7 & 0xf);
                uVar8 = (uint)*(ushort *)(lVar13 + lVar4) + param_2 * (uVar8 & 0xf);
                uVar9 = uVar1 & 0xffff;
                uVar7 = uVar8 & 0xffff;
                if ((uVar1 & 0xffff) != (uVar8 & 0xffff)) {
                  do {
                    if (uVar9 < uVar7) {
                      uVar3 = *puVar10;
                      puVar10 = puVar10 + 1;
                      if (uVar3 == 0) goto LAB_00a5a890;
                      uVar9 = uVar3 + uVar9 & 0xffff;
                    }
                    else {
                      uVar3 = *puVar12;
                      puVar12 = puVar12 + 1;
                      if (uVar3 == 0) goto LAB_00a5a890;
                      uVar7 = uVar3 + uVar7 & 0xffff;
                    }
                    if ((puVar10 == (ushort *)0x0) || (puVar12 == (ushort *)0x0)) goto LAB_00a5a890;
                  } while (uVar9 != uVar7);
                }
                goto LAB_00a5a8b4;
              }
              lVar4 = (ulong)*(uint *)(*(long *)(param_5 + 8) + (ulong)param_2 * 0x18 + 8) * 2;
              puVar10 = (ushort *)(*(long *)(param_5 + 0x38) + lVar4 + 2);
              uVar8 = (uint)*(ushort *)(*(long *)(param_5 + 0x38) + lVar4);
              if (uVar8 == 0) {
                puVar10 = (ushort *)0x0;
              }
              uVar8 = uVar8 + param_2 & 0xffff;
              while (puVar10 != (ushort *)0x0) {
                if (uVar1 == uVar8) goto LAB_00a5a8b4;
                uVar3 = *puVar10;
                uVar8 = uVar3 + uVar8 & 0xffff;
                puVar10 = puVar10 + 1;
                if (uVar3 == 0) {
                  puVar10 = (ushort *)0x0;
                }
              }
            }
          }
          else if (param_2 == uVar1) {
LAB_00a5a8b4:
            if (param_3 == '\0') {
              return iVar6;
            }
            if ((bVar2 & bVar2 >> 2 & 1) != 0) {
              return iVar6;
            }
          }
        }
      }
      else if ((1 << (ulong)(param_2 & 0x1f) &
               *(uint *)(*(long *)(pcVar11 + 0x10) + (ulong)(param_2 >> 5) * 4)) == 0) {
        return iVar6;
      }
LAB_00a5a890:
      iVar6 = iVar6 + 1;
      pcVar11 = pcVar11 + 0x20;
    } while (iVar6 != *(int *)(param_1 + 0x30));
  }
  return -1;
}

