// 功能：功能未能确认；函数体调用了 FUN_009b5850、FUN_009bf7b4。
// rea decompile_all
// name: FUN_009c0e80
// address: 0x9c0e80
// body: available
// range: 0x9c0e80-0x9c131b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_009c0e80(undefined8 *param_1,long param_2)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  long *plVar7;
  long lVar8;
  
  if (*(char *)(param_2 + 0x10) == '4') {
    lVar5 = *(long *)(param_2 + -0x30);
    if ((*(long *)(lVar5 + 8) == 0) || (*(long *)(*(long *)(lVar5 + 8) + 8) != 0)) {
LAB_009c0ff4:
      lVar8 = *(long *)(param_2 + -0x18);
      lVar5 = *(long *)(lVar8 + 8);
LAB_009c0ffc:
      if (lVar5 == 0) {
        return false;
      }
      if (*(long *)(lVar5 + 8) != 0) {
        return false;
      }
    }
    else {
      bVar2 = *(byte *)(lVar5 + 0x10);
      if (bVar2 < 0x18) {
        if (bVar2 != 5) goto LAB_009c0ff4;
        uVar4 = (uint)*(ushort *)(lVar5 + 0x12);
      }
      else {
        uVar4 = bVar2 - 0x18;
      }
      if ((uVar4 != 0x26) || (lVar5 = FUN_009b5850(), lVar5 == 0)) goto LAB_009c0ff4;
      *(long *)*param_1 = lVar5;
      lVar8 = *(long *)(param_2 + -0x18);
      lVar5 = *(long *)(lVar8 + 8);
      if (lVar5 == 0) {
        return false;
      }
      if (*(long *)(lVar5 + 8) != 0) {
        return false;
      }
      if (*(char *)(lVar8 + 0x10) == '0') {
        cVar3 = FUN_009bf7b4(param_1 + 1,*(undefined8 *)(lVar8 + -0x30));
        if (cVar3 != '\0') {
          cVar3 = FUN_009c0d38(param_1 + 2,*(undefined8 *)(lVar8 + -0x18));
joined_r0x009c12ac:
          if (cVar3 != '\0') {
            return true;
          }
        }
        goto LAB_009c0ff4;
      }
      if (*(char *)(lVar8 + 0x10) == '\x05') {
        if (*(short *)(lVar8 + 0x12) == 0x18) {
          cVar3 = FUN_009bf848(param_1 + 1,
                               *(undefined8 *)
                                (lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18));
          if (cVar3 != '\0') {
            cVar3 = FUN_009c0de0(param_1 + 2,
                                 *(undefined8 *)
                                  (lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18 +
                                  0x18));
            goto joined_r0x009c12ac;
          }
          goto LAB_009c0ff4;
        }
        goto LAB_009c0ffc;
      }
    }
    bVar2 = *(byte *)(lVar8 + 0x10);
    bVar1 = 0x17 < bVar2;
    uVar4 = (uint)bVar2;
    bVar6 = bVar1 || uVar4 == 5;
    if (!bVar1 && uVar4 != 5) {
      return false;
    }
    if (bVar1) {
      uVar4 = uVar4 - 0x18;
    }
    else {
      uVar4 = (uint)*(ushort *)(lVar8 + 0x12);
    }
    if (uVar4 != 0x26) {
      return false;
    }
    lVar5 = FUN_009b5850(lVar8);
    if (lVar5 == 0) {
      return false;
    }
    *(long *)*param_1 = lVar5;
    lVar5 = *(long *)(param_2 + -0x30);
    if (*(long *)(lVar5 + 8) == 0) {
      return false;
    }
    if (*(long *)(*(long *)(lVar5 + 8) + 8) != 0) {
      return false;
    }
    cVar3 = *(char *)(lVar5 + 0x10);
    if (cVar3 == '0') {
      cVar3 = FUN_009bf7b4(param_1 + 1,*(undefined8 *)(lVar5 + -0x30));
      if (cVar3 == '\0') {
        return false;
      }
      cVar3 = FUN_009c0d38(param_1 + 2,*(undefined8 *)(lVar5 + -0x18));
      goto joined_r0x009c0fd8;
    }
  }
  else {
    if (*(char *)(param_2 + 0x10) != '\x05') {
      return false;
    }
    if (*(short *)(param_2 + 0x12) != 0x1c) {
      return false;
    }
    plVar7 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    lVar5 = *plVar7;
    if ((*(long *)(lVar5 + 8) == 0) || (*(long *)(*(long *)(lVar5 + 8) + 8) != 0)) {
LAB_009c0ef4:
      lVar8 = plVar7[3];
      lVar5 = *(long *)(lVar8 + 8);
LAB_009c0efc:
      if (lVar5 == 0) {
        return false;
      }
      if (*(long *)(lVar5 + 8) != 0) {
        return false;
      }
    }
    else {
      bVar2 = *(byte *)(lVar5 + 0x10);
      if (bVar2 < 0x18) {
        if (bVar2 != 5) goto LAB_009c0ef4;
        uVar4 = (uint)*(ushort *)(lVar5 + 0x12);
      }
      else {
        uVar4 = bVar2 - 0x18;
      }
      if ((uVar4 != 0x26) || (lVar5 = FUN_009b5850(), lVar5 == 0)) goto LAB_009c0ef4;
      *(long *)*param_1 = lVar5;
      lVar8 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
      lVar5 = *(long *)(lVar8 + 8);
      if (lVar5 == 0) {
        return false;
      }
      if (*(long *)(lVar5 + 8) != 0) {
        return false;
      }
      if (*(char *)(lVar8 + 0x10) == '0') {
        cVar3 = FUN_009bf7b4(param_1 + 1,*(undefined8 *)(lVar8 + -0x30));
        if (cVar3 != '\0') {
          cVar3 = FUN_009c0d38(param_1 + 2,*(undefined8 *)(lVar8 + -0x18));
joined_r0x009c130c:
          if (cVar3 != '\0') {
            return true;
          }
        }
LAB_009c1248:
        lVar8 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18);
        lVar5 = *(long *)(lVar8 + 8);
        goto LAB_009c0efc;
      }
      if (*(char *)(lVar8 + 0x10) == '\x05') {
        if (*(short *)(lVar8 + 0x12) == 0x18) {
          cVar3 = FUN_009bf848(param_1 + 1,
                               *(undefined8 *)
                                (lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18));
          if (cVar3 != '\0') {
            cVar3 = FUN_009c0de0(param_1 + 2,
                                 *(undefined8 *)
                                  (lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18 +
                                  0x18));
            goto joined_r0x009c130c;
          }
          goto LAB_009c1248;
        }
        goto LAB_009c0efc;
      }
    }
    bVar2 = *(byte *)(lVar8 + 0x10);
    bVar1 = 0x17 < bVar2;
    uVar4 = (uint)bVar2;
    bVar6 = bVar1 || uVar4 == 5;
    if (!bVar1 && uVar4 != 5) {
      return false;
    }
    if (bVar1) {
      uVar4 = uVar4 - 0x18;
    }
    else {
      uVar4 = (uint)*(ushort *)(lVar8 + 0x12);
    }
    if (uVar4 != 0x26) {
      return false;
    }
    lVar5 = FUN_009b5850(lVar8);
    if (lVar5 == 0) {
      return false;
    }
    *(long *)*param_1 = lVar5;
    lVar5 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    if (*(long *)(lVar5 + 8) == 0) {
      return false;
    }
    if (*(long *)(*(long *)(lVar5 + 8) + 8) != 0) {
      return false;
    }
    cVar3 = *(char *)(lVar5 + 0x10);
    if (cVar3 == '0') {
      lVar8 = *(long *)(lVar5 + -0x30);
      if (*(long *)(lVar8 + 8) == 0) {
        return false;
      }
      if (*(long *)(*(long *)(lVar8 + 8) + 8) != 0) {
        return false;
      }
      bVar2 = *(byte *)(lVar8 + 0x10);
      if (bVar2 < 0x18) {
        if (bVar2 != 5) {
          return false;
        }
        uVar4 = (uint)*(ushort *)(lVar8 + 0x12);
      }
      else {
        uVar4 = bVar2 - 0x18;
      }
      if (uVar4 != 0x26) {
        return false;
      }
      lVar8 = FUN_009b5850();
      if (lVar8 == 0) {
        return false;
      }
      *(long *)param_1[1] = lVar8;
      cVar3 = FUN_009c0d38(param_1 + 2,*(undefined8 *)(lVar5 + -0x18));
      goto joined_r0x009c0fd8;
    }
  }
  if (cVar3 != '\x05') {
    return false;
  }
  if (*(short *)(lVar5 + 0x12) != 0x18) {
    return false;
  }
  cVar3 = FUN_009bf848(param_1 + 1,
                       *(undefined8 *)(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18)
                      );
  if (cVar3 == '\0') {
    return false;
  }
  cVar3 = FUN_009c0de0(param_1 + 2,
                       *(undefined8 *)
                        (lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18 + 0x18));
joined_r0x009c0fd8:
  if (cVar3 == '\0') {
    return false;
  }
  return bVar6;
}

