// 功能：功能未能确认；可见对 egl_color_buffer_get_width、egl_color_buffer_get_height 的调用。
// rea decompile_all
// name: FUN_00312f80
// address: 0x312f80
// body: available
// range: 0x312f80-0x3133c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00312f80(long *param_1,undefined1 param_2,char param_3,undefined4 param_4,undefined1 *param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  
  if ((int)param_1[10] == 1) {
    lVar10 = param_1[0xb];
  }
  else if ((int)param_1[10] == 2) {
    lVar10 = param_1[0xc];
  }
  else {
    lVar10 = 0;
  }
  uVar11 = FUN_00306180(lVar10);
  *(undefined8 *)(param_5 + 0x78) = uVar11;
  if ((*(int *)(*param_1 + 0x6c) == 0) || ((int)param_1[0x2f] != 0)) {
LAB_00312fe0:
    if (param_3 != '\0') {
      if ((int)param_1[10] == 1) {
        lVar10 = param_1[0xb];
      }
      else if ((int)param_1[10] == 2) {
        lVar10 = param_1[0xc];
      }
      else {
        lVar10 = 0;
      }
      iVar5 = egl_color_buffer_get_width(lVar10);
      if ((int)param_1[10] == 1) {
        lVar10 = param_1[0xb];
      }
      else if ((int)param_1[10] == 2) {
        lVar10 = param_1[0xc];
      }
      else {
        lVar10 = 0;
      }
      iVar6 = egl_color_buffer_get_height(lVar10);
      lVar10 = *param_1;
      if (*(int *)(lVar10 + 0x14) == 0) {
        if (((*(int *)(lVar10 + 0x10) == 0) || (iVar5 < 1)) || (bVar3 = false, iVar6 < 1))
        goto LAB_003132cc;
LAB_003130e0:
        bVar4 = true;
      }
      else {
        if ((iVar6 < 1) || (iVar5 < 1)) {
LAB_003132cc:
          param_5[0x50] = 0;
          param_5[0x38] = 1;
          *param_5 = 1;
          param_5[0x18] = 0;
          goto LAB_00312fe4;
        }
        if (*(int *)(lVar10 + 0x10) != 0) {
          bVar3 = true;
          goto LAB_003130e0;
        }
        bVar4 = false;
        bVar3 = true;
      }
      if ((int)param_1[10] == 1) {
        lVar10 = param_1[0xb];
      }
      else if ((int)param_1[10] == 2) {
        lVar10 = param_1[0xc];
      }
      else {
        lVar10 = 0;
      }
      iVar7 = egl_color_buffer_is_protected(lVar10);
      uVar11 = 0x1000e;
      if (iVar7 == 0) {
        uVar11 = 0x20f;
      }
      puVar12 = (undefined8 *)
                FUN_00393940(*(undefined8 *)(param_1[7] + 0xa0),uVar11,iVar5,iVar6,1,0x884d000,0x1d)
      ;
      if (puVar12 == (undefined8 *)0x0) goto LAB_003133c0;
      lVar10 = param_1[0x2e];
      if (*(int *)(*param_1 + 0x6c) == 0) {
        lVar13 = 0;
      }
      else {
        lVar13 = 0;
        if (((int)param_1[0x2f] == 0) &&
           (lVar13 = FUN_00393940(*(undefined8 *)(param_1[7] + 0xa0),uVar11,iVar5,iVar6,
                                  *(undefined4 *)(*param_1 + 0x18),0x884d000,0x1d), lVar13 == 0)) {
          piVar1 = (int *)(puVar12 + 1);
          do {
            iVar5 = *piVar1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar5 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar5 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar12)(puVar12);
          }
          goto LAB_003133c0;
        }
      }
      param_5[0x50] = 0;
      param_5[0x38] = 1;
      if (bVar4) {
        *(undefined8 **)(param_5 + 0x40) = puVar12;
        *(long *)(param_5 + 0x48) = lVar10;
        *(long *)(param_5 + 0x58) = lVar13;
        *param_5 = 1;
        param_5[0x18] = 0;
        if (bVar3) {
          *(undefined8 **)(param_5 + 8) = puVar12;
          piVar1 = (int *)(puVar12 + 1);
          *(long *)(param_5 + 0x10) = lVar10;
          *(long *)(param_5 + 0x20) = lVar13;
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = *piVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (lVar13 != 0) {
            piVar1 = (int *)(lVar13 + 8);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar3) {
                *piVar1 = *piVar1 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
        }
      }
      else {
        *param_5 = 1;
        param_5[0x18] = 0;
        if (bVar3) {
          *(undefined8 **)(param_5 + 8) = puVar12;
          *(long *)(param_5 + 0x10) = lVar10;
          *(long *)(param_5 + 0x20) = lVar13;
        }
      }
    }
LAB_00312fe4:
    if ((int)param_1[10] == 1) {
      lVar10 = param_1[0xb];
    }
    else if ((int)param_1[10] == 2) {
      lVar10 = param_1[0xc];
    }
    else {
      lVar10 = 0;
    }
    uVar11 = FUN_00306920(lVar10);
    param_5[0x88] = param_2;
    *(undefined8 *)(param_5 + 0x80) = uVar11;
    param_5[0x70] = 1;
    if ((int)param_1[10] != 1) {
      uVar11 = FUN_00306180(param_1[0xb]);
      *(undefined8 *)(param_5 + 0x98) = uVar11;
      uVar11 = FUN_00306920(param_1[0xb]);
      *(undefined8 *)(param_5 + 0xa0) = uVar11;
    }
    *(undefined4 *)(param_5 + 0xa8) = param_4;
    uVar11 = 1;
  }
  else {
    if ((int)param_1[10] == 1) {
      lVar10 = param_1[0xb];
    }
    else if ((int)param_1[10] == 2) {
      lVar10 = param_1[0xc];
    }
    else {
      lVar10 = 0;
    }
    puVar12 = (undefined8 *)FUN_00306180(lVar10);
    uVar8 = FUN_003936a0();
    uVar9 = FUN_00393700(puVar12);
    uVar14 = FUN_00393820(puVar12);
    if (puVar12 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar12 + 1);
      do {
        iVar5 = *piVar1;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar12)(puVar12);
      }
    }
    if ((int)param_1[10] == 1) {
      lVar10 = param_1[0xb];
    }
    else if ((int)param_1[10] == 2) {
      lVar10 = param_1[0xc];
    }
    else {
      lVar10 = 0;
    }
    iVar5 = egl_color_buffer_is_protected(lVar10);
    uVar11 = 0x1000e;
    if (iVar5 == 0) {
      uVar11 = 0x20f;
    }
    lVar10 = FUN_00393940(*(undefined8 *)(param_1[7] + 0xa0),uVar11,uVar8,uVar9,
                          *(undefined4 *)(*param_1 + 0x18),uVar14 & 0xfffffffff87fffff | 0x800000,
                          0x1d);
    if (lVar10 != 0) {
      *(long *)(param_5 + 0x90) = lVar10;
      goto LAB_00312fe0;
    }
LAB_003133c0:
    uVar11 = 0;
  }
  return uVar11;
}

