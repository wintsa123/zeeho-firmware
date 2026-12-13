// 功能：功能未能确认；可见将 0 写入 plVar8 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00dd2610
// address: 0xdd2610
// body: available
// range: 0xdd2610-0xdd279b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd2610(byte *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  byte *pbVar7;
  long *plVar8;
  long local_a0 [20];
  
  if (param_2 < 4) {
    if ((*param_1 & 1) == 0) {
      pvVar4 = *(void **)(param_1 + 8);
      uVar6 = *(uint *)(param_1 + 0x10);
      *param_1 = *param_1 | 1;
      goto LAB_00dd2734;
    }
  }
  else {
    uVar6 = param_2 - 1 | param_2 - 1 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar2 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar2 < 0x40) {
      uVar2 = 0x40;
    }
    if ((*param_1 & 1) == 0) {
      pvVar4 = *(void **)(param_1 + 8);
      uVar6 = *(uint *)(param_1 + 0x10);
      pvVar5 = operator_new((ulong)uVar2 * 0x28);
      *(uint *)(param_1 + 0x10) = uVar2;
      *(void **)(param_1 + 8) = pvVar5;
LAB_00dd2734:
      FUN_00dd24f4(param_1,pvVar4,(void *)((long)pvVar4 + (ulong)uVar6 * 0x28));
      operator_delete(pvVar4);
      return;
    }
    pbVar7 = param_1 + 8;
    plVar8 = local_a0;
    if (param_1 + 0xa8 != pbVar7) {
      do {
        lVar3 = *(long *)pbVar7;
        if ((lVar3 != -8) && (lVar3 != -0x10)) {
          if (plVar8 != (long *)0x0) {
            *plVar8 = lVar3;
          }
          if (plVar8 + 1 != (long *)0x0) {
            iVar1 = *(int *)(pbVar7 + 0x10);
            plVar8[1] = (long)(plVar8 + 3);
            *(undefined4 *)(plVar8 + 2) = 0;
            *(undefined4 *)((long)plVar8 + 0x14) = 2;
            if (iVar1 != 0) {
              FUN_00bcd324(plVar8 + 1,pbVar7 + 8);
            }
          }
          plVar8 = plVar8 + 5;
          if (*(byte **)(pbVar7 + 8) != pbVar7 + 0x18) {
            free(*(byte **)(pbVar7 + 8));
          }
        }
        pbVar7 = pbVar7 + 0x28;
      } while (param_1 + 0xa8 != pbVar7);
    }
    *param_1 = *param_1 & 0xfe;
    pvVar4 = operator_new((ulong)uVar2 * 0x28);
    *(uint *)(param_1 + 0x10) = uVar2;
    *(void **)(param_1 + 8) = pvVar4;
    FUN_00dd24f4(param_1,local_a0,plVar8);
  }
  return;
}

