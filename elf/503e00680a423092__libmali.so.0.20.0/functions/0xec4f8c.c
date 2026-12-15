// 功能：功能未能确认；可见对 std::__throw_bad_function_call 的调用。
// rea decompile_all
// name: FUN_00ec4f8c
// address: 0xec4f8c
// body: available
// range: 0xec4f8c-0xec527b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xec524c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ec4f8c(long param_1)

{
  long lVar1;
  long lVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined1 auStack_170 [16];
  code *local_160;
  code *local_158;
  long local_150;
  undefined8 local_148;
  undefined1 auStack_140 [16];
  code *local_130;
  undefined8 local_128;
  long local_120;
  undefined8 local_118;
  undefined1 auStack_110 [16];
  code *local_100;
  undefined8 local_f8;
  long local_f0;
  long local_e8;
  undefined1 auStack_e0 [16];
  code *local_d0;
  code *local_c8;
  long local_c0;
  long local_b8;
  undefined1 auStack_b0 [16];
  code *local_a0;
  code *local_98;
  undefined1 auStack_80 [16];
  code *local_70;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  code *local_40;
  long local_30;
  undefined8 local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  iVar8 = 0;
  lVar7 = *(long *)(param_1 + 0x50);
  if (param_1 + 0x48 != lVar7) {
    do {
      if (lVar7 == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = lVar7 + -0x18;
      }
      FUN_00e7ebb0(&local_c0,lVar6);
      lVar2 = local_b8;
      lVar1 = local_c0;
      local_160 = (code *)0x0;
      if (local_a0 != (code *)0x0) {
        (*local_a0)(auStack_170,auStack_b0,2);
        local_158 = local_98;
        local_160 = local_a0;
      }
      FUN_00e7ebb0(auStack_60,lVar6);
      local_130 = (code *)0x0;
      local_150 = local_30;
      local_148 = local_28;
      if (local_10 != (code *)0x0) {
        (*local_10)(auStack_140,auStack_20,2);
        local_130 = local_10;
        local_128 = local_8;
      }
      local_f0 = lVar1;
      local_e8 = lVar2;
      local_d0 = (code *)0x0;
      pcVar4 = local_10;
      if (local_160 != (code *)0x0) {
        (*local_160)(auStack_e0,auStack_170,2);
        local_c8 = local_158;
        local_d0 = local_160;
        pcVar4 = local_130;
      }
      local_120 = local_150;
      local_118 = local_148;
      local_100 = (code *)0x0;
      if (pcVar4 == (code *)0x0) {
        iVar5 = 0;
        if (local_f0 != local_150) goto LAB_00ec50e8;
      }
      else {
        (*pcVar4)(auStack_110,auStack_140,2);
        local_f8 = local_128;
        local_100 = local_130;
        if (local_f0 == local_120) {
          iVar5 = 0;
        }
        else {
LAB_00ec50e8:
          iVar5 = 0;
          do {
            local_f0 = *(long *)(local_f0 + 8);
            if (local_f0 != local_e8) {
              if (local_f0 == 0) goto LAB_00ec5240;
              while (lVar6 = local_f0 + -0x18, local_d0 != (code *)0x0) {
                while( true ) {
                  cVar3 = (*local_c8)(auStack_e0,lVar6);
                  if ((cVar3 != '\0') || (local_f0 = *(long *)(local_f0 + 8), local_f0 == local_e8))
                  goto LAB_00ec512c;
                  if (local_f0 != 0) break;
LAB_00ec5240:
                  lVar6 = 0;
                  if (local_d0 == (code *)0x0) goto LAB_00ec524c;
                }
              }
LAB_00ec524c:
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_function_call();
            }
LAB_00ec512c:
            iVar5 = iVar5 + 1;
          } while (local_120 != local_f0);
        }
        if (local_100 != (code *)0x0) {
          (*local_100)(auStack_110,auStack_110,3);
        }
      }
      if (local_d0 != (code *)0x0) {
        (*local_d0)(auStack_e0,auStack_e0,3);
      }
      iVar8 = iVar8 + iVar5;
      if (local_130 != (code *)0x0) {
        (*local_130)(auStack_140,auStack_140,3);
      }
      if (local_10 != (code *)0x0) {
        (*local_10)(auStack_20,auStack_20,3);
      }
      if (local_40 != (code *)0x0) {
        (*local_40)(auStack_50,auStack_50,3);
      }
      if (local_160 != (code *)0x0) {
        (*local_160)(auStack_170,auStack_170,3);
      }
      if (local_70 != (code *)0x0) {
        (*local_70)(auStack_80,auStack_80,3);
      }
      if (local_a0 != (code *)0x0) {
        (*local_a0)(auStack_b0,auStack_b0,3);
      }
      lVar7 = *(long *)(lVar7 + 8);
    } while (param_1 + 0x48 != lVar7);
  }
  return iVar8;
}

