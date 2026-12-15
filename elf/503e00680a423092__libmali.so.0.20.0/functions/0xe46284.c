// 功能：功能未能确认；可见返回表达式 lVar7 == 1。
// rea decompile_all
// name: FUN_00e46284
// address: 0xe46284
// body: available
// range: 0xe46284-0xe46523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e46284(undefined8 param_1,long *param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  
  bVar1 = *(byte *)(param_2 + 2);
  if (bVar1 == 0xd) {
    uVar8 = *(uint *)(param_2 + 4);
    if (0x40 < uVar8) {
      uVar5 = FUN_00fd9f6c(param_2 + 3);
      if (uVar8 == uVar5) {
        return true;
      }
LAB_00e4631c:
      iVar6 = FUN_00fd9f6c(param_2 + 3);
      return iVar6 == uVar8 - 1;
    }
    lVar7 = param_2[3];
    if (lVar7 == 0) {
      return true;
    }
  }
  else {
    if ((*(char *)(*param_2 + 8) == '\x10') && (bVar1 < 0x11)) {
      lVar7 = FUN_00e99134(param_2);
      if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\r')) {
        bVar3 = false;
        iVar6 = 0;
        iVar2 = (int)*(undefined8 *)(*param_2 + 0x20);
        if (iVar2 != 0) {
          do {
            lVar7 = FUN_00e98888(param_2,iVar6);
            if (lVar7 == 0) goto LAB_00e4638c;
            if (*(char *)(lVar7 + 0x10) != '\t') {
              if (*(char *)(lVar7 + 0x10) != '\r') goto LAB_00e4638c;
              uVar8 = *(uint *)(lVar7 + 0x20);
              if (uVar8 < 0x41) {
                bVar3 = *(long *)(lVar7 + 0x18) == 0;
              }
              else {
                uVar5 = FUN_00fd9f6c(lVar7 + 0x18);
                bVar3 = uVar8 == uVar5;
              }
              if (!bVar3) goto LAB_00e4638c;
              bVar3 = true;
            }
            iVar6 = iVar6 + 1;
          } while (iVar2 != iVar6);
        }
        if (bVar3) {
          return true;
        }
      }
      else {
        uVar8 = *(uint *)(lVar7 + 0x20);
        if (uVar8 < 0x41) {
          if (*(long *)(lVar7 + 0x18) == 0) {
            return true;
          }
        }
        else {
          uVar5 = FUN_00fd9f6c(lVar7 + 0x18);
          if (uVar8 == uVar5) {
            return true;
          }
        }
      }
LAB_00e4638c:
      bVar1 = *(byte *)(param_2 + 2);
    }
    if (bVar1 == 0xd) {
      uVar8 = *(uint *)(param_2 + 4);
      if (0x40 < uVar8) goto LAB_00e4631c;
      lVar7 = param_2[3];
    }
    else {
      if ((*(char *)(*param_2 + 8) != '\x10') || (0x10 < bVar1)) {
        return false;
      }
      lVar7 = FUN_00e99134(param_2);
      if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\r')) {
        bVar3 = false;
        iVar6 = 0;
        iVar2 = (int)*(undefined8 *)(*param_2 + 0x20);
        if (iVar2 != 0) {
          do {
            lVar7 = FUN_00e98888(param_2,iVar6);
            if (lVar7 == 0) {
              return false;
            }
            if (*(char *)(lVar7 + 0x10) != '\t') {
              if (*(char *)(lVar7 + 0x10) != '\r') {
                return false;
              }
              uVar8 = *(uint *)(lVar7 + 0x20);
              if (uVar8 < 0x41) {
                bVar3 = *(long *)(lVar7 + 0x18) == 1;
              }
              else {
                iVar4 = FUN_00fd9f6c(lVar7 + 0x18);
                bVar3 = iVar4 == uVar8 - 1;
              }
              if (!bVar3) {
                return false;
              }
              bVar3 = true;
            }
            iVar6 = iVar6 + 1;
          } while (iVar2 != iVar6);
        }
        return bVar3;
      }
      uVar8 = *(uint *)(lVar7 + 0x20);
      if (0x40 < uVar8) {
        iVar6 = FUN_00fd9f6c(lVar7 + 0x18);
        return iVar6 == uVar8 - 1;
      }
      lVar7 = *(long *)(lVar7 + 0x18);
    }
  }
  return lVar7 == 1;
}

