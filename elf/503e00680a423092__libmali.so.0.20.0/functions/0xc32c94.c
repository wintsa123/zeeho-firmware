// 功能：功能未能确认；函数体调用了 FUN_00c2440c、FUN_00802a30。
// rea decompile_all
// name: FUN_00c32c94
// address: 0xc32c94
// body: available
// range: 0xc32c94-0xc3319b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc32dd0 to 0x802bd4 FUN_00802bd4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xc32ea0 to 0x802a30 FUN_00802a30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c32c94(long param_1,long param_2)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  if (*(char *)(param_2 + 0x10) == '5') {
    lVar6 = *(long *)(param_2 + -0x30);
    if ((*(long *)(lVar6 + 8) != 0) && (*(long *)(*(long *)(lVar6 + 8) + 8) == 0)) {
      if (*(char *)(lVar6 + 0x10) == '4') {
        cVar1 = FUN_00c2440c(param_1,*(undefined8 *)(lVar6 + -0x30));
        lVar5 = *(long *)(lVar6 + -0x18);
        if ((cVar1 == '\0') || (lVar5 == 0)) {
          cVar1 = FUN_00c2440c(param_1);
          if (cVar1 != '\0') {
            lVar6 = *(long *)(lVar6 + -0x30);
            goto joined_r0x00c33098;
          }
        }
        else {
LAB_00c33050:
          **(long **)(param_1 + 0x10) = lVar5;
LAB_00c32f30:
          cVar1 = FUN_00802a30(param_1 + 0x18,*(undefined8 *)(param_2 + -0x18));
          if (cVar1 != '\0') {
            return 1;
          }
        }
      }
      else if ((*(char *)(lVar6 + 0x10) == '\x05') && (*(short *)(lVar6 + 0x12) == 0x1c)) {
        cVar1 = FUN_00c325bc(param_1,*(undefined8 *)
                                      (lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18)
                            );
        if (cVar1 == '\0') {
          uVar3 = *(undefined8 *)
                   (lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18 + 0x18);
        }
        else {
          lVar5 = *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18 + 0x18);
          if (lVar5 != 0) goto LAB_00c33050;
          uVar3 = 0;
        }
        cVar1 = FUN_00c325bc(param_1,uVar3);
        if (cVar1 != '\0') {
          lVar6 = *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
joined_r0x00c33098:
          if (lVar6 != 0) {
            **(long **)(param_1 + 0x10) = lVar6;
            goto LAB_00c32f30;
          }
        }
      }
    }
    lVar6 = *(long *)(param_2 + -0x18);
    if (*(long *)(lVar6 + 8) == 0) {
      return 0;
    }
    if (*(long *)(*(long *)(lVar6 + 8) + 8) != 0) {
      return 0;
    }
    if (*(char *)(lVar6 + 0x10) == '4') {
      cVar1 = FUN_00c2440c(param_1,*(undefined8 *)(lVar6 + -0x30));
      lVar5 = *(long *)(lVar6 + -0x18);
      if ((cVar1 != '\0') && (lVar5 != 0)) {
LAB_00c33078:
        **(long **)(param_1 + 0x10) = lVar5;
        goto LAB_00c32e8c;
      }
      cVar1 = FUN_00c2440c(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
      lVar6 = *(long *)(lVar6 + -0x30);
    }
    else {
      if (*(char *)(lVar6 + 0x10) != '\x05') {
        return 0;
      }
      if (*(short *)(lVar6 + 0x12) != 0x1c) {
        return 0;
      }
      cVar1 = FUN_00c325bc(param_1,*(undefined8 *)
                                    (lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18));
      if (cVar1 == '\0') {
        uVar3 = *(undefined8 *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18 + 0x18)
        ;
      }
      else {
        lVar5 = *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18 + 0x18);
        if (lVar5 != 0) goto LAB_00c33078;
        uVar3 = 0;
      }
      cVar1 = FUN_00c325bc(param_1,uVar3);
      if (cVar1 == '\0') {
        return 0;
      }
      lVar6 = *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
    }
    if (lVar6 == 0) {
      return 0;
    }
    **(long **)(param_1 + 0x10) = lVar6;
