// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_00f21f20
// address: 0xf21f20
// body: available
// range: 0xf21f20-0xf2250b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f21f20(long *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  char cVar8;
  ulong uVar9;
  ulong uVar10;
  long *local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  char *local_90;
  uint local_88;
  undefined4 local_84;
  char local_80 [128];
  
  cVar2 = *(char *)(*(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3] + 8)
  ;
  if (cVar2 == '\x10') {
    cVar2 = *(char *)(**(long **)(*(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) &
                                                   0xfffffff) * -3] + 0x10) + 8);
  }
  if (cVar2 != '\x0f') {
    local_90 = "GEP base pointer is not a vector or a vector of pointers";
    local_80[1] = 1;
    local_80[0] = '\x03';
    FUN_00f12934(*param_1,param_1 + 9,&local_90);
    if (*param_1 == 0) {
      return;
    }
    FUN_00f1304c(param_1,param_2);
    return;
  }
  cVar2 = FUN_00780fb8(param_2[7],0);
  if (cVar2 == '\0') {
    local_80[1] = 1;
    local_90 = "GEP into unsized type!";
    local_80[0] = '\x03';
    local_a8[0] = param_2;
    FUN_00f16b10(param_1,&local_90);
    return;
  }
  local_88 = 0;
  local_90 = local_80;
  plVar7 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3;
  local_84 = 0x10;
  uVar10 = ((long)param_2 - (long)plVar7 >> 3) * -0x5555555555555555;
  if (uVar10 < 0x11) {
    uVar9 = 0;
    lVar3 = 0;
  }
  else {
    FUN_00ffe354(&local_90,local_90,uVar10,8);
    uVar9 = (ulong)local_88;
    lVar3 = uVar9 << 3;
  }
  plVar4 = (long *)(local_90 + lVar3);
  if (param_2 != plVar7) {
    do {
      lVar3 = *plVar7;
      plVar7 = plVar7 + 3;
      if (plVar4 != (long *)0x0) {
        *plVar4 = lVar3;
      }
      plVar4 = plVar4 + 1;
    } while (param_2 != plVar7);
    uVar9 = (ulong)local_88;
  }
  local_88 = (uint)(uVar9 + uVar10);
  uVar10 = uVar9 + uVar10 & 0xffffffff;
  pcVar5 = local_90;
  for (lVar3 = (long)(uVar10 * 8) >> 5; lVar3 != 0; lVar3 = lVar3 + -1) {
    cVar2 = *(char *)(**(long **)pcVar5 + 8);
    if (cVar2 == '\x10') {
      cVar2 = *(char *)(**(long **)(**(long **)pcVar5 + 0x10) + 8);
    }
    if (cVar2 != '\v') goto LAB_00f221dc;
    cVar2 = *(char *)(**(long **)(pcVar5 + 8) + 8);
    if (cVar2 == '\x10') {
      cVar2 = *(char *)(**(long **)(**(long **)(pcVar5 + 8) + 0x10) + 8);
    }
    if (cVar2 != '\v') {
      pcVar5 = pcVar5 + 8;
      goto LAB_00f221dc;
    }
    cVar2 = *(char *)(**(long **)(pcVar5 + 0x10) + 8);
    if (cVar2 == '\x10') {
      cVar2 = *(char *)(**(long **)(**(long **)(pcVar5 + 0x10) + 0x10) + 8);
    }
    if (cVar2 != '\v') {
      pcVar5 = pcVar5 + 0x10;
      goto LAB_00f221dc;
    }
    cVar2 = *(char *)(**(long **)(pcVar5 + 0x18) + 8);
    if (cVar2 == '\x10') {
      cVar2 = *(char *)(**(long **)(**(long **)(pcVar5 + 0x18) + 0x10) + 8);
    }
    if (cVar2 != '\v') {
      pcVar5 = pcVar5 + 0x18;
      goto LAB_00f221dc;
    }
    pcVar5 = pcVar5 + 0x20;
  }
  lVar3 = (long)(local_90 + uVar10 * 8) - (long)pcVar5 >> 3;
  if (lVar3 == 2) {
LAB_00f22424:
    cVar2 = *(char *)(**(long **)pcVar5 + 8);
    if (cVar2 == '\x10') {
      cVar2 = *(char *)(**(long **)(**(long **)pcVar5 + 0x10) + 8);
    }
    if (cVar2 == '\v') {
      pcVar5 = pcVar5 + 8;
LAB_00f221bc:
      cVar2 = *(char *)(**(long **)pcVar5 + 8);
      if (cVar2 == '\x10') {
        cVar2 = *(char *)(**(long **)(**(long **)pcVar5 + 0x10) + 8);
      }
      if (cVar2 == '\v') goto LAB_00f2222c;
    }
LAB_00f221dc:
    if (local_90 + uVar10 * 8 == pcVar5) goto LAB_00f2222c;
    local_a8[0] = (long *)0x12fe198;
  }
  else {
    if (lVar3 == 3) {
      cVar2 = *(char *)(**(long **)pcVar5 + 8);
      if (cVar2 == '\x10') {
        cVar2 = *(char *)(**(long **)(**(long **)pcVar5 + 0x10) + 8);
      }
      if (cVar2 == '\v') {
        pcVar5 = pcVar5 + 8;
        goto LAB_00f22424;
      }
      goto LAB_00f221dc;
    }
    if (lVar3 == 1) goto LAB_00f221bc;
LAB_00f2222c:
    lVar3 = FUN_00ed321c(param_2[7]);
    if (lVar3 == 0) {
      local_a8[0] = (long *)0x12fe1b8;
    }
    else {
      lVar6 = *param_2;
      cVar2 = *(char *)(lVar6 + 8);
      cVar8 = cVar2;
      if (cVar2 == '\x10') {
        cVar8 = *(char *)(**(long **)(lVar6 + 0x10) + 8);
      }
      if ((cVar8 != '\x0f') || (lVar3 != param_2[8])) {
        local_a8[0] = (long *)0x12fe288;
        local_97 = 1;
        local_98 = 3;
        FUN_00f12934(*param_1,param_1 + 9,local_a8);
        if (*param_1 != 0) {
          FUN_00f1304c(param_1,param_2);
          FUN_00f12210(param_1,lVar3);
        }
        goto LAB_00f22214;
      }
      if (cVar2 == '\x10') {
        iVar1 = (int)*(undefined8 *)(lVar6 + 0x20);
        if ((*(char *)(*(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3] +
                      8) != '\x10') ||
           (iVar1 == (int)*(undefined8 *)
                           (*(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) *
                                             -3] + 0x20))) {
          pcVar5 = local_90;
          do {
            if (pcVar5 == local_90 + (ulong)local_88 * 8) goto LAB_00f222dc;
            plVar7 = *(long **)pcVar5;
            pcVar5 = pcVar5 + 8;
            lVar3 = *plVar7;
            cVar2 = *(char *)(lVar3 + 8);
            if (cVar2 == '\x10') {
              if (iVar1 != (int)*(undefined8 *)(lVar3 + 0x20)) {
                local_a8[0] = (long *)0x12fe210;
                goto LAB_00f221fc;
              }
              cVar2 = *(char *)(**(long **)(lVar3 + 0x10) + 8);
            }
          } while (cVar2 == '\v');
          local_97 = 1;
          local_a8[0] = (long *)0x12fe230;
          local_98 = 3;
          FUN_00f12934(*param_1,param_1 + 9,local_a8);
          goto LAB_00f22214;
        }
        local_a8[0] = (long *)0x12fe1e0;
      }
      else {
        if (cVar2 != '\x0f') {
LAB_00f222dc:
          FUN_00f201f8(param_1,param_2);
          if (local_90 == local_80) {
            return;
          }
          free(local_90);
          return;
        }
        lVar3 = *(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
        if (*(char *)(lVar3 + 8) == '\x10') {
          lVar3 = **(long **)(lVar3 + 0x10);
        }
        if (*(uint *)(lVar3 + 8) >> 8 == *(uint *)(lVar6 + 8) >> 8) goto LAB_00f222dc;
        local_a8[0] = (long *)0x12fe260;
      }
    }
  }
LAB_00f221fc:
  local_97 = 1;
  local_98 = 3;
  FUN_00f16b10(param_1,local_a8);
LAB_00f22214:
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
}

