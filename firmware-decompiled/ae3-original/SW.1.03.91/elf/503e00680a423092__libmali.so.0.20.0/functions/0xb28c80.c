// 功能：功能未能确认；可见对 memcmp、std::string::string 的调用。
// rea decompile_all
// name: FUN_00b28c80
// address: 0xb28c80
// body: available
// range: 0xb28c80-0xb28feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb28fd0 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb28fe8 to 0x107c96c std::__throw_out_of_range_fmt (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b28f94) */
/* WARNING: Removing unreachable block (ram,0x00b28f84) */

ulong FUN_00b28c80(undefined1 param_1,undefined8 param_2,undefined8 param_3,void *param_4,
                  void *param_5)

{
  undefined8 *puVar1;
  bool bVar2;
  byte bVar3;
  void *__s2;
  char cVar4;
  int iVar5;
  void *pvVar6;
  size_t __n;
  allocator *paVar7;
  ulong uVar8;
  int *piVar9;
  size_t __n_00;
  undefined8 *puVar10;
  void *__s;
  void *local_80;
  void *local_78;
  string local_60;
  undefined7 uStack_5f;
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
    uVar8 = 0xffffffff;
    cVar4 = FUN_00b27d6c(local_80,local_78,(string *)&local_58,&local_60);
    if (cVar4 == '\0') goto LAB_00b28e54;
    if (local_58 < local_78) {
      local_78 = local_58;
    }
    if (local_78 == (void *)0x3) {
      iVar5 = memcmp(local_80,"all",3);
      if (iVar5 == 0) {
        uVar8 = (ulong)(byte)local_60;
        goto LAB_00b28e54;
      }
    }
    else if ((local_78 == (void *)0x7) && (iVar5 = memcmp(local_80,"default",7), iVar5 == 0)) {
      uVar8 = (ulong)(byte)local_60;
      goto LAB_00b28e54;
    }
  }
  FUN_00b28704(&local_60,param_1,param_2,param_3);
  std::string::string((string *)&local_58,&local_60);
  uVar8 = *(ulong *)((long)local_58 + -0x18) - 1;
  if (*(ulong *)((long)local_58 + -0x18) < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",uVar8)
    ;
  }
  std::string::_M_mutate((string *)&local_58,uVar8,1,0);
  puVar1 = local_50 + (ulong)local_48 * 2;
  if (local_50 != puVar1) {
    __s2 = (void *)CONCAT71(uStack_5f,local_60);
    puVar10 = local_50;
    do {
      while( true ) {
        __n_00 = puVar10[1];
        __s = (void *)*puVar10;
        if (((__n_00 == 0) || (pvVar6 = memchr(__s,0x3a,__n_00), pvVar6 == (void *)0x0)) ||
           (__n = (long)pvVar6 - (long)__s, __n == 0xffffffffffffffff)) break;
        uVar8 = __n + 1;
        if (__n_00 < __n + 1) {
          uVar8 = __n_00;
        }
        if ((__n_00 - uVar8 != 1) ||
           (bVar3 = *(char *)((long)__s + uVar8) - 0x30, uVar8 = (ulong)bVar3, 9 < bVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("Invalid refinement step for -recip.",1);
        }
        if (__n_00 < __n) {
          __n = __n_00;
        }
        if (__n == *(size_t *)((long)__s2 + -0x18)) {
          if ((__n == 0) || (iVar5 = memcmp(__s,__s2,__n), iVar5 == 0)) goto LAB_00b28e30;
          if (__n != *(size_t *)((long)local_58 + -0x18)) break;
          iVar5 = memcmp(__s,local_58,__n);
        }
        else {
          if (__n != *(size_t *)((long)local_58 + -0x18)) break;
          if (__n == 0) goto LAB_00b28e30;
          iVar5 = memcmp(__s,local_58,__n);
        }
        if (iVar5 == 0) goto LAB_00b28e30;
        puVar10 = puVar10 + 2;
        if (puVar1 == puVar10) goto LAB_00b28e28;
      }
      puVar10 = puVar10 + 2;
    } while (puVar1 != puVar10);
  }
LAB_00b28e28:
  uVar8 = 0xffffffff;
LAB_00b28e30:
  if ((allocator *)((long)local_58 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
     ) {
    piVar9 = (int *)((long)local_58 + -8);
    do {
      iVar5 = *piVar9;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar2) {
        *piVar9 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((long)local_58 + -0x18));
    }
  }
  paVar7 = (allocator *)(CONCAT71(uStack_5f,local_60) + -0x18);
  if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(CONCAT71(uStack_5f,local_60) + -8);
    do {
      iVar5 = *piVar9;
      cVar4 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar2) {
        *piVar9 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy(paVar7);
    }
  }
LAB_00b28e54:
  if (local_50 != local_40) {
    free(local_50);
  }
  return uVar8;
}

