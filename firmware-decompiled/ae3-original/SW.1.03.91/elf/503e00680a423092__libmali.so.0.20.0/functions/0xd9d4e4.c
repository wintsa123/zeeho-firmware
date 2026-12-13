// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00e99134。
// rea decompile_all
// name: FUN_00d9d4e4
// address: 0xd9d4e4
// body: available
// range: 0xd9d4e4-0xd9d887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d9d4e4(long param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  int iVar9;
  
  if (*(char *)(param_2 + 0x10) != '\'') {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(param_2 + 0x12) != 0xf) {
      return 0;
    }
    puVar7 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    plVar8 = (long *)*puVar7;
    if ((char)plVar8[2] == '\x0e') {
      lVar5 = FUN_00fcdc28();
      if (plVar8[4] == lVar5) {
        plVar1 = (long *)(plVar8[5] + 8);
        bVar2 = *(byte *)(plVar8[5] + 0x1a);
      }
      else {
        plVar1 = plVar8 + 4;
        bVar2 = *(byte *)((long)plVar8 + 0x32);
      }
      if ((bVar2 & 7) != 3) {
        return 0;
      }
      if ((*(byte *)((long)plVar1 + 0x12) >> 3 & 1) == 0) {
        return 0;
      }
    }
    else {
      if (*(char *)(*plVar8 + 8) != '\x10') {
        return 0;
      }
      lVar5 = FUN_00e99134(plVar8);
      if ((lVar5 == 0) || (*(char *)(lVar5 + 0x10) != '\x0e')) {
        bVar4 = false;
        iVar9 = 0;
        iVar3 = (int)*(undefined8 *)(*plVar8 + 0x20);
        if (iVar3 == 0) {
          return 0;
        }
        do {
          lVar5 = FUN_00e98888(plVar8,iVar9);
          if (lVar5 == 0) {
            return 0;
          }
          if (*(char *)(lVar5 + 0x10) != '\t') {
            if (*(char *)(lVar5 + 0x10) != '\x0e') {
              return 0;
            }
            lVar6 = FUN_00fcdc28();
            if (*(long *)(lVar5 + 0x20) == lVar6) {
              lVar6 = *(long *)(lVar5 + 0x28) + 8;
              bVar2 = *(byte *)(*(long *)(lVar5 + 0x28) + 0x1a);
            }
            else {
              lVar6 = lVar5 + 0x20;
              bVar2 = *(byte *)(lVar5 + 0x32);
            }
            if ((bVar2 & 7) != 3) {
              return 0;
            }
            if ((*(byte *)(lVar6 + 0x12) >> 3 & 1) == 0) {
              return 0;
            }
            bVar4 = true;
          }
          iVar9 = iVar9 + 1;
        } while (iVar3 != iVar9);
        if (!bVar4) {
          return 0;
        }
      }
      else {
        lVar6 = FUN_00fcdc28();
        if (*(long *)(lVar5 + 0x20) == lVar6) {
          lVar6 = *(long *)(lVar5 + 0x28) + 8;
          bVar2 = *(byte *)(*(long *)(lVar5 + 0x28) + 0x1a);
        }
        else {
          lVar6 = lVar5 + 0x20;
          bVar2 = *(byte *)(lVar5 + 0x32);
        }
        if ((bVar2 & 7) != 3) {
          return 0;
        }
        if ((*(byte *)(lVar6 + 0x12) >> 3 & 1) == 0) {
          return 0;
        }
      }
      puVar7 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    lVar5 = puVar7[3];
    goto joined_r0x00d9d700;
  }
  plVar8 = *(long **)(param_2 + -0x30);
  if (*(byte *)(plVar8 + 2) == 0xe) {
    lVar5 = FUN_00fcdc28();
    if (plVar8[4] == lVar5) {
      plVar1 = (long *)(plVar8[5] + 8);
      bVar2 = *(byte *)(plVar8[5] + 0x1a);
    }
    else {
      plVar1 = plVar8 + 4;
      bVar2 = *(byte *)((long)plVar8 + 0x32);
    }
    if ((bVar2 & 7) != 3) {
      return 0;
    }
    bVar2 = *(byte *)((long)plVar1 + 0x12);
joined_r0x00d9d6f8:
    if ((bVar2 >> 3 & 1) == 0) {
      return 0;
    }
  }
  else {
    if (*(char *)(*plVar8 + 8) != '\x10') {
      return 0;
    }
    if (0x10 < *(byte *)(plVar8 + 2)) {
      return 0;
    }
    lVar5 = FUN_00e99134(plVar8);
    if ((lVar5 != 0) && (*(char *)(lVar5 + 0x10) == '\x0e')) {
      lVar6 = FUN_00fcdc28();
      if (*(long *)(lVar5 + 0x20) == lVar6) {
        lVar6 = *(long *)(lVar5 + 0x28) + 8;
        bVar2 = *(byte *)(*(long *)(lVar5 + 0x28) + 0x1a);
      }
      else {
        lVar6 = lVar5 + 0x20;
        bVar2 = *(byte *)(lVar5 + 0x32);
      }
      if ((bVar2 & 7) != 3) {
        return 0;
      }
      bVar2 = *(byte *)(lVar6 + 0x12);
      goto joined_r0x00d9d6f8;
    }
    bVar4 = false;
    iVar9 = 0;
    iVar3 = (int)*(undefined8 *)(*plVar8 + 0x20);
    if (iVar3 == 0) {
      return 0;
    }
    do {
      lVar5 = FUN_00e98888(plVar8,iVar9);
      if (lVar5 == 0) {
        return 0;
      }
      if (*(char *)(lVar5 + 0x10) != '\t') {
        if (*(char *)(lVar5 + 0x10) != '\x0e') {
          return 0;
        }
        lVar6 = FUN_00fcdc28();
        if (*(long *)(lVar5 + 0x20) == lVar6) {
          lVar6 = *(long *)(lVar5 + 0x28) + 8;
          bVar2 = *(byte *)(*(long *)(lVar5 + 0x28) + 0x1a);
        }
        else {
          lVar6 = lVar5 + 0x20;
          bVar2 = *(byte *)(lVar5 + 0x32);
        }
        if ((bVar2 & 7) != 3) {
          return 0;
        }
        if ((*(byte *)(lVar6 + 0x12) >> 3 & 1) == 0) {
          return 0;
        }
        bVar4 = true;
      }
      iVar9 = iVar9 + 1;
    } while (iVar3 != iVar9);
    if (!bVar4) {
      return 0;
    }
  }
  lVar5 = *(long *)(param_2 + -0x18);
joined_r0x00d9d700:
  if (lVar5 == 0) {
    return 0;
  }
  **(long **)(param_1 + 8) = lVar5;
  return 1;
}

