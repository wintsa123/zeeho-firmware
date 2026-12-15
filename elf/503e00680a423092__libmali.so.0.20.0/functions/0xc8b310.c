// 功能：功能未能确认；函数体调用了 FUN_00fcdc28、FUN_00e99134。
// rea decompile_all
// name: FUN_00c8b310
// address: 0xc8b310
// body: available
// range: 0xc8b310-0xc8b637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c8b310(long param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  int iVar10;
  
  if (*(char *)(param_2 + 0x10) == '\'') {
    plVar9 = *(long **)(param_2 + -0x30);
    if (*(byte *)(plVar9 + 2) == 0xe) {
      lVar6 = FUN_00fcdc28();
      if (plVar9[4] == lVar6) {
        plVar1 = (long *)(plVar9[5] + 8);
        bVar2 = *(byte *)(plVar9[5] + 0x1a);
      }
      else {
        plVar1 = plVar9 + 4;
        bVar2 = *(byte *)((long)plVar9 + 0x32);
      }
      if ((bVar2 & 7) != 3) {
        return false;
      }
      if ((*(byte *)((long)plVar1 + 0x12) >> 3 & 1) != 0) {
        return false;
      }
    }
    else {
      if (*(char *)(*plVar9 + 8) != '\x10') {
        return false;
      }
      if (0x10 < *(byte *)(plVar9 + 2)) {
        return false;
      }
      lVar6 = FUN_00e99134(plVar9);
      if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\x0e')) {
        bVar4 = false;
        iVar10 = 0;
        iVar3 = (int)*(undefined8 *)(*plVar9 + 0x20);
        if (iVar3 != 0) {
          do {
            lVar6 = FUN_00e98888(plVar9,iVar10);
            if (lVar6 == 0) {
              return false;
            }
            if (*(char *)(lVar6 + 0x10) != '\t') {
              if (*(char *)(lVar6 + 0x10) != '\x0e') {
                return false;
              }
              lVar7 = FUN_00fcdc28();
              if (*(long *)(lVar6 + 0x20) == lVar7) {
                lVar7 = *(long *)(lVar6 + 0x28) + 8;
                bVar2 = *(byte *)(*(long *)(lVar6 + 0x28) + 0x1a);
              }
              else {
                lVar7 = lVar6 + 0x20;
                bVar2 = *(byte *)(lVar6 + 0x32);
              }
              if ((bVar2 & 7) != 3) {
                return false;
              }
              if ((*(byte *)(lVar7 + 0x12) >> 3 & 1) != 0) {
                return false;
              }
              bVar4 = true;
            }
            iVar10 = iVar10 + 1;
          } while (iVar3 != iVar10);
        }
        if (!bVar4) {
          return false;
        }
      }
      else {
        cVar5 = FUN_00c8976c(lVar6 + 0x18);
        if (cVar5 == '\0') {
          return false;
        }
      }
    }
    if (*(long *)(param_2 + -0x18) == *(long *)(param_1 + 8)) {
      return true;
    }
  }
  else if ((*(char *)(param_2 + 0x10) == '\x05') && (*(short *)(param_2 + 0x12) == 0xf)) {
    puVar8 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    plVar9 = (long *)*puVar8;
    if ((char)plVar9[2] == '\x0e') {
      lVar6 = FUN_00fcdc28();
      if (plVar9[4] == lVar6) {
        plVar1 = (long *)(plVar9[5] + 8);
        bVar2 = *(byte *)(plVar9[5] + 0x1a);
      }
      else {
        plVar1 = plVar9 + 4;
        bVar2 = *(byte *)((long)plVar9 + 0x32);
      }
      if (((bVar2 & 7) == 3) && ((*(byte *)((long)plVar1 + 0x12) >> 3 & 1) == 0)) {
LAB_00c8b564:
        return puVar8[3] == *(long *)(param_1 + 8);
      }
    }
    else if (*(char *)(*plVar9 + 8) == '\x10') {
      lVar6 = FUN_00e99134(plVar9);
      if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\x0e')) {
        cVar5 = '\0';
        iVar10 = 0;
        iVar3 = (int)*(undefined8 *)(*plVar9 + 0x20);
        if (iVar3 != 0) {
          do {
            lVar6 = FUN_00e98888(plVar9,iVar10);
            if (lVar6 == 0) {
              return false;
            }
            if (*(char *)(lVar6 + 0x10) != '\t') {
              if (*(char *)(lVar6 + 0x10) != '\x0e') {
                return false;
              }
              lVar7 = FUN_00fcdc28();
              if (*(long *)(lVar6 + 0x20) == lVar7) {
                lVar7 = *(long *)(lVar6 + 0x28) + 8;
                bVar2 = *(byte *)(*(long *)(lVar6 + 0x28) + 0x1a);
              }
              else {
                lVar7 = lVar6 + 0x20;
                bVar2 = *(byte *)(lVar6 + 0x32);
              }
              if ((bVar2 & 7) != 3) {
                return false;
              }
              if ((*(byte *)(lVar7 + 0x12) >> 3 & 1) != 0) {
                return false;
              }
              cVar5 = '\x01';
            }
            iVar10 = iVar10 + 1;
          } while (iVar3 != iVar10);
        }
      }
      else {
        cVar5 = FUN_00c8976c(lVar6 + 0x18);
      }
      if (cVar5 != '\0') {
        puVar8 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
        goto LAB_00c8b564;
      }
    }
  }
  return false;
}

