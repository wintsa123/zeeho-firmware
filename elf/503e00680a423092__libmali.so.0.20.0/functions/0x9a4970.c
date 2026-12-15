// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_009a4970
// address: 0x9a4970
// body: available
// range: 0x9a4970-0x9a4b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009a4b14) */

void FUN_009a4970(long param_1,long *param_2,long *param_3)

{
  ulong *puVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *local_50;
  uint local_48;
  undefined4 local_44;
  ulong local_40 [8];
  
  if ((param_2 != (long *)0x0) && ((char *)param_2[1] != (char *)0x0)) {
    local_50 = local_40;
    local_48 = 0;
    local_44 = 8;
    if ((*param_2 == 0) || (*(char *)param_2[1] != '\x11')) {
      cVar2 = FUN_00967624(*(undefined8 *)(param_1 + 0xd0),param_2);
      if (cVar2 == '\0') {
        FUN_009a3280(param_1,param_2,&local_50);
        puVar1 = local_50;
        uVar7 = (ulong)local_48;
        uVar6 = (ulong)*(uint *)(param_3 + 1);
        uVar8 = (long)(uVar7 << 3) >> 3;
        if (*(uint *)((long)param_3 + 0xc) - uVar6 < uVar8) {
          FUN_00ffe354(param_3,param_3 + 2,uVar8 + uVar6,8);
          uVar6 = (ulong)*(uint *)(param_3 + 1);
        }
        if (uVar8 != 0) {
          memmove((void *)(*param_3 + uVar6 * 8),puVar1,uVar7 << 3);
          uVar6 = (ulong)*(uint *)(param_3 + 1);
        }
        *(int *)(param_3 + 1) = (int)uVar6 + (int)uVar8;
      }
    }
    else {
      lVar4 = FUN_009a24b8();
      if (lVar4 != 0) {
        FUN_009a3280(param_1,param_2,&local_50,0);
        puVar1 = local_50;
        while (puVar1 != local_50 + local_48) {
          puVar5 = (undefined8 *)*puVar1;
          puVar1 = puVar1 + 1;
          puVar5[5] = lVar4;
          if (*(undefined8 **)(lVar4 + 0x20) != (undefined8 *)0x0) {
            *puVar5 = **(undefined8 **)(lVar4 + 0x20);
            **(ulong **)(lVar4 + 0x20) = (ulong)puVar5 & 0xfffffffffffffffb;
          }
          *(undefined8 **)(lVar4 + 0x20) = puVar5;
        }
        uVar3 = *(uint *)(param_3 + 1);
        if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
          FUN_00ffe354(param_3,param_3 + 2,0,8);
          uVar3 = *(uint *)(param_3 + 1);
        }
        *(long *)(*param_3 + (ulong)uVar3 * 8) = lVar4;
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        if (local_50 == local_40) {
          return;
        }
        free(local_50);
        return;
      }
    }
    if (local_50 != local_40) {
      free(local_50);
    }
  }
  return;
}

