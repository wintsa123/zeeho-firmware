// 功能：功能未能确认；可见对 memcmp、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b28844
// address: 0xb28844
// body: available
// range: 0xb28844-0xb28c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb28c64 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb28c7c to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b28c20) */
/* WARNING: Removing unreachable block (ram,0x00b28c10) */

uint FUN_00b28844(undefined1 param_1,undefined8 param_2,undefined8 param_3,void *param_4,
                 void *param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  bool bVar3;
  void *__s2;
  char cVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 *puVar10;
  char *__s;
  uint uVar11;
  void *local_80;
  void *local_78;
  void *local_60;
  void *local_58;
  undefined8 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined8 local_40 [8];
  
  if (param_5 == (void *)0x0) {
    return 0xffffffff;
  }
  local_50 = local_40;
  local_48 = 0;
  local_44 = 4;
  local_80 = param_4;
  local_78 = param_5;
  FUN_01006598(&local_80,&local_50,0x2c,0xffffffff,1);
  if (local_48 == 1) {
    cVar4 = FUN_00b27d6c(local_80,local_78,(string *)&local_58,(string *)&local_60);
    if ((cVar4 != '\0') && (local_58 < local_78)) {
      local_78 = local_58;
    }
    if (local_78 == (void *)0x3) {
      iVar5 = memcmp(local_80,"all",3);
      if (iVar5 == 0) {
        uVar11 = 1;
        goto LAB_00b28a08;
      }
    }
    else {
      if (local_78 == (void *)0x4) {
        iVar5 = memcmp(local_80,&LAB_011b0f80,4);
        uVar11 = 0;
      }
      else {
        if (local_78 != (void *)0x7) goto LAB_00b288bc;
        uVar11 = 0xffffffff;
        iVar5 = memcmp(local_80,"default",7);
      }
      if (iVar5 == 0) goto LAB_00b28a08;
    }
  }
LAB_00b288bc:
  FUN_00b28704((string *)&local_60,param_1,param_2,param_3);
  std::string::string((string *)&local_58,(string *)&local_60);
  uVar8 = *(ulong *)((long)local_58 + -0x18) - 1;
  if (*(ulong *)((long)local_58 + -0x18) < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",uVar8)
    ;
  }
  std::string::_M_mutate((string *)&local_58,uVar8,1,0);
  __s2 = local_60;
  puVar1 = local_50 + (ulong)local_48 * 2;
  puVar10 = local_50;
  if (local_50 == puVar1) {
    uVar11 = 0xffffffff;
  }
  else {
LAB_00b289b0:
    do {
      uVar8 = puVar10[1];
      __s = (char *)*puVar10;
      if (uVar8 == 0) {
        if (*__s == '!') {
LAB_00b28a48:
          uVar11 = 1;
          if (uVar8 != *(ulong *)((long)__s2 + -0x18)) goto LAB_00b28994;
LAB_00b28a58:
          if (uVar8 != 0) {
LAB_00b28a98:
            iVar5 = memcmp(__s,__s2,uVar8);
            if (iVar5 != 0) {
              if (uVar8 != *(size_t *)((long)local_58 + -0x18)) goto LAB_00b289a4;
              iVar5 = memcmp(__s,local_58,uVar8);
              goto joined_r0x00b28acc;
            }
          }
        }
        else if (*(long *)((long)__s2 + -0x18) == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = 0;
          if (*(long *)((long)local_58 + -0x18) != 0) goto LAB_00b289a4;
        }
LAB_00b289e0:
        uVar11 = uVar11 ^ 1;
        goto LAB_00b289e4;
      }
      pvVar6 = memchr(__s,0x3a,uVar8);
      if ((pvVar6 == (void *)0x0) || (uVar7 = (long)pvVar6 - (long)__s, uVar7 == 0xffffffffffffffff)
         ) {
        if (*__s == '!') goto LAB_00b28a40;
        if (uVar8 == *(size_t *)((long)__s2 + -0x18)) {
          uVar11 = 0;
          goto LAB_00b28a98;
        }
        uVar11 = 0;
        if (uVar8 != *(size_t *)((long)local_58 + -0x18)) goto LAB_00b289a4;
      }
      else {
        uVar2 = uVar7 + 1;
        if (uVar8 < uVar7 + 1) {
          uVar2 = uVar8;
        }
        if ((uVar8 - uVar2 != 1) || (9 < (byte)(__s[uVar2] - 0x30U))) {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("Invalid refinement step for -recip.",1);
        }
        if (uVar7 < uVar8) {
          uVar8 = uVar7;
        }
        if (*__s == '!') {
          if (uVar8 == 0) goto LAB_00b28a48;
LAB_00b28a40:
          uVar8 = uVar8 - 1;
          __s = __s + 1;
          goto LAB_00b28a48;
        }
        uVar11 = 0;
        if (uVar8 == *(ulong *)((long)__s2 + -0x18)) goto LAB_00b28a58;
LAB_00b28994:
        if (uVar8 != *(ulong *)((long)local_58 + -0x18)) {
LAB_00b289a4:
          puVar10 = puVar10 + 2;
          if (puVar1 == puVar10) break;
          goto LAB_00b289b0;
        }
        if (uVar8 == 0) goto LAB_00b289e0;
      }
      iVar5 = memcmp(__s,local_58,uVar8);
joined_r0x00b28acc:
      if (iVar5 == 0) goto LAB_00b289e0;
      puVar10 = puVar10 + 2;
    } while (puVar1 != puVar10);
    uVar11 = 0xffffffff;
  }
LAB_00b289e4:
  if ((allocator *)((long)local_58 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
     ) {
    piVar9 = (int *)((long)local_58 + -8);
    do {
      iVar5 = *piVar9;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((long)local_58 + -0x18));
    }
  }
  if ((allocator *)((long)local_60 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
     ) {
    piVar9 = (int *)((long)local_60 + -8);
    do {
      iVar5 = *piVar9;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((long)local_60 + -0x18));
    }
  }
LAB_00b28a08:
  if (local_50 != local_40) {
    free(local_50);
  }
  return uVar11;
}

