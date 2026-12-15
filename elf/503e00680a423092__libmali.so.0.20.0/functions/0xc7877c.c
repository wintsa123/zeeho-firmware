// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00c7877c
// address: 0xc7877c
// body: available
// range: 0xc7877c-0xc78b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc78b8c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00c7877c(long param_1,long param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long local_38;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(long *)(param_1 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(param_1 + 8) + 8) != 0) {
    return 0;
  }
  cVar2 = *(char *)(param_1 + 0x10);
  if (cVar2 == '1') {
    lVar3 = *(long *)(param_1 + -0x30);
    if ((*(long *)(lVar3 + 8) != 0) && (*(long *)(*(long *)(lVar3 + 8) + 8) == 0)) {
      if (*(char *)(lVar3 + 0x10) == '0') {
        lVar6 = *(long *)(lVar3 + -0x30);
        if (lVar6 != 0) {
          lVar3 = *(long *)(lVar3 + -0x18);
joined_r0x00c78b34:
          if (lVar3 != 0) {
            lVar7 = *(long *)(param_1 + -0x18);
joined_r0x00c788cc:
            if (lVar7 != 0) {
              cVar2 = FUN_009be04c(auStack_18,lVar6);
              if (cVar2 != '\0') {
                local_8 = 1;
                local_7 = 1;
                lVar3 = FUN_00c2174c(*(undefined8 *)(param_2 + 0x10),lVar3,lVar7,auStack_18,0,0);
                local_20 = 1;
                local_1f = 1;
                plVar4 = *(long **)(param_2 + 0x10);
                if ((*(byte *)(lVar6 + 0x10) < 0x11) && (*(byte *)(lVar3 + 0x10) < 0x11)) {
                  lVar6 = FUN_00e9b144(lVar6,lVar3,0,0);
                  lVar3 = FUN_00d82e4c(lVar6,plVar4[0xc],0);
                  if (lVar3 == 0) {
                    lVar3 = lVar6;
                  }
                  return lVar3;
                }
                local_8 = 1;
                local_7 = 1;
                lVar3 = FUN_00ed403c(0x18,lVar6,lVar3,auStack_18,0);
                plVar5 = (long *)plVar4[2];
                if (plVar4[1] != 0) {
                  FUN_00e7cee0(plVar4[1] + 0x28,lVar3);
                  if (lVar3 == 0) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)SoftwareBreakpoint(1000,0xc78b74);
                    _DAT_00000008 = plVar5;
                    (*pcVar1)();
                  }
                  lVar6 = *plVar5;
                  *(long **)(lVar3 + 0x20) = plVar5;
                  *(long *)(lVar3 + 0x18) = lVar6;
                  *(long *)(lVar6 + 8) = lVar3 + 0x18;
                  *plVar5 = lVar3 + 0x18;
                }
                FUN_00f115ec(lVar3,auStack_30,1);
                if (plVar4[10] == 0) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_function_call();
                }
                (*(code *)plVar4[0xb])(plVar4 + 8,lVar3);
                local_38 = *plVar4;
                if (local_38 != 0) {
                  plVar4 = (long *)(lVar3 + 0x30);
                  FUN_00ef4498(&local_38,local_38,2);
                  if (plVar4 == &local_38) {
                    if (local_38 != 0) {
                      FUN_00ef1b74(plVar4);
                      return lVar3;
                    }
                  }
                  else {
                    if (*(long *)(lVar3 + 0x30) != 0) {
                      FUN_00ef1b74(plVar4);
                    }
                    *(long *)(lVar3 + 0x30) = local_38;
                    if (local_38 != 0) {
                      FUN_00ef4ba0(&local_38,local_38,plVar4);
                    }
                  }
                }
                return lVar3;
              }
              cVar2 = *(char *)(param_1 + 0x10);
            }
          }
        }
      }
      else if ((*(char *)(lVar3 + 0x10) == '\x05') && (*(short *)(lVar3 + 0x12) == 0x18)) {
        plVar4 = (long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18);
        lVar6 = *plVar4;
        if (lVar6 != 0) {
          lVar3 = plVar4[3];
          goto joined_r0x00c78b34;
        }
      }
    }
  }
  else if ((cVar2 == '\x05') && (*(short *)(param_1 + 0x12) == 0x19)) {
    plVar4 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
    lVar3 = *plVar4;
    if ((*(long *)(lVar3 + 8) != 0) && (*(long *)(*(long *)(lVar3 + 8) + 8) == 0)) {
      if (*(char *)(lVar3 + 0x10) == '0') {
        lVar6 = *(long *)(lVar3 + -0x30);
        if (lVar6 != 0) {
          lVar3 = *(long *)(lVar3 + -0x18);
joined_r0x00c78aa0:
          if (lVar3 != 0) {
            lVar7 = plVar4[3];
            goto joined_r0x00c788cc;
          }
        }
      }
      else if ((*(char *)(lVar3 + 0x10) == '\x05') && (*(short *)(lVar3 + 0x12) == 0x18)) {
        plVar5 = (long *)(lVar3 + ((ulong)*(uint *)(lVar3 + 0x14) & 0xfffffff) * -0x18);
        lVar6 = *plVar5;
        if (lVar6 != 0) {
          lVar3 = plVar5[3];
          goto joined_r0x00c78aa0;
        }
      }
    }
  }
  if ((((byte)(cVar2 - 0x24U) < 0x12) && ((byte)(cVar2 - 0x30U) < 2)) &&
     (cVar2 = FUN_00e51930(*(undefined8 *)(param_1 + -0x30),*(undefined8 *)(param_2 + 0x40),0,0,
                           *(undefined8 *)(param_2 + 0x28),param_3,*(undefined8 *)(param_2 + 0x38),1
                          ), cVar2 != '\0')) {
    lVar3 = FUN_00c7877c(*(undefined8 *)(param_1 + -0x30),param_2,param_3);
    if (lVar3 != 0) {
      FUN_00780f44(param_1 + -0x30,lVar3);
    }
    cVar2 = *(char *)(param_1 + 0x10);
    if (cVar2 == '1') {
      cVar2 = FUN_00ecdf60(param_1);
      if (cVar2 == '\0') {
        FUN_00ecdec8(param_1,1);
        if (*(char *)(param_1 + 0x10) != '0') {
          return param_1;
        }
        cVar2 = FUN_00ecdee8(param_1);
        if (cVar2 != '\0') {
          return param_1;
        }
        goto LAB_00c78b14;
      }
      cVar2 = *(char *)(param_1 + 0x10);
    }
    if ((cVar2 == '0') && (cVar2 = FUN_00ecdee8(param_1), cVar2 == '\0')) {
LAB_00c78b14:
      FUN_00ecde84(param_1,1);
      return param_1;
    }
    if (lVar3 != 0) {
      return param_1;
    }
  }
  return 0;
}

