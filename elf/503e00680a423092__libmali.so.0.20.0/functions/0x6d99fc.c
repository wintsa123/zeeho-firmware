// 功能：功能未能确认；函数体调用了 FUN_006d99fc。
// rea decompile_all
// name: FUN_006d99fc
// address: 0x6d99fc
// body: available
// range: 0x6d99fc-0x6d9c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d99fc(long param_1,long param_2,byte *param_3,byte param_4,short *param_5)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  uint *puVar4;
  byte bVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  char local_3;
  short local_2;
  
  lVar6 = *(long *)(param_1 + 0x18);
  if (lVar6 == 0) {
    lVar6 = *(long *)(param_1 + 0x50);
    if (lVar6 == 0) {
      puVar4 = *(uint **)(param_1 + 8);
      if (puVar4 == (uint *)0x0) {
        if (*(long *)(param_1 + 0x10) == 0) {
          if ((*(char **)(param_1 + 0x20) != (char *)0x0) && (**(char **)(param_1 + 0x20) != '\0'))
          {
            bVar3 = *param_3;
            bVar5 = 0;
            do {
              bVar5 = bVar5 + 1;
              *(ushort *)(param_2 + (ulong)bVar3 * 4) = (ushort)param_4;
              *(short *)(param_2 + (ulong)*param_3 * 4 + 2) = *param_5;
              *param_5 = ((ushort)*(byte *)(*(long *)(param_1 + 0x20) + 8) <<
                         (ulong)(*(uint *)(*(long *)(param_1 + 0x20) + 0xc) & 0x1f)) + *param_5;
              bVar3 = *param_3 + *(char *)(*(long *)(param_1 + 0x20) + 2);
              *param_3 = bVar3;
            } while (bVar5 < **(byte **)(param_1 + 0x20));
          }
        }
        else {
          *(ushort *)(param_2 + (ulong)*param_3 * 4) = (ushort)param_4;
          *(short *)(param_2 + (ulong)*param_3 * 4 + 2) = *param_5;
          *param_5 = ((ushort)*(byte *)(*(long *)(param_1 + 0x10) + 4) <<
                     (ulong)(*(uint *)(*(long *)(param_1 + 0x10) + 8) & 0x1f)) + *param_5;
          *param_3 = (char)*(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10) + *param_3;
        }
      }
      else if (*puVar4 != 0) {
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1;
          FUN_006d99fc(puVar4 + 2,param_2,param_3,param_4,param_5);
          puVar4 = *(uint **)(param_1 + 8);
          if (*(long *)(puVar4 + 8) != 0) {
            param_4 = param_4 + 1;
          }
        } while (uVar7 < *puVar4);
      }
    }
    else {
      iVar2 = *(int *)(lVar6 + 4);
      lVar6 = *(long *)(lVar6 + 0x18);
      if (iVar2 != 0) {
        lVar8 = lVar6 + 0x20;
        do {
          lVar1 = lVar8 + 0x78;
          FUN_006d99fc(lVar8,param_2,param_3,param_4,param_5);
          lVar8 = lVar1;
        } while (lVar1 != lVar6 + (ulong)(iVar2 - 1) * 0x78 + 0x98);
        return;
      }
    }
  }
  else {
    if (*(int *)(lVar6 + 0xc) != 0) {
      lVar8 = *(long *)(lVar6 + 0x10) + (ulong)(*(int *)(lVar6 + 0xc) - 1) * 0x78 + 0x98;
      lVar6 = *(long *)(lVar6 + 0x10) + 0x20;
      do {
        while ((*(uint *)(lVar6 + -0xc) >> 10 & 1) == 0) {
          lVar6 = lVar6 + 0x78;
          if (lVar6 == lVar8) goto LAB_006d9ab4;
        }
        local_3 = *(char *)(lVar6 + -0x10) + *param_3;
        lVar1 = lVar6 + 0x78;
        local_2 = *(short *)(lVar6 + -0xe) + *param_5;
        FUN_006d99fc(lVar6,param_2,&local_3,param_4,&local_2);
        lVar6 = lVar1;
      } while (lVar1 != lVar8);
LAB_006d9ab4:
      lVar6 = *(long *)(param_1 + 0x18);
    }
    *param_3 = (char)*(undefined4 *)(lVar6 + 8) + *param_3;
  }
  return;
}

