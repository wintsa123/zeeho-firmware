// 功能：功能未能确认；函数体调用了 FUN_00e7d2d4、FUN_00ecdbfc。
// rea decompile_all
// name: FUN_009b68bc
// address: 0x9b68bc
// body: available
// range: 0x9b68bc-0x9b6a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b68bc(long param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  lVar7 = *(long *)(param_1 + 8);
  if (*(char *)(param_1 + 0x18) == '\0') {
    lVar2 = FUN_00e7d2d4(*(undefined8 *)(param_1 + 0x10));
    if (lVar2 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = lVar2 + -0x18;
    }
    if (*(long *)(lVar7 + 0x28) == 0) {
      FUN_00ecdbfc(lVar7,lVar2);
    }
    else {
      FUN_00ecdcbc(lVar7);
    }
  }
  else {
    if (*(long *)(lVar7 + 0x28) != 0) {
      FUN_00ecdb74(lVar7);
    }
    FUN_00ecdc50(lVar7,*(undefined8 *)(param_1 + 0x10));
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    FUN_009b67c0();
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 0) {
    lVar7 = 0;
    do {
      lVar2 = *(long *)(param_1 + 0x28);
      lVar6 = *(long *)(*(long *)(param_1 + 0x30) + lVar7);
      if ((*(byte *)(lVar2 + 0x17) >> 6 & 1) == 0) {
        lVar2 = lVar2 + ((ulong)*(uint *)(lVar2 + 0x14) & 0xfffffff) * -0x18;
      }
      else {
        lVar2 = *(long *)(lVar2 + -8);
      }
      plVar8 = (long *)(lVar2 + lVar7 * 3);
      if (*(long *)(lVar2 + lVar7 * 3) != 0) {
        uVar4 = plVar8[2];
        *(long *)(uVar4 & 0xfffffffffffffffc) = plVar8[1];
        lVar2 = plVar8[1];
        if (lVar2 != 0) {
          *(ulong *)(lVar2 + 0x10) = *(ulong *)(lVar2 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
        }
      }
      *plVar8 = lVar6;
      if (lVar6 != 0) {
        lVar2 = *(long *)(lVar6 + 8);
        plVar8[1] = lVar2;
        if (lVar2 != 0) {
          *(ulong *)(lVar2 + 0x10) = *(ulong *)(lVar2 + 0x10) & 3 | (ulong)(plVar8 + 1);
        }
        plVar8[2] = lVar6 + 8U | plVar8[2] & 3U;
        *(long **)(lVar6 + 8) = plVar8;
      }
      lVar7 = lVar7 + 8;
    } while (lVar7 != ((ulong)(iVar1 - 1) + 1) * 8);
  }
  plVar8 = *(long **)(param_1 + 0x68);
  puVar3 = (undefined8 *)FUN_009b6720(plVar8,*(undefined8 *)(param_1 + 8));
  if (*plVar8 == plVar8[1]) {
    puVar5 = (undefined8 *)(*plVar8 + (ulong)*(uint *)((long)plVar8 + 0x14) * 8);
  }
  else {
    puVar5 = (undefined8 *)(plVar8[1] + (ulong)*(uint *)(plVar8 + 2) * 8);
  }
  if (puVar3 != puVar5) {
    *puVar3 = 0xfffffffffffffffe;
    *(int *)(plVar8 + 3) = (int)plVar8[3] + 1;
  }
  return;
}

