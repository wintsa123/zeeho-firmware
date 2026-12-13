// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x2fc 处的操作。
// rea decompile_all
// name: FUN_007b2b5c
// address: 0x7b2b5c
// body: available
// range: 0x7b2b5c-0x7b2d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b2b5c(long param_1)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long local_8;
  
  plVar3 = *(long **)(param_1 + 0x2d0);
  if (*(code **)(*plVar3 + 0x40) == (code *)&LAB_007ad120) {
    cVar2 = plVar3[2] == plVar3[3];
  }
  else {
    cVar2 = (**(code **)(*plVar3 + 0x40))();
  }
  if (cVar2 != '\0') {
    *(undefined4 *)(param_1 + 0x2fc) = 0xffffffff;
  }
  lVar4 = *(long *)(param_1 + 0x2d8);
  uVar5 = *(long *)(param_1 + 0x2e0) - lVar4 >> 3;
  uVar10 = uVar5 & 0xffffffff;
  if ((int)uVar5 == 0) {
    return;
  }
  uVar8 = 0;
  do {
    lVar9 = *(long *)(lVar4 + (ulong)uVar8 * 8);
    uVar5 = (ulong)uVar8;
    if ((*(byte *)(lVar9 + 0x104) >> 1 & 1) == 0) {
      FUN_00ae1a9c(lVar9);
      lVar4 = *(long *)(param_1 + 0x2d8);
    }
    if (*(uint *)(lVar9 + 0x10c) < *(uint *)(param_1 + 0x2fc)) {
      *(uint *)(param_1 + 0x2fc) = *(uint *)(lVar9 + 0x10c);
    }
    lVar4 = *(long *)(lVar4 + uVar5 * 8);
    if ((*(byte *)(lVar4 + 0xfd) >> 1 & 1) == 0) {
LAB_007b2c60:
      uVar8 = uVar8 - 1;
      uVar10 = (ulong)((int)uVar10 - 1);
      *(byte *)(lVar4 + 0xfd) = *(byte *)(lVar4 + 0xfd) & 0xfe;
      *(undefined8 *)(*(long *)(param_1 + 0x2d8) + uVar5 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 0x2e0) + -8);
      *(long *)(param_1 + 0x2e0) = *(long *)(param_1 + 0x2e0) + -8;
    }
    else {
      if (DAT_013e5a70 != '\0') {
        plVar3 = *(long **)(param_1 + 0x2d0);
LAB_007b2c0c:
        pcVar6 = *(code **)(*plVar3 + 0x58);
joined_r0x007b2d04:
        if (pcVar6 == FUN_007b2b00) {
          iVar1 = (int)plVar3[5] + 1;
          *(int *)(plVar3 + 5) = iVar1;
          *(int *)(lVar4 + 0xdc) = iVar1;
          plVar7 = (long *)plVar3[3];
          local_8 = lVar4;
          if (plVar7 == (long *)plVar3[4]) {
            FUN_005e1f14(plVar3 + 2,&local_8);
            lVar4 = *(long *)(*(long *)(param_1 + 0x2d8) + uVar5 * 8);
          }
          else {
            lVar9 = 0;
            if (plVar7 != (long *)0x0) {
              *plVar7 = lVar4;
              lVar9 = plVar3[3];
            }
            plVar3[3] = lVar9 + 8;
            lVar4 = *(long *)(*(long *)(param_1 + 0x2d8) + uVar5 * 8);
          }
        }
        else {
          (*pcVar6)();
          lVar4 = *(long *)(*(long *)(param_1 + 0x2d8) + uVar5 * 8);
        }
        goto LAB_007b2c60;
      }
      plVar3 = *(long **)(param_1 + 0x2d0);
      if (*(char *)((long)plVar3 + 0xc) == '\0') goto LAB_007b2c0c;
      cVar2 = (**(code **)(*plVar3 + 0x50))();
      if (cVar2 != '\0') {
        plVar3 = *(long **)(param_1 + 0x2d0);
        pcVar6 = *(code **)(*plVar3 + 0x58);
        lVar4 = *(long *)(*(long *)(param_1 + 0x2d8) + uVar5 * 8);
        goto joined_r0x007b2d04;
      }
    }
    uVar8 = uVar8 + 1;
    if (uVar8 == (uint)uVar10) {
      return;
    }
    lVar4 = *(long *)(param_1 + 0x2d8);
  } while( true );
}

