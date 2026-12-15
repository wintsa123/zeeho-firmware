// 功能：功能未能确认；函数体调用了 FUN_00fd9f6c、FUN_00e99134。
// rea decompile_all
// name: FUN_00c22d60
// address: 0xc22d60
// body: available
// range: 0xc22d60-0xc22fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00c22d60(long param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  long *plVar8;
  int iVar9;
  
  if (*(char *)(param_2 + 0x10) != '&') {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return '\0';
    }
    if (*(short *)(param_2 + 0x12) != 0xe) {
      return '\0';
    }
    plVar8 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if ((char)plVar8[2] == '\r') {
      uVar7 = *(uint *)(plVar8 + 4);
      if (uVar7 < 0x41) {
        cVar3 = plVar8[3] == 0;
      }
      else {
        uVar4 = FUN_00fd9f6c(plVar8 + 3);
        cVar3 = uVar7 == uVar4;
      }
    }
    else {
      if (*(char *)(*plVar8 + 8) != '\x10') {
        return '\0';
      }
      lVar5 = FUN_00e99134(plVar8);
      if ((lVar5 == 0) || (*(char *)(lVar5 + 0x10) != '\r')) {
        cVar3 = FUN_00c211dc(plVar8);
      }
      else {
        uVar7 = *(uint *)(lVar5 + 0x20);
        if (uVar7 < 0x41) {
          cVar3 = *(long *)(lVar5 + 0x18) == 0;
        }
        else {
          uVar4 = FUN_00fd9f6c(lVar5 + 0x18);
          cVar3 = uVar7 == uVar4;
        }
      }
    }
    if (cVar3 == '\0') {
      return '\0';
    }
    lVar5 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if (lVar5 == 0) {
      return '\0';
    }
    goto LAB_00c22ee8;
  }
  plVar8 = *(long **)(param_2 + -0x30);
  if (*(byte *)(plVar8 + 2) == 0xd) {
    uVar7 = *(uint *)(plVar8 + 4);
    if (uVar7 < 0x41) {
      cVar3 = plVar8[3] == 0;
    }
    else {
LAB_00c22f28:
      uVar4 = FUN_00fd9f6c(plVar8 + 3);
      cVar3 = uVar7 == uVar4;
    }
  }
  else {
    if (*(char *)(*plVar8 + 8) != '\x10') {
      return '\0';
    }
    if (0x10 < *(byte *)(plVar8 + 2)) {
      return '\0';
    }
    plVar6 = (long *)FUN_00e99134(plVar8);
    if ((plVar6 == (long *)0x0) || ((char)plVar6[2] != '\r')) {
      cVar3 = false;
      iVar9 = 0;
      iVar1 = (int)*(undefined8 *)(*plVar8 + 0x20);
      if (iVar1 != 0) {
        do {
          lVar5 = FUN_00e98888(plVar8,iVar9);
          if (lVar5 == 0) {
            return '\0';
          }
          if (*(char *)(lVar5 + 0x10) != '\t') {
            if (*(char *)(lVar5 + 0x10) != '\r') {
              return '\0';
            }
            uVar7 = *(uint *)(lVar5 + 0x20);
            if (uVar7 < 0x41) {
              bVar2 = *(long *)(lVar5 + 0x18) == 0;
            }
            else {
              uVar4 = FUN_00fd9f6c(lVar5 + 0x18);
              bVar2 = uVar7 == uVar4;
            }
            if (!bVar2) {
              return '\0';
            }
            cVar3 = true;
          }
          iVar9 = iVar9 + 1;
        } while (iVar1 != iVar9);
      }
    }
    else {
      uVar7 = *(uint *)(plVar6 + 4);
      if (0x40 < uVar7) {
        plVar8 = plVar6;
        goto LAB_00c22f28;
      }
      cVar3 = plVar6[3] == 0;
    }
  }
  if (((bool)cVar3 == false) || (lVar5 = *(long *)(param_2 + -0x18), lVar5 == 0)) {
    return '\0';
  }
LAB_00c22ee8:
  **(long **)(param_1 + 8) = lVar5;
  return cVar3;
}

