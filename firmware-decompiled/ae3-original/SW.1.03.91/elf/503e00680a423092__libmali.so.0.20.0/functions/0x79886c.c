// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0079886c
// address: 0x79886c
// body: available
// range: 0x79886c-0x798b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0079886c(long param_1,long param_2)

{
  long lVar1;
  long **pplVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong local_38;
  long *local_30;
  undefined4 local_28;
  undefined4 local_24;
  long local_20 [4];
  
  lVar1 = param_1 + 8;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(long *)(param_1 + 0x18) = lVar1;
  *(long *)(param_1 + 0x20) = lVar1;
  *(long *)(param_1 + 0x30) = param_1 + 0x40;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 4;
  lVar9 = *(long *)(param_2 + 8);
  if (lVar9 != 0) {
    do {
      lVar5 = FUN_00f0b6b8(lVar9);
      if ((*(long *)(lVar5 + 0x28) == *(long *)(param_2 + 0x28)) || (*(char *)(lVar5 + 0x10) == 'N')
         ) {
        lVar6 = *(long *)(param_2 + 0x20);
        if ((lVar6 == *(long *)(param_2 + 0x28) + 0x28) || (local_38 = lVar6 - 0x18, lVar6 == 0)) {
          local_38 = 0;
        }
        lVar6 = *(long *)(param_1 + 0x10);
        if (lVar6 != 0) goto LAB_00798910;
LAB_007989bc:
        uVar4 = *(uint *)(param_1 + 0x38);
        if (*(uint *)(param_1 + 0x3c) <= uVar4) {
          FUN_007984cc(param_1 + 0x30,0);
          uVar4 = *(uint *)(param_1 + 0x38);
        }
        uVar3 = local_38;
        lVar10 = *(long *)(param_1 + 0x30);
        lVar6 = (ulong)uVar4 * 0x48;
        pplVar2 = (long **)(lVar10 + lVar6);
        if (pplVar2 != (long **)0x0) {
          plVar8 = (long *)FUN_00f0e9b0(local_38);
          *(undefined8 *)(lVar10 + lVar6) = 0;
          pplVar2[2] = (long *)0x0;
          pplVar2[1] = (long *)0x0;
          pplVar2[3] = plVar8;
          pplVar2[4] = (long *)0x0;
          *(undefined4 *)(pplVar2 + 5) = 0;
          pplVar2[6] = (long *)0x0;
          pplVar2[7] = (long *)0x0;
          pplVar2[1] = *(long **)(uVar3 + 0x28);
          pplVar2[2] = (long *)(uVar3 + 0x18);
          local_30 = *(long **)(uVar3 + 0x30);
          if (local_30 == (long *)0x0) {
            if (pplVar2 != &local_30) goto LAB_00798a3c;
          }
          else {
            FUN_00ef4498(&local_30,local_30,2);
            if (pplVar2 == &local_30) {
              if (local_30 != (long *)0x0) {
                FUN_00ef1b74(&local_30);
              }
            }
            else {
LAB_00798a3c:
              if (*(long *)(lVar10 + lVar6) != 0) {
                FUN_00ef1b74(pplVar2);
              }
              *(long **)(lVar10 + lVar6) = local_30;
              if (local_30 != (long *)0x0) {
                FUN_00ef4ba0(&local_30,local_30,pplVar2);
              }
            }
          }
          uVar4 = *(uint *)(param_1 + 0x38);
        }
        *(uint *)(param_1 + 0x38) = uVar4 + 1;
        local_24 = 4;
        local_28 = 1;
        local_30 = local_20;
        local_20[0] = lVar5;
        FUN_0079868c(param_1,&local_38,&local_30);
        if (local_30 != local_20) {
          free(local_30);
        }
      }
      else {
        local_38 = FUN_00e7d23c();
        lVar6 = *(long *)(param_1 + 0x10);
        if (lVar6 == 0) goto LAB_007989bc;
LAB_00798910:
        lVar10 = lVar1;
        do {
          while (lVar7 = lVar6, local_38 <= *(ulong *)(lVar7 + 0x20)) {
            lVar6 = *(long *)(lVar7 + 0x10);
            lVar10 = lVar7;
            if (*(long *)(lVar7 + 0x10) == 0) goto LAB_0079892c;
          }
          lVar6 = *(long *)(lVar7 + 0x18);
        } while (*(long *)(lVar7 + 0x18) != 0);
LAB_0079892c:
        if ((lVar1 == lVar10) || (local_38 < *(ulong *)(lVar10 + 0x20))) goto LAB_007989bc;
        uVar4 = *(uint *)(lVar10 + 0x30);
        if (*(uint *)(lVar10 + 0x34) <= uVar4) {
          FUN_00ffe354(lVar10 + 0x28,lVar10 + 0x38,0,8);
          uVar4 = *(uint *)(lVar10 + 0x30);
        }
        *(long *)(*(long *)(lVar10 + 0x28) + (ulong)uVar4 * 8) = lVar5;
        *(int *)(lVar10 + 0x30) = *(int *)(lVar10 + 0x30) + 1;
      }
      lVar9 = *(long *)(lVar9 + 8);
    } while (lVar9 != 0);
  }
  return;
}

