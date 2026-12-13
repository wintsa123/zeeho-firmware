// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00e469f0
// address: 0xe469f0
// body: available
// range: 0xe469f0-0xe46eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e469f0(long param_1,long param_2,char param_3)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined1 auStack_10 [8];
  long local_8;
  
  bVar1 = *(byte *)(param_1 + 0x10);
  uVar5 = (uint)bVar1;
  local_8 = param_2;
  if (param_3 == '\0') {
    if (uVar5 == 0x26) {
      cVar3 = FUN_00c18ee0(auStack_10,*(undefined8 *)(param_1 + -0x30));
      if ((cVar3 != '\0') && (*(long *)(param_1 + -0x18) == local_8)) {
        return true;
      }
    }
    else if ((((uVar5 == 5) && (*(short *)(param_1 + 0x12) == 0xe)) &&
             (cVar3 = FUN_00c191a8(auStack_10,
                                   *(undefined8 *)
                                    (param_1 +
                                    ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18)),
             cVar3 != '\0')) &&
            (*(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18) ==
             local_8)) {
      return true;
    }
  }
  else {
    if (bVar1 < 0x18) {
      if ((bVar1 == 5) &&
         (uVar4 = (uint)*(ushort *)(param_1 + 0x12),
         (uVar4 & 0xfffffff7) == 0x10 || (uVar4 & 0xfffffffd) == 0xc)) goto LAB_00e46a48;
    }
    else {
      uVar4 = uVar5 - 0x18;
      if ((bVar1 - 0x28 & 0xf7) == 0 || (uVar5 & 0xfffffffd) == 0x24) {
LAB_00e46a48:
        if ((uVar4 == 0xe) && ((*(byte *)(param_1 + 0x11) >> 2 & 1) != 0)) {
          uVar9 = FUN_00e40e70(param_1);
          cVar3 = FUN_00c18ee0(auStack_10,uVar9);
          if ((cVar3 != '\0') && (lVar6 = FUN_00e40e40(param_1), local_8 == lVar6)) {
            return (bool)cVar3;
          }
        }
      }
    }
    if (param_3 != '\0') {
      uVar5 = (uint)*(byte *)(param_2 + 0x10);
      if (*(byte *)(param_2 + 0x10) < 0x18) {
        local_8 = param_1;
        if ((uVar5 == 5) &&
           (uVar4 = (uint)*(ushort *)(param_2 + 0x12),
           (uVar4 & 0xfffffff7) == 0x10 || (uVar4 & 0xfffffffd) == 0xc)) goto LAB_00e46a94;
      }
      else {
        uVar4 = uVar5 - 0x18;
        local_8 = param_1;
        if ((uVar5 - 0x28 & 0xf7) == 0 || (uVar5 & 0xfffffffd) == 0x24) {
LAB_00e46a94:
          local_8 = param_1;
          if ((uVar4 == 0xe) && ((*(byte *)(param_2 + 0x11) >> 2 & 1) != 0)) {
            uVar9 = FUN_00e40e70(param_2);
            cVar3 = FUN_00c18ee0(auStack_10,uVar9);
            if ((cVar3 != '\0') && (lVar6 = FUN_00e40e40(param_2), local_8 == lVar6)) {
              return (bool)cVar3;
            }
          }
        }
      }
      if (param_3 != '\0') {
        cVar3 = FUN_00e41b48(param_1);
        if (cVar3 == '\0') {
          return false;
        }
        if (param_1 == 0) {
          return false;
        }
        if (*(byte *)(param_1 + 0x10) < 0x18) {
          uVar5 = (uint)*(ushort *)(param_1 + 0x12);
        }
        else {
          uVar5 = *(byte *)(param_1 + 0x10) - 0x18;
        }
        if (uVar5 != 0xe) {
          return false;
        }
        if ((*(byte *)(param_1 + 0x11) >> 2 & 1) == 0) {
          return false;
        }
        lVar6 = FUN_00e40e70(param_1);
        if (lVar6 == 0) {
          return false;
        }
        lVar7 = FUN_00e40e40(param_1);
        if (lVar7 == 0) {
          return false;
        }
        cVar3 = FUN_00e41b48(param_2);
        if (cVar3 == '\0') {
          return false;
        }
        if (param_2 == 0) {
          return false;
        }
        if (*(byte *)(param_2 + 0x10) < 0x18) {
          uVar5 = (uint)*(ushort *)(param_2 + 0x12);
        }
        else {
          uVar5 = *(byte *)(param_2 + 0x10) - 0x18;
        }
        if (uVar5 != 0xe) {
          return false;
        }
        if ((*(byte *)(param_2 + 0x11) >> 2 & 1) == 0) {
          return false;
        }
        lVar8 = FUN_00e40e70(param_2);
        if (lVar7 == lVar8) {
          lVar7 = FUN_00e40e40(param_2);
          return lVar6 == lVar7;
        }
        return false;
      }
      goto LAB_00e46b80;
    }
  }
  if (*(char *)(param_2 + 0x10) == '&') {
    local_8 = param_1;
    cVar3 = FUN_00c18ee0(auStack_10,*(undefined8 *)(param_2 + -0x30));
    if ((cVar3 != '\0') && (*(long *)(param_2 + -0x18) == local_8)) {
      return true;
    }
  }
  else if ((*(char *)(param_2 + 0x10) == '\x05') && (*(short *)(param_2 + 0x12) == 0xe)) {
    plVar10 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if ((char)plVar10[2] == '\r') {
      uVar5 = *(uint *)(plVar10 + 4);
      if (uVar5 < 0x41) {
        cVar3 = plVar10[3] == 0;
        local_8 = param_1;
      }
      else {
        local_8 = param_1;
        uVar4 = FUN_00fd9f6c(plVar10 + 3);
        cVar3 = uVar5 == uVar4;
      }
    }
    else {
      if (*(char *)(*plVar10 + 8) != '\x10') goto LAB_00e46b80;
      local_8 = param_1;
      lVar6 = FUN_00e99134(plVar10);
      if ((lVar6 == 0) || (*(char *)(lVar6 + 0x10) != '\r')) {
        cVar3 = FUN_00e40c78(plVar10);
      }
      else {
        uVar5 = *(uint *)(lVar6 + 0x20);
        if (uVar5 < 0x41) {
          cVar3 = *(long *)(lVar6 + 0x18) == 0;
        }
        else {
          uVar4 = FUN_00fd9f6c(lVar6 + 0x18);
          cVar3 = uVar5 == uVar4;
        }
      }
    }
    if ((cVar3 != '\0') &&
       (*(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18) ==
        local_8)) {
      return true;
    }
  }
LAB_00e46b80:
  bVar2 = false;
  if (*(char *)(param_1 + 0x10) == '&') {
    lVar6 = *(long *)(param_1 + -0x30);
    if (lVar6 == 0) {
      return false;
    }
    lVar7 = *(long *)(param_1 + -0x18);
  }
  else {
    if (*(char *)(param_1 + 0x10) != '\x05') {
      return false;
    }
    if (*(short *)(param_1 + 0x12) != 0xe) {
      return false;
    }
    plVar10 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
    lVar6 = *plVar10;
    if (lVar6 == 0) {
      return false;
    }
    lVar7 = plVar10[3];
  }
  if (lVar7 != 0) {
    if (*(char *)(param_2 + 0x10) == '&') {
      if (*(long *)(param_2 + -0x30) == lVar7) {
        bVar2 = *(long *)(param_2 + -0x18) == lVar6;
      }
    }
    else if (((*(char *)(param_2 + 0x10) == '\x05') && (*(short *)(param_2 + 0x12) == 0xe)) &&
            (plVar10 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18),
            *plVar10 == lVar7)) {
      bVar2 = plVar10[3] == lVar6;
    }
  }
  return bVar2;
}

