// 功能：功能未能确认；可见返回表达式 uVar7 | uVar9。
// rea decompile_all
// name: FUN_00c2a5b8
// address: 0xc2a5b8
// body: available
// range: 0xc2a5b8-0xc2a8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00c2a5b8(long param_1,long param_2,long param_3,int param_4)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  
  lVar11 = param_1;
  if (*(char *)(param_1 + 0x10) != '\r') {
    lVar11 = 0;
  }
  lVar1 = param_2;
  if (*(char *)(param_2 + 0x10) != '\r') {
    lVar1 = 0;
  }
  lVar2 = param_3;
  if (*(char *)(param_3 + 0x10) != '\r') {
    lVar2 = 0;
  }
  bVar3 = param_4 == 0x20;
  if (lVar11 == 0) {
LAB_00c2a798:
    bVar4 = false;
LAB_00c2a62c:
    if (lVar1 == 0) goto LAB_00c2a6d4;
LAB_00c2a630:
    uVar9 = *(uint *)(lVar1 + 0x20);
    if (uVar9 < 0x41) {
      uVar10 = *(ulong *)(lVar1 + 0x18);
      if (uVar10 == 0) goto LAB_00c2a6d4;
      bVar5 = (uVar10 - 1 & uVar10) == 0;
    }
    else {
      bVar5 = false;
      uVar7 = FUN_00fd9f6c(lVar1 + 0x18);
      if (uVar9 != uVar7) {
        iVar8 = FUN_00fda1f4(lVar1 + 0x18);
        bVar5 = iVar8 == 1;
      }
    }
    if (lVar2 == 0) goto LAB_00c2a6dc;
LAB_00c2a654:
    uVar9 = *(uint *)(lVar2 + 0x20);
    if (uVar9 < 0x41) {
      bVar6 = *(long *)(lVar2 + 0x18) == 0;
    }
    else {
      uVar7 = FUN_00fd9f6c(lVar2 + 0x18);
      bVar6 = uVar9 == uVar7;
    }
    if (bVar6) {
      if (bVar3) {
        if (bVar4) {
          uVar9 = 0x1d2;
          goto LAB_00c2a7a8;
        }
        if (!bVar5) {
          return 0x150;
        }
        uVar7 = 0x150;
        uVar9 = 0x208;
      }
      else {
        if (bVar4) {
          uVar9 = 0x2e1;
LAB_00c2a7a8:
          if (!bVar5) {
            return uVar9;
          }
          uVar7 = 0x208;
          if (!bVar3) {
            uVar7 = 0x104;
          }
          return uVar7 | uVar9;
        }
        if (!bVar5) {
          return 0x2a0;
        }
        uVar7 = 0x2a0;
        uVar9 = 0x104;
      }
      return uVar9 | uVar7;
    }
    if (param_1 != param_3) {
      if ((lVar11 != 0) && (lVar11 = FUN_00e9b2bc(lVar11,lVar2), lVar2 == lVar11)) {
        if (bVar3) {
          if (param_2 == param_3) {
            uVar9 = 0x364;
            if (!bVar5) {
              uVar9 = 0x144;
            }
            return uVar9;
          }
          uVar7 = 0x40;
        }
        else {
          if (param_2 == param_3) {
            uVar9 = 0x398;
            if (!bVar5) {
              uVar9 = 0x288;
            }
            return uVar9;
          }
          uVar7 = 0x80;
        }
        goto joined_r0x00c2a6f4;
      }
      goto LAB_00c2a6e4;
    }
LAB_00c2a82c:
    if (bVar3) {
      if (bVar4) {
        uVar9 = 0xe1;
        goto LAB_00c2a6e8;
      }
      uVar9 = 0x41;
      uVar7 = 0x41;
      if (param_2 == param_3) goto LAB_00c2a814;
    }
    else {
      if (bVar4) {
        uVar9 = 0xd2;
        goto LAB_00c2a6e8;
      }
      uVar7 = 0x82;
      uVar9 = 0x82;
      if (param_2 == param_3) goto LAB_00c2a854;
    }
  }
  else {
    uVar9 = *(uint *)(lVar11 + 0x20);
    if (uVar9 < 0x41) {
      uVar10 = *(ulong *)(lVar11 + 0x18);
      if (uVar10 == 0) goto LAB_00c2a798;
      bVar4 = (uVar10 - 1 & uVar10) == 0;
      goto LAB_00c2a62c;
    }
    bVar4 = false;
    uVar7 = FUN_00fd9f6c(lVar11 + 0x18);
    if (uVar9 == uVar7) goto LAB_00c2a62c;
    iVar8 = FUN_00fda1f4(lVar11 + 0x18);
    bVar4 = iVar8 == 1;
    if (lVar1 != 0) goto LAB_00c2a630;
LAB_00c2a6d4:
    bVar5 = false;
    if (lVar2 != 0) goto LAB_00c2a654;
LAB_00c2a6dc:
    if (param_1 == param_3) goto LAB_00c2a82c;
LAB_00c2a6e4:
    uVar9 = 0;
LAB_00c2a6e8:
    uVar7 = uVar9;
    if (param_2 == param_3) {
      if (!bVar3) {
LAB_00c2a854:
        if (bVar5) {
          return uVar9 | 0x318;
        }
        return uVar9 | 0x208;
      }
LAB_00c2a814:
      if (bVar5) {
        return uVar9 | 0x324;
      }
      return uVar9 | 0x104;
    }
  }
  if (lVar2 == 0) {
    return uVar7;
  }
joined_r0x00c2a6f4:
  if ((lVar1 == 0) || (lVar11 = FUN_00e9b2bc(lVar1,lVar2), lVar2 != lVar11)) {
    return uVar7;
  }
  uVar9 = 0x100;
  if (!bVar3) {
    uVar9 = 0x200;
  }
  return uVar9 | uVar7;
}

