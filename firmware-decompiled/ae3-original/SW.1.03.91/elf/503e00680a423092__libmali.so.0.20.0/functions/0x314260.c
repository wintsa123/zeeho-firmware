// 功能：功能未能确认；可见对 egl_color_buffer_is_protected、DataMemoryBarrier 的调用。
// rea decompile_all
// name: eglQuerySurface
// address: 0x314260
// body: available
// range: 0x314260-0x314753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglQuerySurface(long param_1,long *param_2,int param_3,int *param_4)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar5 = FUN_00316b80();
  if (lVar5 == 0) {
    return 0;
  }
  iVar4 = FUN_0030e300(param_1);
  *(int *)(lVar5 + 0x18) = iVar4;
  if (iVar4 != 0x3000) {
    return 0;
  }
  if (param_2 == (long *)0x1234) {
    iVar4 = 0x3000;
  }
  else if (param_2 == (long *)0x0) {
    iVar4 = 0x300d;
  }
  else {
    iVar4 = 0x300d;
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x128));
    cVar3 = FUN_0053b020(param_1 + 0x60,param_2 + 0x27);
    if (((cVar3 != '\0') && (*(char *)((long)param_2 + 0x1a6) == '\0')) &&
       (((int)param_2[8] != 4 || (iVar4 = 0x300b, *(char *)((long)param_2 + 0x1a7) != '\0')))) {
      plVar1 = param_2 + 0x25;
      do {
        cVar3 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar2) {
          *(int *)plVar1 = (int)*plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar4 = 0x3000;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x128));
  }
  *(int *)(lVar5 + 0x18) = iVar4;
  uVar6 = 0;
  if (iVar4 != 0x3000) goto LAB_00314308;
  if (param_3 == 0x3087) {
    uVar6 = 1;
    *param_4 = 0x3089;
    goto LAB_003143b8;
  }
  if (param_3 < 0x3088) {
    if (param_3 == 0x3080) {
      uVar6 = 1;
      if ((int)param_2[8] == 1) {
        *param_4 = (int)param_2[0x13];
      }
    }
    else if (param_3 < 0x3081) {
      if (param_3 == 0x3056) {
        uVar6 = 1;
        FUN_00314080(param_1,param_2,0,param_4);
      }
      else if (param_3 < 0x3057) {
        if (param_3 != 0x3028) goto LAB_00314660;
        uVar6 = 1;
        *param_4 = *(int *)(*param_2 + 0x3c);
      }
      else if (param_3 == 0x3057) {
        uVar6 = 1;
        FUN_00314080(param_1,param_2,param_4,0);
      }
      else {
        if (param_3 != 0x3058) goto LAB_00314660;
        uVar6 = 1;
        if ((int)param_2[8] == 1) {
          *param_4 = (int)param_2[0xf];
        }
      }
    }
    else if (param_3 == 0x3082) {
      uVar6 = 1;
      if ((int)param_2[8] == 1) {
        *param_4 = *(int *)((long)param_2 + 0x9c);
      }
    }
    else if (param_3 < 0x3082) {
      uVar6 = 1;
      if ((int)param_2[8] == 1) {
        iVar4 = (int)param_2[0x13];
        if (iVar4 == 0x305c) {
LAB_003146bc:
          uVar6 = 1;
          *param_4 = iVar4;
        }
        else {
          *param_4 = 0x305f;
        }
      }
    }
    else if (param_3 == 0x3083) {
      uVar6 = 1;
      if ((int)param_2[8] == 1) {
        *param_4 = (int)param_2[0x14];
      }
    }
    else {
      if (param_3 != 0x3086) goto LAB_00314660;
      if ((int)param_2[8] == 4) {
        uVar6 = 1;
        *param_4 = (int)param_2[0x10];
      }
      else {
        uVar6 = 1;
        *param_4 = *(int *)((long)param_2 + 0x7c);
      }
    }
  }
  else if (param_3 == 0x3093) {
    uVar6 = 1;
    *param_4 = (int)param_2[0xe];
  }
  else if (param_3 < 0x3094) {
    if (param_3 == 0x3090) {
LAB_00314518:
      if ((int)param_2[8] == 4) {
        uVar6 = 1;
        iVar4 = (**(code **)(*(long *)(param_1 + 0x58) + 0x80))(param_2[9],param_3);
        *param_4 = iVar4;
        goto LAB_003143b8;
      }
    }
    else {
      if (param_3 < 0x3090) {
        if (param_3 == 0x3088) {
          uVar6 = 1;
          *param_4 = 0x308b;
          goto LAB_003143b8;
        }
LAB_00314660:
        uVar6 = 0;
        *(undefined4 *)(lVar5 + 0x18) = 0x3004;
        goto LAB_003143b8;
      }
      if (param_3 == 0x3091) goto LAB_00314518;
      if (param_3 != 0x3092) goto LAB_00314660;
      if ((int)param_2[8] == 4) {
        uVar6 = 1;
        iVar4 = (**(code **)(*(long *)(param_1 + 0x58) + 0x80))(param_2[9],0x3092);
        *param_4 = iVar4;
        goto LAB_003143b8;
      }
    }
    uVar6 = 1;
    *param_4 = -1;
  }
  else if (param_3 == 0x313d) {
    if (param_2 == *(long **)(lVar5 + 0x10)) {
      if (((int)param_2[8] == 4) && (iVar4 = FUN_003181e0(param_2), iVar4 != 0)) {
        *(undefined4 *)(lVar5 + 0x18) = 0x3003;
      }
      else {
        *param_4 = (int)param_2[0x36];
        uVar6 = 1;
        *(undefined1 *)((long)param_2 + 0x1ae) = 1;
      }
    }
    else {
      *(undefined4 *)(lVar5 + 0x18) = 0x300d;
    }
  }
  else if (param_3 < 0x313e) {
    if (param_3 != 0x3099) goto LAB_00314660;
    uVar6 = 1;
    *param_4 = *(int *)((long)param_2 + 0x84);
  }
  else if (param_3 == 0x3286) {
    uVar6 = 1;
    *param_4 = (int)param_2[0x2f];
  }
  else {
    if (param_3 != 0x32c0) goto LAB_00314660;
    if ((int)param_2[8] == 2) {
      *param_4 = 0;
      uVar6 = 1;
      goto LAB_003143b8;
    }
    if ((int)param_2[10] == 1) {
      lVar5 = param_2[0xb];
joined_r0x003146f0:
      if (lVar5 != 0) {
        iVar4 = egl_color_buffer_is_protected();
        goto LAB_003146bc;
      }
    }
    else if ((int)param_2[10] == 2) {
      lVar5 = param_2[0xc];
      goto joined_r0x003146f0;
    }
    uVar6 = 1;
    iVar4 = (**(code **)(*(long *)(param_1 + 0x58) + 0x80))(param_2[9],0x32c0);
    *param_4 = iVar4;
  }
LAB_003143b8:
  if (param_2 != (long *)0x1234) {
    plVar1 = param_2 + 0x25;
    do {
      iVar4 = (int)*plVar1 + -1;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar2) {
        *(int *)plVar1 = iVar4;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar4 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)param_2[0x24])(param_2 + 0x24);
    }
  }
LAB_00314308:
  FUN_0030e3c0(param_1);
  return uVar6;
}

