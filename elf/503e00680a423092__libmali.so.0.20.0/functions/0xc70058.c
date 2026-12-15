// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00c70058
// address: 0xc70058
// body: available
// range: 0xc70058-0xc7058b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc70588 to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00c70058(long param_1,long param_2,long param_3,long *param_4)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  undefined8 uVar13;
  long *local_108;
  undefined1 local_100 [16];
  undefined8 *local_f0;
  long local_e8;
  undefined1 local_e0;
  char local_df;
  undefined1 auStack_d8 [16];
  undefined1 local_c8;
  undefined1 local_c7;
  long local_c0 [2];
  undefined1 local_b0;
  undefined1 local_af;
  long local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  uint *local_90;
  uint local_88;
  undefined4 local_84;
  uint local_80 [32];
  
  plVar11 = *(long **)(param_2 + -0x18);
  if (plVar11 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xc7031c);
    (*pcVar6)();
  }
  lVar10 = *plVar11;
  if (*(char *)(lVar10 + 8) == '\x10') {
    lVar10 = **(long **)(lVar10 + 0x10);
  }
  local_90 = local_80;
  local_88 = 0;
  uVar5 = *(uint *)(lVar10 + 8) >> 8;
  local_84 = 8;
  if ((*(long *)(param_2 + 0x30) != 0) || (*(short *)(param_2 + 0x12) < 0)) {
    FUN_00ef2900(param_2,&local_90);
  }
  bVar3 = *(byte *)(plVar11 + 2);
  if (bVar3 < 0x18) {
    if (bVar3 == 5) {
      uVar7 = (uint)*(ushort *)((long)plVar11 + 0x12);
      goto LAB_00c70320;
    }
LAB_00c700e4:
    plVar12 = *(long **)(param_1 + 0x10);
    lVar10 = thunk_FUN_00f09308(param_3,uVar5);
    local_c8 = 1;
    local_c7 = 1;
    plVar8 = plVar11;
    if (lVar10 != *plVar11) {
      if (*(byte *)(plVar11 + 2) < 0x11) {
        plVar11 = (long *)FUN_00e9acd4(0x30,plVar11,lVar10,0);
        plVar8 = (long *)FUN_00d82e4c(plVar11,plVar12[0xc],0);
        if (plVar8 == (long *)0x0) {
          plVar8 = plVar11;
        }
      }
      else {
        local_b0 = 1;
        local_af = 1;
        plVar8 = (long *)FUN_00ed54bc(0x30,plVar11,lVar10,local_c0,0);
        plVar11 = (long *)plVar12[2];
        if (plVar12[1] != 0) {
          FUN_00e7cee0(plVar12[1] + 0x28,plVar8);
          if (plVar8 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1000,0xc7056c);
            _DAT_00000008 = plVar11;
            (*pcVar6)();
          }
          lVar10 = *plVar11;
          plVar8[4] = (long)plVar11;
          plVar8[3] = lVar10;
          *(long **)(lVar10 + 8) = plVar8 + 3;
          *plVar11 = (long)(plVar8 + 3);
        }
        FUN_00f115ec(plVar8,auStack_d8,1);
        if (plVar12[10] == 0) goto LAB_00c70588;
        (*(code *)plVar12[0xb])(plVar12 + 8,plVar8);
        lVar10 = *plVar12;
        if (lVar10 != 0) {
          plVar11 = plVar8 + 6;
          local_a8[0] = lVar10;
          FUN_00ef4498(local_a8,lVar10,2);
          if (plVar11 == local_a8) {
            if (local_a8[0] != 0) {
              FUN_00ef1b74(local_a8);
            }
          }
          else {
            if (plVar8[6] != 0) {
              FUN_00ef1b74(plVar11);
            }
            plVar8[6] = local_a8[0];
            if (local_a8[0] != 0) {
              FUN_00ef4ba0(local_a8,local_a8[0],plVar11);
            }
          }
        }
      }
    }
  }
  else {
    uVar7 = bVar3 - 0x18;
LAB_00c70320:
    if (uVar7 != 0x30) goto LAB_00c700e4;
    if ((*(byte *)((long)plVar11 + 0x17) >> 6 & 1) == 0) {
      plVar8 = plVar11 + ((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar8 = (long *)plVar11[-1];
    }
    plVar8 = (long *)*plVar8;
    if ((plVar8 == (long *)0x0) || (lVar10 = *plVar8, **(long **)(lVar10 + 0x10) != param_3))
    goto LAB_00c700e4;
    lVar9 = param_3;
    if (*(char *)(lVar10 + 8) != '\x10') {
      lVar9 = lVar10;
    }
    if (uVar5 != *(uint *)(lVar9 + 8) >> 8) goto LAB_00c700e4;
  }
  local_108 = local_a8;
  uVar4 = *(ushort *)(param_2 + 0x12);
  plVar11 = *(long **)(param_1 + 0x10);
  local_100 = FUN_00f0c9c8(param_2);
  local_df = (char)param_4[2];
  if (local_df == '\0') {
    local_e0 = 0;
    local_df = '\x01';
  }
  else if (local_df == '\x01') {
    local_f0 = (undefined8 *)local_100;
    local_e0 = 5;
  }
  else {
    if (*(char *)((long)param_4 + 0x11) == '\x01') {
      param_4 = (long *)*param_4;
    }
    else {
      local_df = '\x02';
    }
    local_f0 = (undefined8 *)local_100;
    local_e0 = 5;
    local_e8 = (long)param_4;
  }
  uVar13 = **(undefined8 **)(*plVar8 + 0x10);
  local_98 = 1;
  local_97 = 1;
  lVar10 = FUN_00f0bbf8(0x40,1);
  FUN_00ed2af8(lVar10,uVar13,plVar8,local_108,uVar4 & 1,0);
  plVar8 = (long *)plVar11[2];
  if (plVar11[1] != 0) {
    FUN_00e7cee0(plVar11[1] + 0x28,lVar10);
    lVar9 = *plVar8;
    *(long *)(lVar10 + 0x18) = lVar9;
    *(long **)(lVar10 + 0x20) = plVar8;
    *(long *)(lVar9 + 8) = lVar10 + 0x18;
    *plVar8 = lVar10 + 0x18;
  }
  FUN_00f115ec(lVar10,&local_f0,1);
  if (plVar11[10] != 0) {
    (*(code *)plVar11[0xb])(plVar11 + 8,lVar10);
    lVar9 = *plVar11;
    if (lVar9 != 0) {
      plVar11 = (long *)(lVar10 + 0x30);
      local_c0[0] = lVar9;
      FUN_00ef4498(local_c0,lVar9,2);
      if (plVar11 == local_c0) {
        if (local_c0[0] != 0) {
          FUN_00ef1b74(plVar11);
        }
      }
      else {
        if (*(long *)(lVar10 + 0x30) != 0) {
          FUN_00ef1b74(plVar11);
        }
        *(long *)(lVar10 + 0x30) = local_c0[0];
        if (local_c0[0] != 0) {
          FUN_00ef4ba0(local_c0,local_c0[0],plVar11);
        }
      }
    }
    FUN_00ed2b20(lVar10,(1 << ((ulong)(uVar4 >> 1) & 0x1f)) >> 1);
    uVar4 = *(ushort *)(param_2 + 0x12);
    *(undefined1 *)(lVar10 + 0x38) = *(undefined1 *)(param_2 + 0x38);
    *(ushort *)(lVar10 + 0x12) =
         *(ushort *)(lVar10 + 0x12) & 0x7c7f | (uVar4 >> 7 & 7) << 7 |
         *(ushort *)(lVar10 + 0x12) & 0x8000;
    FUN_00f0e9b0(lVar10);
    puVar2 = local_90 + (ulong)local_88 * 4;
    puVar1 = local_90;
    do {
      if (puVar1 == puVar2) {
        if (local_90 != local_80) {
          free(local_90);
        }
        return lVar10;
      }
      uVar13 = *(undefined8 *)(puVar1 + 2);
      switch(*puVar1) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0x19:
switchD_00c70310_caseD_0:
        FUN_00efbf54(lVar10,*puVar1,uVar13);
        break;
      case 4:
        FUN_00cd2488(*(undefined8 *)(param_1 + 0x40),param_2,uVar13,lVar10);
        break;
      case 0xb:
        FUN_00cd23ac(param_2,uVar13,lVar10);
        break;
      case 0xc:
      case 0xd:
      case 0x11:
        if (*(char *)(param_3 + 8) == '\x0f') goto switchD_00c70310_caseD_0;
      }
      puVar1 = puVar1 + 4;
    } while( true );
  }
LAB_00c70588:
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_function_call();
}

