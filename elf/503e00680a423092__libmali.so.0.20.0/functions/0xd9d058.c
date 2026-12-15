// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00e99134。
// rea decompile_all
// name: FUN_00d9d058
// address: 0xd9d058
// body: available
// range: 0xd9d058-0xd9d2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d9d058(long param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  
  if (*(char *)(param_2 + 0x10) != '\'') {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return false;
    }
    if (*(short *)(param_2 + 0x12) != 0xf) {
      return false;
    }
    plVar8 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if ((char)plVar8[2] == '\x0e') {
      lVar4 = FUN_00fcdc28();
      plVar7 = plVar8 + 4;
      if (plVar8[4] == lVar4) {
        plVar7 = (long *)(plVar8[5] + 8);
      }
      cVar3 = (*(byte *)((long)plVar7 + 0x12) & 7) == 3;
    }
    else {
      if (*(char *)(*plVar8 + 8) != '\x10') {
        return false;
      }
      lVar4 = FUN_00e99134(plVar8);
      if ((lVar4 == 0) || (*(char *)(lVar4 + 0x10) != '\x0e')) {
        cVar3 = FUN_00d9683c(plVar8);
      }
      else {
        cVar3 = FUN_00869a58(lVar4 + 0x18);
      }
    }
    if (cVar3 == '\0') {
      return false;
    }
    return *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18) ==
           *(long *)(param_1 + 8);
  }
  plVar8 = *(long **)(param_2 + -0x30);
  if (*(byte *)(plVar8 + 2) == 0xe) {
    lVar4 = FUN_00fcdc28();
    plVar7 = plVar8 + 4;
    if (plVar8[4] == lVar4) {
      plVar7 = (long *)(plVar8[5] + 8);
    }
  }
  else {
    if (*(char *)(*plVar8 + 8) != '\x10') {
      return false;
    }
    if (0x10 < *(byte *)(plVar8 + 2)) {
      return false;
    }
    lVar4 = FUN_00e99134(plVar8);
    if ((lVar4 == 0) || (*(char *)(lVar4 + 0x10) != '\x0e')) {
      bVar2 = false;
      iVar9 = 0;
      iVar1 = (int)*(undefined8 *)(*plVar8 + 0x20);
      if (iVar1 != 0) {
        do {
          lVar4 = FUN_00e98888(plVar8,iVar9);
          if (lVar4 == 0) {
            return false;
          }
          if (*(char *)(lVar4 + 0x10) != '\t') {
            if (*(char *)(lVar4 + 0x10) != '\x0e') {
              return false;
            }
            lVar5 = FUN_00fcdc28();
            lVar6 = lVar4 + 0x20;
            if (*(long *)(lVar4 + 0x20) == lVar5) {
              lVar6 = *(long *)(lVar4 + 0x28) + 8;
            }
            bVar2 = true;
            if ((*(byte *)(lVar6 + 0x12) & 7) != 3) {
              return false;
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar1 != iVar9);
      }
      goto LAB_00d9d220;
    }
    lVar6 = FUN_00fcdc28();
    plVar7 = (long *)(lVar4 + 0x20);
    if (*(long *)(lVar4 + 0x20) == lVar6) {
      plVar7 = (long *)(*(long *)(lVar4 + 0x28) + 8);
    }
  }
  bVar2 = (*(byte *)((long)plVar7 + 0x12) & 7) == 3;
LAB_00d9d220:
  if ((bVar2 == false) || (*(long *)(param_2 + -0x18) != *(long *)(param_1 + 8))) {
    return false;
  }
  return bVar2;
}

