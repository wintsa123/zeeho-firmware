// 功能：功能未能确认；通过 *plVar2 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0050f300
// address: 0x50f300
// body: available
// range: 0x50f300-0x50fc43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x50fb2c to 0xff44b4 FUN_00ff44b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x50fb50 to 0xff44b4 FUN_00ff44b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0050f300(void)

{
  char cVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcf28 = DAT_013dcf28 + 1;
  }
  else {
    FUN_00ff5320(&DAT_013dcf20);
  }
  puVar3 = &DAT_013dcf30;
  do {
    plVar4 = (long *)*puVar3;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    plVar4 = (long *)puVar3[3];
    *puVar3 = 0;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    puVar3[3] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_013dcf48);
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcf28 = DAT_013dcf28 + -1;
  }
  else {
    FUN_00ff533c(&DAT_013dcf20);
  }
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dce20 = DAT_013dce20 + 1;
  }
  else {
    FUN_00ff5320(&DAT_013dce18);
  }
  puVar3 = &DAT_013dce28;
  do {
    plVar4 = (long *)*puVar3;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    plVar4 = (long *)puVar3[3];
    *puVar3 = 0;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    puVar3[3] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_013dce40);
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dce20 = DAT_013dce20 + -1;
  }
  else {
    FUN_00ff533c(&DAT_013dce18);
  }
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcfa0 = DAT_013dcfa0 + 1;
  }
  else {
    FUN_00ff5320(&DAT_013dcf98);
  }
  puVar3 = &DAT_013dcfa8;
  do {
    plVar4 = (long *)*puVar3;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    plVar4 = (long *)puVar3[3];
    *puVar3 = 0;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    puVar3[3] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_013dcfc0);
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcfa0 = DAT_013dcfa0 + -1;
  }
  else {
    FUN_00ff533c(&DAT_013dcf98);
  }
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcc50 = DAT_013dcc50 + 1;
  }
  else {
    FUN_00ff5320(&DAT_013dcc48);
  }
  puVar3 = &DAT_013dcc58;
  do {
    plVar4 = (long *)*puVar3;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    plVar4 = (long *)puVar3[3];
    *puVar3 = 0;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    puVar3[3] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_013dcc70);
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcc50 = DAT_013dcc50 + -1;
  }
  else {
    FUN_00ff533c(&DAT_013dcc48);
  }
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcd30 = DAT_013dcd30 + 1;
  }
  else {
    FUN_00ff5320(&DAT_013dcd28);
  }
  puVar3 = &DAT_013dcd38;
  do {
    plVar4 = (long *)*puVar3;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    plVar4 = (long *)puVar3[3];
    *puVar3 = 0;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    puVar3[3] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_013dcd50);
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcd30 = DAT_013dcd30 + -1;
  }
  else {
    FUN_00ff533c(&DAT_013dcd28);
  }
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dccc0 = DAT_013dccc0 + 1;
  }
  else {
    FUN_00ff5320(&DAT_013dccb8);
  }
  puVar3 = &DAT_013dccc8;
  do {
    plVar4 = (long *)*puVar3;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    plVar4 = (long *)puVar3[3];
    *puVar3 = 0;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    puVar3[3] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_013dcce0);
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dccc0 = DAT_013dccc0 + -1;
  }
  else {
    FUN_00ff533c(&DAT_013dccb8);
  }
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcda0 = DAT_013dcda0 + 1;
  }
  else {
    FUN_00ff5320(&DAT_013dcd98);
  }
  puVar3 = &DAT_013dcda8;
  do {
    plVar4 = (long *)*puVar3;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    plVar4 = (long *)puVar3[3];
    *puVar3 = 0;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    puVar3[3] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_013dcdc0);
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcda0 = DAT_013dcda0 + -1;
  }
  else {
    FUN_00ff533c(&DAT_013dcd98);
  }
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcbe0 = DAT_013dcbe0 + 1;
  }
  else {
    FUN_00ff5320(&DAT_013dcbd8);
  }
  puVar3 = &DAT_013dcbe8;
  do {
    plVar4 = (long *)*puVar3;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    plVar4 = (long *)puVar3[3];
    *puVar3 = 0;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    puVar3[3] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_013dcc00);
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcbe0 = DAT_013dcbe0 + -1;
  }
  else {
    FUN_00ff533c(&DAT_013dcbd8);
  }
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcb70 = DAT_013dcb70 + 1;
  }
  else {
    FUN_00ff5320(&DAT_013dcb68);
  }
  puVar3 = &DAT_013dcb78;
  do {
    plVar4 = (long *)*puVar3;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    plVar4 = (long *)puVar3[3];
    *puVar3 = 0;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    puVar3[3] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_013dcb90);
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dcb70 = DAT_013dcb70 + -1;
  }
  else {
    FUN_00ff533c(&DAT_013dcb68);
  }
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dd010 = DAT_013dd010 + 1;
  }
  else {
    FUN_00ff5320(&DAT_013dd008);
  }
  puVar3 = &DAT_013dd018;
  do {
    plVar4 = (long *)*puVar3;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    plVar4 = (long *)puVar3[3];
    *puVar3 = 0;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    puVar3[3] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_013dd030);
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dd010 = DAT_013dd010 + -1;
  }
  else {
    FUN_00ff533c(&DAT_013dd008);
  }
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dce90 = DAT_013dce90 + 1;
  }
  else {
    FUN_00ff5320(&DAT_013dce88);
  }
  puVar3 = &DAT_013dce98;
  do {
    plVar4 = (long *)*puVar3;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    plVar4 = (long *)puVar3[3];
    *puVar3 = 0;
    if (plVar4 != (long *)0x0) {
      FUN_00712fa0(plVar4 + 1);
      plVar2 = (long *)*plVar4;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      operator_delete(plVar4);
    }
    puVar3[3] = 0;
    puVar3 = puVar3 + 1;
  } while (puVar3 != &DAT_013dceb0);
  cVar1 = FUN_01007bf8();
  if (cVar1 == '\0') {
    DAT_013dce90 = DAT_013dce90 + -1;
    FUN_00ff44b4();
    return;
  }
  FUN_00ff533c(&DAT_013dce88);
  FUN_00ff44b4();
  return;
}

