// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x3f0 处的操作。
// rea decompile_all
// name: FUN_0078e0a0
// address: 0x78e0a0
// body: available
// range: 0x78e0a0-0x78e4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0078e0a0(long param_1,long param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long local_160;
  long local_158;
  undefined1 *local_140;
  undefined1 *local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 auStack_120 [128];
  undefined1 *local_a0;
  undefined1 *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [128];
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar7 = (undefined8 *)puVar2[1];
    if (puVar7 == (undefined8 *)puVar2[2]) {
LAB_0078e124:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x78e130);
      (*pcVar1)();
    }
    if ((undefined *)*puVar7 != &DAT_013eff40) {
      do {
        puVar7 = puVar7 + 2;
        if ((undefined8 *)puVar2[2] == puVar7) goto LAB_0078e124;
      } while ((undefined *)*puVar7 != &DAT_013eff40);
    }
    plVar3 = (long *)puVar7[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013eff40);
  }
  lVar4 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013eff40);
  pcVar1 = *(code **)(**(long **)(lVar4 + 0x78) + 0x60);
  if (pcVar1 == (code *)&LAB_0061a36c) {
    *(undefined4 *)(param_1 + 0x3f0) = 1;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x78e174);
    (*pcVar1)();
  }
  lVar4 = (*pcVar1)();
  *(undefined4 *)(param_1 + 0x3f0) = 1;
  if (*(char *)(lVar4 + 0x38) != '\0') {
    *(undefined4 *)(param_1 + 0x3f0) = 5;
  }
  local_160 = *(long *)(param_2 + 0x20);
  local_140 = auStack_120;
  local_130 = 0x10;
  local_12c = 0;
  local_128 = 0;
  if (local_160 != param_2 + 0x18) {
    local_138 = local_140;
    do {
      if (local_160 == 0) {
        local_158 = 0;
      }
      else {
        local_158 = local_160 + -0x38;
      }
      puVar2 = *(undefined8 **)(param_1 + 8);
      if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
        puVar7 = (undefined8 *)puVar2[1];
        if (puVar7 == (undefined8 *)puVar2[2]) goto LAB_0078e124;
        if ((undefined *)*puVar7 != &DAT_013f8538) {
          do {
            puVar7 = puVar7 + 2;
            if ((undefined8 *)puVar2[2] == puVar7) goto LAB_0078e124;
          } while ((undefined *)*puVar7 != &DAT_013f8538);
        }
        plVar3 = (long *)puVar7[1];
      }
      else {
        plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013f8538);
      }
      lVar4 = local_158 + 0x48;
      uVar5 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013f8538);
      uVar5 = FUN_00e3bbdc(uVar5,local_158);
      lVar8 = *(long *)(local_158 + 0x50);
      if (lVar4 == lVar8) {
        lVar9 = 0;
      }
      else {
        do {
          if (lVar8 == 0) goto LAB_0078e408;
          lVar9 = *(long *)(lVar8 + 0x18);
        } while ((lVar8 + 0x10 == lVar9) && (lVar8 = *(long *)(lVar8 + 8), lVar4 != lVar8));
      }
joined_r0x0078e380:
      if (lVar4 != lVar8) {
        if (lVar9 != 0) {
          if ((((*(char *)(lVar9 + -8) == 'O') && (lVar6 = *(long *)(lVar9 + -0x30), lVar6 != 0)) &&
              (*(char *)(lVar6 + 0x10) == '\0')) &&
             (((*(byte *)(lVar6 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar6 + 0x24) == 0x541)))) {
            local_90 = 0x10;
            local_8c = 0;
            local_88 = 0;
            local_a0 = auStack_80;
            local_98 = auStack_80;
            FUN_0078dcc4(param_1,lVar9 + -0x18,lVar9 + -0x18,&local_a0);
            if (local_a0 != local_98) {
              free(local_98);
              lVar9 = *(long *)(lVar9 + 8);
              goto LAB_0078e2dc;
            }
          }
          lVar9 = *(long *)(lVar9 + 8);
LAB_0078e2dc:
          if (lVar8 == 0) goto LAB_0078e308;
          do {
            lVar6 = lVar8 + -0x18;
            while( true ) {
              if ((lVar9 != lVar6 + 0x28) || (lVar8 = *(long *)(lVar8 + 8), lVar4 == lVar8))
              goto joined_r0x0078e380;
              if (lVar8 == 0) goto LAB_0078e408;
              lVar9 = *(long *)(lVar8 + 0x18);
              if (lVar8 != 0) break;
LAB_0078e308:
              lVar6 = 0;
            }
          } while( true );
        }
        goto LAB_0078e410;
      }
      lVar8 = 0;
      for (lVar9 = *(long *)(local_158 + 0x50); lVar4 != lVar9; lVar9 = *(long *)(lVar9 + 8)) {
        if (lVar9 == 0) {
LAB_0078e408:
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0x78e410);
          (*pcVar1)();
        }
        lVar8 = *(long *)(lVar9 + 0x18);
        if (lVar9 + 0x10 != lVar8) break;
      }
LAB_0078e3b8:
      if (lVar4 != lVar9) {
        if (lVar8 != 0) {
          if ((((*(char *)(lVar8 + -8) == 'O') && (lVar6 = *(long *)(lVar8 + -0x30), lVar6 != 0)) &&
              (*(char *)(lVar6 + 0x10) == '\0')) &&
             (((*(byte *)(lVar6 + 0x21) >> 5 & 1) != 0 &&
              ((*(int *)(lVar6 + 0x24) == 0x657 || (*(int *)(lVar6 + 0x24) == 0x658)))))) {
            FUN_0078d1a8(param_1,lVar8 + -0x18,&local_140,uVar5);
            lVar8 = *(long *)(lVar8 + 8);
          }
          else {
            lVar8 = *(long *)(lVar8 + 8);
          }
          if (lVar9 == 0) goto LAB_0078e400;
          do {
            lVar6 = lVar9 + -0x18;
            while( true ) {
              if ((lVar6 + 0x28 != lVar8) || (lVar9 = *(long *)(lVar9 + 8), lVar4 == lVar9))
              goto LAB_0078e3b8;
              if (lVar9 == 0) goto LAB_0078e408;
              lVar8 = *(long *)(lVar9 + 0x18);
              if (lVar9 != 0) break;
LAB_0078e400:
              lVar6 = 0;
            }
          } while( true );
        }
LAB_0078e410:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x78e418);
        (*pcVar1)();
      }
      local_160 = *(long *)(local_160 + 8);
    } while (param_2 + 0x18 != local_160);
    if (local_140 != local_138) {
      free(local_138);
    }
  }
  return 1;
}

