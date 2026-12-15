// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00e99134。
// rea decompile_all
// name: FUN_00c8b638
// address: 0xc8b638
// body: available
// range: 0xc8b638-0xc8b9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c8b638(long *param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  long *plVar11;
  int iVar12;
  
  bVar1 = *(byte *)(param_2 + 2);
  if (bVar1 < 0x18) {
    if (bVar1 != 5) {
      return false;
    }
    uVar10 = (uint)*(ushort *)((long)param_2 + 0x12);
  }
  else {
    uVar10 = bVar1 - 0x18;
  }
  if (uVar10 != 0x35) {
    if ((0x34 < uVar10) && (uVar10 - 0x3c < 3)) {
      return false;
    }
    cVar4 = *(char *)(*param_2 + 8);
    if (cVar4 == '\x10') {
      cVar4 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
    }
    if (5 < (byte)(cVar4 - 1U)) {
      return false;
    }
  }
  uVar10 = bVar1 - 0x18;
  if (bVar1 < 0x18) {
    uVar10 = (uint)*(ushort *)((long)param_2 + 0x12);
  }
  if (uVar10 != 0xf) {
    return false;
  }
  if ((*(byte *)((long)param_2 + 0x11) >> 4 & 1) == 0) {
    bVar1 = *(byte *)((long)param_2 + 0x17) & 0x40;
    if (bVar1 == 0) {
      plVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar11 = (long *)param_2[-1];
    }
    plVar11 = (long *)*plVar11;
    if (*(byte *)(plVar11 + 2) == 0xe) {
      lVar6 = FUN_00fcdc28();
      if (plVar11[4] == lVar6) {
        plVar9 = (long *)(plVar11[5] + 8);
        bVar2 = *(byte *)(plVar11[5] + 0x1a);
      }
      else {
        plVar9 = plVar11 + 4;
        bVar2 = *(byte *)((long)plVar11 + 0x32);
      }
      if ((bVar2 & 7) != 3) {
        return false;
      }
      if ((*(byte *)((long)plVar9 + 0x12) >> 3 & 1) == 0) {
        return false;
      }
      goto LAB_00c8b8e8;
    }
    if (*(char *)(*plVar11 + 8) != '\x10') {
      return false;
    }
    if (0x10 < *(byte *)(plVar11 + 2)) {
      return false;
    }
    lVar6 = FUN_00e99134(plVar11);
    if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\x0e')) {
      cVar4 = '\0';
      iVar12 = 0;
      iVar3 = (int)*(undefined8 *)(*plVar11 + 0x20);
      if (iVar3 != 0) {
        do {
          lVar6 = FUN_00e98888(plVar11,iVar12);
          if (lVar6 == 0) {
            return false;
          }
          if (*(char *)(lVar6 + 0x10) != '\t') {
            if (*(char *)(lVar6 + 0x10) != '\x0e') {
              return false;
            }
            cVar4 = '\x01';
            cVar5 = FUN_008c0860(lVar6 + 0x18);
            if (cVar5 == '\0') {
              return false;
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar3 != iVar12);
      }
    }
    else {
      cVar4 = FUN_008c0860(lVar6 + 0x18);
    }
  }
  else {
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar11 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar11 = (long *)param_2[-1];
    }
    plVar11 = (long *)*plVar11;
    if (*(byte *)(plVar11 + 2) == 0xe) {
      lVar6 = FUN_00fcdc28();
      plVar9 = plVar11 + 4;
      if (plVar11[4] == lVar6) {
        plVar9 = (long *)(plVar11[5] + 8);
      }
    }
    else {
      if (*(char *)(*plVar11 + 8) != '\x10') {
        return false;
      }
      if (0x10 < *(byte *)(plVar11 + 2)) {
        return false;
      }
      lVar6 = FUN_00e99134(plVar11);
      if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\x0e')) {
        cVar4 = '\0';
        iVar12 = 0;
        iVar3 = (int)*(undefined8 *)(*plVar11 + 0x20);
        if (iVar3 != 0) {
          do {
            lVar6 = FUN_00e98888(plVar11,iVar12);
            if (lVar6 == 0) {
              return false;
            }
            if (*(char *)(lVar6 + 0x10) != '\t') {
              if (*(char *)(lVar6 + 0x10) != '\x0e') {
                return false;
              }
              lVar7 = FUN_00fcdc28();
              lVar8 = lVar6 + 0x20;
              if (*(long *)(lVar6 + 0x20) == lVar7) {
                lVar8 = *(long *)(lVar6 + 0x28) + 8;
              }
              cVar4 = '\x01';
              if ((*(byte *)(lVar8 + 0x12) & 7) != 3) {
                return false;
              }
            }
            iVar12 = iVar12 + 1;
          } while (iVar3 != iVar12);
        }
        goto LAB_00c8b8d8;
      }
      lVar8 = FUN_00fcdc28();
      plVar9 = (long *)(lVar6 + 0x20);
      if (*(long *)(lVar6 + 0x20) == lVar8) {
        plVar9 = (long *)(*(long *)(lVar6 + 0x28) + 8);
      }
    }
    cVar4 = (*(byte *)((long)plVar9 + 0x12) & 7) == 3;
  }
LAB_00c8b8d8:
  if (cVar4 == '\0') {
    return false;
  }
  bVar1 = *(byte *)((long)param_2 + 0x17) & 0x40;
LAB_00c8b8e8:
  if (bVar1 == 0) {
    param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  }
  else {
    param_2 = (long *)param_2[-1];
  }
  return *param_1 == param_2[3];
}

