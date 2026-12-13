// 功能：功能未能确认；函数体调用了 FUN_00fd9f6c、FUN_00e99134。
// rea decompile_all
// name: FUN_00d9b71c
// address: 0xd9b71c
// body: available
// range: 0xd9b71c-0xd9b9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d9b71c(undefined8 param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  
  if (*(char *)(param_2 + 0x10) == '&') {
    plVar7 = *(long **)(param_2 + -0x30);
    if (*(byte *)(plVar7 + 2) == 0xd) {
      uVar4 = *(uint *)(plVar7 + 4);
      if (uVar4 < 0x41) {
        bVar2 = plVar7[3] == 0;
      }
      else {
        uVar5 = FUN_00fd9f6c(plVar7 + 3);
        bVar2 = uVar4 == uVar5;
      }
    }
    else {
      if (*(char *)(*plVar7 + 8) != '\x10') {
        return 0;
      }
      if (0x10 < *(byte *)(plVar7 + 2)) {
        return 0;
      }
      lVar6 = FUN_00e99134(plVar7);
      if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\r')) {
        bVar2 = false;
        iVar8 = 0;
        iVar1 = (int)*(undefined8 *)(*plVar7 + 0x20);
        if (iVar1 != 0) {
          do {
            lVar6 = FUN_00e98888(plVar7,iVar8);
            if (lVar6 == 0) {
              return 0;
            }
            if (*(char *)(lVar6 + 0x10) != '\t') {
              if (*(char *)(lVar6 + 0x10) != '\r') {
                return 0;
              }
              uVar4 = *(uint *)(lVar6 + 0x20);
              if (uVar4 < 0x41) {
                bVar2 = *(long *)(lVar6 + 0x18) == 0;
              }
              else {
                uVar5 = FUN_00fd9f6c(lVar6 + 0x18);
                bVar2 = uVar4 == uVar5;
              }
              if (!bVar2) {
                return 0;
              }
              bVar2 = true;
            }
            iVar8 = iVar8 + 1;
          } while (iVar1 != iVar8);
        }
      }
      else {
        uVar4 = *(uint *)(lVar6 + 0x20);
        if (uVar4 < 0x41) {
          bVar2 = *(long *)(lVar6 + 0x18) == 0;
        }
        else {
          uVar5 = FUN_00fd9f6c(lVar6 + 0x18);
          bVar2 = uVar4 == uVar5;
        }
      }
    }
    if (!bVar2) {
      return 0;
    }
    lVar6 = *(long *)(param_2 + -0x18);
    uVar5 = (uint)*(byte *)(lVar6 + 0x10);
    uVar4 = (uint)*(byte *)(lVar6 + 0x10);
    if (uVar4 < 0x18) goto LAB_00d9b8ac;
  }
  else {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(param_2 + 0x12) != 0xe) {
      return 0;
    }
    plVar7 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if ((char)plVar7[2] == '\r') {
      uVar4 = *(uint *)(plVar7 + 4);
      if (uVar4 < 0x41) {
        cVar3 = plVar7[3] == 0;
      }
      else {
        uVar5 = FUN_00fd9f6c(plVar7 + 3);
        cVar3 = uVar4 == uVar5;
      }
    }
    else {
      if (*(char *)(*plVar7 + 8) != '\x10') {
        return 0;
      }
      lVar6 = FUN_00e99134(plVar7);
      if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\r')) {
        cVar3 = FUN_00d96098(plVar7);
      }
      else {
        uVar4 = *(uint *)(lVar6 + 0x20);
        if (uVar4 < 0x41) {
          cVar3 = *(long *)(lVar6 + 0x18) == 0;
        }
        else {
          uVar5 = FUN_00fd9f6c(lVar6 + 0x18);
          cVar3 = uVar4 == uVar5;
        }
      }
    }
    if (cVar3 == '\0') {
      return 0;
    }
    lVar6 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    uVar4 = (uint)*(byte *)(lVar6 + 0x10);
    uVar5 = uVar4;
    if (*(byte *)(lVar6 + 0x10) < 0x18) {
LAB_00d9b8ac:
      if (uVar5 != 5) {
        return 0;
      }
      uVar4 = (uint)*(ushort *)(lVar6 + 0x12);
      goto LAB_00d9b8b8;
    }
  }
  uVar4 = uVar4 - 0x18;
LAB_00d9b8b8:
  if (uVar4 == 0x26) {
    return 1;
  }
  return 0;
}

