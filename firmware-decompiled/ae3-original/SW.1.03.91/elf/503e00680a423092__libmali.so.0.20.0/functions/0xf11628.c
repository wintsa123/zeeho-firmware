// 功能：功能未能确认；可见将 param_1 写入 lVar3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00f11628
// address: 0xf11628
// body: available
// range: 0xf11628-0xf118a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f11628(long param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  if ((*(byte *)(param_1 + 0x17) >> 5 & 1) != 0) {
    bVar1 = *(byte *)(param_1 + 0x10);
    if (bVar1 < 0x18) {
      if (bVar1 == 0x12) {
        lVar2 = *(long *)(param_1 + 0x38);
        if (lVar2 != 0) goto LAB_00f11718;
      }
      else if (bVar1 < 4) {
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar2 = *(long *)(*(long *)(param_1 + 0x28) + 0x60);
          goto LAB_00f1171c;
        }
      }
      else {
        if (bVar1 != 0x11) {
          if ((*(byte *)(param_2 + 0x17) >> 5 & 1) == 0) {
            return;
          }
          goto LAB_00f11848;
        }
        if (*(long *)(param_1 + 0x18) != 0) {
          lVar2 = *(long *)(*(long *)(param_1 + 0x18) + 0x68);
          goto LAB_00f1171c;
        }
      }
LAB_00f117b8:
      FUN_00f0bee0(param_1);
      goto LAB_00f11644;
    }
    if ((*(long *)(param_1 + 0x28) == 0) ||
       (lVar2 = *(long *)(*(long *)(param_1 + 0x28) + 0x38), lVar2 == 0)) goto LAB_00f117b8;
LAB_00f11718:
    lVar2 = *(long *)(lVar2 + 0x68);
LAB_00f1171c:
    if (lVar2 == 0) goto LAB_00f117b8;
    uVar4 = FUN_00f0c32c(param_1);
    thunk_FUN_01005824(lVar2,uVar4);
    FUN_00f0bee0(param_1);
    if ((*(byte *)(param_2 + 0x17) >> 5 & 1) == 0) {
      return;
    }
    goto LAB_00f11744;
  }
LAB_00f11644:
  if ((*(byte *)(param_2 + 0x17) >> 5 & 1) == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x10);
  if (bVar1 < 0x18) {
    if (bVar1 == 0x12) {
      lVar2 = *(long *)(param_1 + 0x38);
      goto joined_r0x00f117c8;
    }
    lVar2 = FUN_00f1128c(param_1);
    if (lVar2 != 0) {
      if (*(long *)(lVar2 + 0x28) != 0) {
        lVar2 = *(long *)(*(long *)(lVar2 + 0x28) + 0x60);
        goto LAB_00f11744;
      }
      goto LAB_00f117cc;
    }
    if (bVar1 != 0x11) {
LAB_00f11848:
      local_8 = 1;
      local_7 = 1;
      FUN_00f1129c(param_2,auStack_18);
      if (*(char *)(param_2 + 0x10) == '\0') {
        FUN_00ec58e0(param_2);
        return;
      }
      return;
    }
    if (*(long *)(param_1 + 0x18) == 0) goto LAB_00f117cc;
    lVar2 = *(long *)(*(long *)(param_1 + 0x18) + 0x68);
  }
  else {
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_00f117cc;
    lVar2 = *(long *)(*(long *)(param_1 + 0x28) + 0x38);
joined_r0x00f117c8:
    if (lVar2 == 0) {
LAB_00f117cc:
      lVar2 = 0;
    }
    else {
      lVar2 = *(long *)(lVar2 + 0x68);
    }
  }
LAB_00f11744:
  bVar1 = *(byte *)(param_2 + 0x10);
  if (bVar1 < 0x18) {
    if (bVar1 == 0x12) {
      lVar3 = *(long *)(param_2 + 0x38);
      goto joined_r0x00f11838;
    }
    if (3 < bVar1) {
      if (bVar1 == 0x11) {
        lVar3 = *(long *)(param_2 + 0x18);
        goto joined_r0x00f11838;
      }
      goto LAB_00f11760;
    }
    if (*(long *)(param_2 + 0x28) == 0) goto LAB_00f11760;
    lVar3 = *(long *)(*(long *)(param_2 + 0x28) + 0x60);
  }
  else {
    if (*(long *)(param_2 + 0x28) == 0) goto LAB_00f11760;
    lVar3 = *(long *)(*(long *)(param_2 + 0x28) + 0x38);
joined_r0x00f11838:
    if (lVar3 == 0) {
LAB_00f11760:
      if (lVar2 == 0) goto LAB_00f11808;
      uVar4 = FUN_00f0c32c(param_2);
      FUN_00f0c3c8(param_1,uVar4);
      FUN_00f0bdf4(param_2);
      lVar3 = FUN_00f0c32c(param_1);
      *(long *)(lVar3 + 8) = param_1;
      goto LAB_00f116e0;
    }
    lVar3 = *(long *)(lVar3 + 0x68);
  }
  if (lVar2 == lVar3) {
LAB_00f11808:
    uVar4 = FUN_00f0c32c(param_2);
    FUN_00f0c3c8(param_1,uVar4);
    FUN_00f0bdf4(param_2);
    lVar2 = FUN_00f0c32c(param_1);
    *(long *)(lVar2 + 8) = param_1;
    return;
  }
  if (lVar3 != 0) {
    uVar4 = FUN_00f0c32c(param_2);
    thunk_FUN_01005824(lVar3,uVar4);
  }
  uVar4 = FUN_00f0c32c(param_2);
  FUN_00f0c3c8(param_1,uVar4);
  FUN_00f0bdf4(param_2);
  lVar3 = FUN_00f0c32c(param_1);
  *(long *)(lVar3 + 8) = param_1;
  if (lVar2 == 0) {
    return;
  }
LAB_00f116e0:
  FUN_00f11d08(lVar2,param_1);
  return;
}