LAB_00c32e8c:
    uVar3 = FUN_00802a30(param_1 + 0x18,*(undefined8 *)(param_2 + -0x30));
    return uVar3;
  }
  if (*(char *)(param_2 + 0x10) != '\x05') {
    return 0;
  }
  if (*(short *)(param_2 + 0x12) != 0x1d) {
    return 0;
  }
  plVar4 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  lVar6 = *plVar4;
  if ((*(long *)(lVar6 + 8) != 0) && (*(long *)(*(long *)(lVar6 + 8) + 8) == 0)) {
    if (*(char *)(lVar6 + 0x10) == '4') {
      cVar1 = FUN_00c2440c(param_1,*(undefined8 *)(lVar6 + -0x30));
      lVar5 = *(long *)(lVar6 + -0x18);
      if ((cVar1 == '\0') || (lVar5 == 0)) {
        cVar1 = FUN_00c2440c(param_1);
        if (cVar1 != '\0') {
          lVar6 = *(long *)(lVar6 + -0x30);
          goto joined_r0x00c330f4;
        }
        goto LAB_00c330f8;
      }
LAB_00c330b8:
      **(long **)(param_1 + 0x10) = lVar5;
LAB_00c32fd4:
      cVar1 = FUN_00802bd4(param_1 + 0x18,
                           *(undefined8 *)
                            (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18
                            ));
      if (cVar1 != '\0') {
        return 1;
      }
      plVar4 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    else if ((*(char *)(lVar6 + 0x10) == '\x05') && (*(short *)(lVar6 + 0x12) == 0x1c)) {
      cVar1 = FUN_00c325bc(param_1,*(undefined8 *)
                                    (lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18));
      if (cVar1 == '\0') {
        uVar3 = *(undefined8 *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18 + 0x18)
        ;
      }
      else {
        lVar5 = *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18 + 0x18);
        if (lVar5 != 0) goto LAB_00c330b8;
        uVar3 = 0;
      }
      cVar1 = FUN_00c325bc(param_1,uVar3);
      if (cVar1 != '\0') {
        lVar6 = *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
joined_r0x00c330f4:
        if (lVar6 != 0) {
          **(long **)(param_1 + 0x10) = lVar6;
          goto LAB_00c32fd4;
        }
      }
LAB_00c330f8:
      plVar4 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
  }
  lVar6 = plVar4[3];
  if (*(long *)(lVar6 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(lVar6 + 8) + 8) != 0) {
    return 0;
  }
  if (*(char *)(lVar6 + 0x10) == '4') {
    cVar1 = FUN_00c2440c(param_1,*(undefined8 *)(lVar6 + -0x30));
    lVar5 = *(long *)(lVar6 + -0x18);
    if ((cVar1 != '\0') && (lVar5 != 0)) {
LAB_00c3302c:
      **(long **)(param_1 + 0x10) = lVar5;
      goto LAB_00c32da8;
    }
    cVar1 = FUN_00c2440c(param_1);
    if (cVar1 == '\0') {
      return 0;
    }
    lVar6 = *(long *)(lVar6 + -0x30);
  }
  else {
    if (*(char *)(lVar6 + 0x10) != '\x05') {
      return 0;
    }
    if (*(short *)(lVar6 + 0x12) != 0x1c) {
      return 0;
    }
    cVar1 = FUN_00c325bc(param_1,*(undefined8 *)
                                  (lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18));
    if (cVar1 == '\0') {
      uVar2 = (ulong)*(uint *)(lVar6 + 0x14);
    }
    else {
      uVar2 = (ulong)*(uint *)(lVar6 + 0x14);
      lVar5 = *(long *)(lVar6 + (uVar2 & 0xfffffff) * -0x18 + 0x18);
      if (lVar5 != 0) goto LAB_00c3302c;
    }
    cVar1 = FUN_00c325bc(param_1,*(undefined8 *)(lVar6 + (uVar2 & 0xfffffff) * -0x18 + 0x18));
    if (cVar1 == '\0') {
      return 0;
    }
    lVar6 = *(long *)(lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18);
  }
  if (lVar6 == 0) {
    return 0;
  }
  **(long **)(param_1 + 0x10) = lVar6;
LAB_00c32da8:
  uVar3 = FUN_00802bd4(param_1 + 0x18,
                       *(undefined8 *)
                        (param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
  return uVar3;
}

