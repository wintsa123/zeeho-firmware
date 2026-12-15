// 功能：功能未能确认；根据 *(undefined2 *)(param_1 + 0x18) 分派处理分支。
// rea decompile_all
// name: FUN_00ddfc3c
// address: 0xddfc3c
// body: available
// range: 0xddfc3c-0xddffa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ddfc3c(long param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined1 auStack_10 [4];
  undefined1 local_c;
  long *local_8;
  
  switch(*(undefined2 *)(param_1 + 0x18)) {
  case 0:
    return *(long **)(param_1 + 0x20);
  case 1:
    lVar9 = FUN_00ddfc3c(*(undefined8 *)(param_1 + 0x20));
    if (lVar9 != 0) {
      plVar2 = (long *)FUN_00e9a8b0(lVar9,*(undefined8 *)(param_1 + 0x28),0);
      return plVar2;
    }
    break;
  case 2:
    lVar9 = FUN_00ddfc3c(*(undefined8 *)(param_1 + 0x20));
    if (lVar9 != 0) {
      plVar2 = (long *)FUN_00e9a8d8(lVar9,*(undefined8 *)(param_1 + 0x28),0);
      return plVar2;
    }
    break;
  case 3:
    lVar9 = FUN_00ddfc3c(*(undefined8 *)(param_1 + 0x20));
    if (lVar9 != 0) {
      plVar2 = (long *)FUN_00e9a8c4(lVar9,*(undefined8 *)(param_1 + 0x28),0);
      return plVar2;
    }
    break;
  case 4:
    plVar2 = (long *)FUN_00ddfc3c(**(undefined8 **)(param_1 + 0x20));
    if (plVar2 != (long *)0x0) {
      if (*(char *)(*plVar2 + 8) == '\x0f') {
        uVar8 = *(uint *)(*plVar2 + 8);
        uVar5 = FUN_00f0e9b0();
        uVar5 = FUN_00f09ad4(uVar5,uVar8 >> 8);
        plVar2 = (long *)FUN_00e9aa2c(plVar2,uVar5,0);
      }
      uVar8 = (uint)*(undefined8 *)(param_1 + 0x28);
      if (uVar8 != 1) {
        uVar7 = 1;
        do {
          plVar3 = (long *)FUN_00ddfc3c(*(undefined8 *)
                                         (*(long *)(param_1 + 0x20) + (ulong)uVar7 * 8));
          if (plVar3 == (long *)0x0) {
            return (long *)0x0;
          }
          lVar9 = *plVar2;
          plVar6 = plVar2;
          if (*(char *)(lVar9 + 8) == '\x0f') {
            plVar2 = plVar3;
            if (*(char *)(*plVar3 + 8) == '\x0f') {
              return (long *)0x0;
            }
LAB_00ddfe14:
            lVar4 = *(long *)(lVar9 + 0x18);
            if (*(char *)(lVar4 + 8) == '\r') {
              FUN_00f0e9b0(plVar6);
              uVar5 = FUN_00f04f3c();
              plVar2 = (long *)FUN_00e9addc(plVar2,uVar5,1);
              lVar4 = *(long *)(lVar9 + 0x18);
            }
            local_c = 0;
            local_8 = plVar2;
            plVar2 = (long *)FUN_00e9b3a8(lVar4,plVar6,&local_8,1,0,auStack_10,0);
          }
          else {
            if (*(char *)(*plVar3 + 8) == '\x0f') {
              uVar1 = *(uint *)(*plVar3 + 8);
              uVar5 = FUN_00f0e9b0();
              uVar5 = FUN_00f09ad4(uVar5,uVar1 >> 8);
              plVar6 = (long *)FUN_00e9aa2c(plVar3,uVar5,0);
              if (*(char *)(*plVar2 + 8) == '\x0f') {
                return (long *)0x0;
              }
              lVar9 = *plVar6;
              plVar3 = plVar2;
              if (*(char *)(lVar9 + 8) == '\x0f') goto LAB_00ddfe14;
            }
            plVar2 = (long *)FUN_00e9b090(plVar6,plVar3,0,0);
          }
          uVar7 = uVar7 + 1;
        } while (uVar8 != uVar7);
      }
      return plVar2;
    }
    break;
  case 5:
    plVar2 = (long *)FUN_00ddfc3c(**(undefined8 **)(param_1 + 0x20));
    if ((plVar2 != (long *)0x0) && (*(char *)(*plVar2 + 8) != '\x0f')) {
      uVar8 = (uint)*(undefined8 *)(param_1 + 0x28);
      if (uVar8 == 1) {
        return plVar2;
      }
      uVar7 = 1;
      while( true ) {
        plVar3 = (long *)FUN_00ddfc3c(*(undefined8 *)(*(long *)(param_1 + 0x20) + (ulong)uVar7 * 8))
        ;
        if (plVar3 == (long *)0x0) {
          return (long *)0x0;
        }
        if (*(char *)(*plVar3 + 8) == '\x0f') break;
        uVar7 = uVar7 + 1;
        plVar2 = (long *)FUN_00e9b0e8(plVar2,plVar3,0,0);
        if (uVar8 == uVar7) {
          return plVar2;
        }
      }
      return (long *)0x0;
    }
    break;
  case 6:
    plVar2 = (long *)FUN_00ddfc3c(*(undefined8 *)(param_1 + 0x20));
    if (((plVar2 != (long *)0x0) &&
        (plVar3 = (long *)FUN_00ddfc3c(*(undefined8 *)(param_1 + 0x28)), plVar3 != (long *)0x0)) &&
       (*plVar2 == *plVar3)) {
      plVar2 = (long *)FUN_00e9b114(plVar2,plVar3,0);
      return plVar2;
    }
    break;
  case 10:
    if (*(byte *)(*(long **)(param_1 + -8) + 2) < 0x11) {
      return *(long **)(param_1 + -8);
    }
  }
  return (long *)0x0;
}

