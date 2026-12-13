// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00decc50
// address: 0xdecc50
// body: available
// range: 0xdecc50-0xdece93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00decc50(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  undefined1 auVar10 [12];
  ulong local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  uint local_e0;
  uint local_dc;
  undefined4 local_d8;
  undefined1 auStack_d0 [64];
  long *local_90;
  uint local_88;
  undefined4 local_84;
  long local_80 [16];
  
  if (0x17 < *(byte *)(param_2 + 0x10)) {
    local_f0 = auStack_d0;
    uVar4 = 1;
    local_90 = local_80;
    local_84 = 0x10;
    local_e0 = 8;
    local_dc = 0;
    local_d8 = 0;
    local_e8 = local_f0;
    local_80[0] = param_2;
    do {
      local_88 = (int)uVar4 - 1;
      uVar4 = local_90[uVar4 - 1];
      auVar10 = FUN_005deaf0(&local_f0,uVar4);
      plVar5 = auVar10._0_8_;
      if (local_f0 == local_e8) {
        plVar9 = (long *)(local_f0 + (ulong)local_dc * 8);
      }
      else {
        plVar9 = (long *)(local_e8 + (ulong)local_e0 * 8);
      }
      if (plVar5 != plVar9) {
        lVar7 = *plVar5;
        while ((lVar7 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar9))) {
          lVar7 = *plVar5;
        }
      }
      if ((auVar10._8_4_ & 0xff) != 0) {
        local_f8 = uVar4;
        lVar7 = FUN_00de568c(param_1 + 0x68,&local_f8);
        if (lVar7 != *(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x78) * 0x30) {
          FUN_00dec560(param_1,*(undefined8 *)(lVar7 + 0x18));
          FUN_00de9330(param_1,*(undefined8 *)(lVar7 + 0x28));
          if (*(char *)(uVar4 + 0x10) == 'N') {
            lVar7 = *(long *)(param_1 + 0x1f0);
            if (*(int *)(param_1 + 0x200) != 0) {
              uVar2 = *(int *)(param_1 + 0x200) - 1;
              uVar6 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar2);
              lVar3 = uVar6 * 0x10;
              if (uVar4 == *(ulong *)(lVar7 + lVar3)) {
LAB_00dece3c:
                *(undefined8 *)(lVar7 + lVar3) = 0xfffffffffffffff0;
                *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x1f8) + -1;
                *(int *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x1fc) + 1;
              }
              else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
                iVar8 = 1;
                do {
                  uVar1 = (int)uVar6 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar6 = (ulong)(uVar1 & uVar2);
                  lVar3 = uVar6 * 0x10;
                  if (uVar4 == *(ulong *)(lVar7 + lVar3)) goto LAB_00dece3c;
                } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
              }
            }
          }
        }
        FUN_00de0ca4(uVar4,&local_90);
      }
      uVar4 = (ulong)local_88;
    } while (local_88 != 0);
    if (local_f0 != local_e8) {
      free(local_e8);
    }
    if (local_90 != local_80) {
      free(local_90);
    }
  }
  return;
}

