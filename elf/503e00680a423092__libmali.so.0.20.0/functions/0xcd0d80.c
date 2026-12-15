// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cd0d80
// address: 0xcd0d80
// body: available
// range: 0xcd0d80-0xcd1073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00cd0d80(ulong param_1,undefined8 param_2)

{
  byte bVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  long lVar7;
  
  bVar1 = *(byte *)(param_1 + 0x10);
  if (bVar1 - 0x19 < 10) {
    return false;
  }
  uVar2 = bVar1 - 0x18;
  if (uVar2 < 0x34) {
    if (0x31 < uVar2) {
      return false;
    }
    if (uVar2 == 10) {
      return false;
    }
  }
  else if (uVar2 == 0x41) {
    return false;
  }
  if ((bVar1 == 0x4f) && (lVar7 = *(long *)(param_1 - 0x18), lVar7 != 0)) {
    if ((*(char *)(lVar7 + 0x10) == '\0') &&
       (((*(byte *)(lVar7 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar7 + 0x24) == 0x23)))) {
      lVar7 = FUN_00ed8884(param_1,1);
      return lVar7 == 0;
    }
    if (((*(char *)(lVar7 + 0x10) == '\0') && ((*(byte *)(lVar7 + 0x21) >> 5 & 1) != 0)) &&
       (*(int *)(lVar7 + 0x24) == 0x25)) {
      lVar7 = FUN_00ed8884(param_1,0);
      return lVar7 == 0;
    }
  }
  cVar4 = FUN_00754138(param_1);
  if (cVar4 != '\0') {
    lVar7 = *(long *)(param_1 - 0x18);
    if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\0')) goto LAB_00cd0f28;
    if (*(int *)(lVar7 + 0x24) == 0x24) {
      return *(long *)(*(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18) +
                      0x18) == 0;
    }
  }
  cVar4 = FUN_00eceafc(param_1);
  if ((cVar4 != '\0') || (cVar4 = FUN_00ecedf0(param_1), cVar4 != '\0')) {
    cVar4 = FUN_00754138(param_1);
    if (cVar4 != '\0') {
      lVar7 = *(long *)(param_1 - 0x18);
      if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\0')) {
LAB_00cd0f28:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xcd0f30);
        (*pcVar3)();
      }
      if (*(int *)(lVar7 + 0x24) == 0xd1) {
        return true;
      }
      if (*(int *)(lVar7 + 0x24) == 0x7b) {
        return true;
      }
      cVar4 = FUN_00ecee6c(param_1);
      if (cVar4 != '\0') {
        return *(char *)(*(long *)(param_1 +
                                  ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18) +
                        0x10) == '\t';
      }
      lVar7 = *(long *)(param_1 - 0x18);
      if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\0')) goto LAB_00cd0f28;
      if ((*(int *)(lVar7 + 0x24) == 4) || (*(int *)(lVar7 + 0x24) == 0x55)) {
        lVar7 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
        if (*(char *)(lVar7 + 0x10) != '\r') {
          return false;
        }
        uVar2 = *(uint *)(lVar7 + 0x20);
        if (uVar2 < 0x41) {
          return *(long *)(lVar7 + 0x18) != 0;
        }
        uVar6 = FUN_00fd9f6c(lVar7 + 0x18);
        return uVar2 != uVar6;
      }
    }
    cVar4 = FUN_00dbaf04(param_1,param_2,0);
    if (cVar4 == '\0') {
      lVar7 = FUN_00dbaf68(param_1,param_2);
      if ((lVar7 == 0) ||
         (lVar7 = *(long *)(lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18),
         0x10 < *(byte *)(lVar7 + 0x10))) {
        bVar1 = *(byte *)(param_1 + 0x10);
        if (0x17 < bVar1) {
          if (bVar1 == 0x4f) {
            param_1 = param_1 | 4;
          }
          else {
            if (bVar1 != 0x1d) {
              return false;
            }
            param_1 = param_1 & 0xfffffffffffffffb;
          }
          if ((param_1 & 0xfffffffffffffff8) != 0) {
            uVar5 = FUN_00d796e0(param_1,param_2);
            return (bool)uVar5;
          }
        }
        return false;
      }
      cVar4 = FUN_00e8e9b0(lVar7);
      if (cVar4 == '\0') {
        return *(char *)(lVar7 + 0x10) == '\t';
      }
    }
  }
  return true;
}

