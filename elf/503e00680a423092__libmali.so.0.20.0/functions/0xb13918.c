// 功能：功能未能确认；可见对 std::string::assign 的调用。
// rea decompile_all
// name: FUN_00b13918
// address: 0xb13918
// body: available
// range: 0xb13918-0xb13c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00b13918(long param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  code *pcVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined8 local_10;
  ulong local_8;
  
  *(long *)(param_1 + 0x58) = param_2;
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x28);
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                             (*(long **)(param_1 + 8),&DAT_013f8f70,1);
  if ((plVar5 == (long *)0x0) ||
     (lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013f8f70), lVar6 == 0)) {
    lVar6 = 0;
  }
  else {
    lVar6 = lVar6 + 0x28;
  }
  puVar7 = *(undefined8 **)(param_1 + 8);
  *(long *)(param_1 + 0x68) = lVar6;
  if (*(code **)*puVar7 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar7[1];
    if (puVar9 == (undefined8 *)puVar7[2]) goto LAB_00b139e4;
    if ((undefined *)*puVar9 != &DAT_013eff40) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar7[2] == puVar9) goto LAB_00b139e4;
      } while ((undefined *)*puVar9 != &DAT_013eff40);
    }
    plVar5 = (long *)puVar9[1];
  }
  else {
    plVar5 = (long *)(**(code **)*puVar7)(puVar7,&DAT_013eff40);
  }
  lVar6 = (**(code **)(*plVar5 + 0x60))(plVar5,&DAT_013eff40);
  lVar6 = *(long *)(lVar6 + 0x78);
  *(long *)(param_1 + 0x28) = lVar6;
  std::string::assign((string *)(param_1 + 0x38),(string *)(lVar6 + 0x1c0));
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(lVar6 + 0x1c8);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(lVar6 + 0x1cc);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(lVar6 + 0x1d0);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(lVar6 + 0x1d4);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(lVar6 + 0x1d8);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(lVar6 + 0x1dc);
  pcVar10 = *(code **)(**(long **)(param_1 + 0x28) + 0x10);
  if (pcVar10 != (code *)&LAB_009a8aa4) {
    plVar5 = (long *)(*pcVar10)(*(long **)(param_1 + 0x28),param_2);
    uVar11 = 0;
    if (*(code **)(*plVar5 + 0x38) != (code *)&LAB_005c4100) {
      uVar11 = (**(code **)(*plVar5 + 0x38))();
    }
    *(undefined8 *)(param_1 + 0x30) = uVar11;
    *(undefined1 *)(param_1 + 0x130) = 0;
    *(undefined1 *)(param_1 + 0x131) = 0;
    local_10 = FUN_00e788cc(param_2 + 0x70,0xffffffff,"stack-protector-buffer-size",0x1b);
    cVar2 = FUN_00e769a8(&local_10);
    if (cVar2 != '\0') {
      auVar15 = FUN_00e769f8(&local_10);
      cVar2 = FUN_01006800(auVar15._0_8_,auVar15._8_8_,10,&local_8);
      if (cVar2 != '\0') {
        return 0;
      }
      if (local_8 != (local_8 & 0xffffffff)) {
        return 0;
      }
      *(int *)(param_1 + 0x88) = (int)local_8;
    }
    lVar6 = *(long *)(param_1 + 0x58);
    lVar14 = *(long *)(lVar6 + 0x50);
    if (lVar14 != lVar6 + 0x48) {
      do {
        if (lVar14 == 0) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1000,0xb13bbc);
          (*pcVar10)();
        }
        for (lVar12 = *(long *)(lVar14 + 0x18); lVar12 != lVar14 + 0x10;
            lVar12 = *(long *)(lVar12 + 8)) {
          if (lVar12 == 0) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1000,0xb13b3c);
            (*pcVar10)();
          }
          if (*(char *)(lVar12 + -8) == 'O') {
            lVar8 = *(long *)(lVar12 + -0x30);
            lVar13 = 0;
            if (lVar8 != 0) {
              if (*(char *)(lVar8 + 0x10) != '\0') {
                lVar8 = 0;
              }
              lVar13 = lVar8;
            }
            lVar8 = FUN_00ec6cdc(*(undefined8 *)(lVar6 + 0x28),0xcf,0,0);
            if (lVar13 == lVar8) {
              bVar1 = lVar12 != 0x18;
              lVar6 = *(long *)(param_1 + 0x58);
              goto LAB_00b13b7c;
            }
          }
        }
        lVar14 = *(long *)(lVar14 + 8);
      } while (lVar6 + 0x48 != lVar14);
      lVar6 = *(long *)(param_1 + 0x58);
    }
    bVar1 = false;
LAB_00b13b7c:
    *(bool *)(param_1 + 0x130) = bVar1;
    cVar2 = FUN_00e78644(lVar6 + 0x70,0x29);
    if ((cVar2 != '\0') || (cVar2 = FUN_00b1054c(param_1), cVar2 == '\0')) {
      return 0;
    }
    if ((*(ushort *)(param_2 + 0x12) >> 3 & 1) != 0) {
      FUN_00ec7548(param_2);
      iVar4 = FUN_00d89610();
      if (iVar4 - 7U < 4) {
        return 0;
      }
    }
    do {
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(0x13bb5d8,0x10);
      if (bVar1) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_013bb5d8 = DAT_013bb5d8 + 1;
      }
    } while (cVar2 != '\0');
    if (DAT_013bb5dc == '\0') {
      FUN_01002ae4();
    }
    uVar3 = FUN_00b0e270(param_1);
    return uVar3;
  }
LAB_00b139e4:
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1000,0xb139f0);
  (*pcVar10)();
}

