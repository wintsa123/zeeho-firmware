// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00965f84
// address: 0x965f84
// body: available
// range: 0x965f84-0x96624b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00966158) */
/* WARNING: Removing unreachable block (ram,0x009661c8) */
/* WARNING: Removing unreachable block (ram,0x009661a4) */
/* WARNING: Removing unreachable block (ram,0x009661b8) */
/* WARNING: Removing unreachable block (ram,0x009661c0) */
/* WARNING: Removing unreachable block (ram,0x00966224) */

void FUN_00965f84(long param_1,undefined1 param_2,undefined8 param_3)

{
  ulong uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  size_t __size;
  long *__ptr;
  allocator *paVar8;
  int *piVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined4 uVar13;
  undefined1 *local_10;
  ulong local_8;
  
  plVar11 = *(long **)(param_1 + 8);
  uVar5 = *(uint *)(plVar11 + 1);
  if (*(uint *)((long)plVar11 + 0xc) <= uVar5) {
    FUN_00ffe354(plVar11,plVar11 + 2,0,1);
    uVar5 = *(uint *)(plVar11 + 1);
  }
  *(undefined1 *)(*plVar11 + (ulong)uVar5) = param_2;
  *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
  if (*(char *)(param_1 + 0x18) != '\0') {
    plVar11 = *(long **)(param_1 + 0x10);
    FUN_01010fb4(&local_10,param_3);
    uVar5 = *(uint *)(plVar11 + 1);
    if (uVar5 < *(uint *)((long)plVar11 + 0xc)) {
      plVar6 = (long *)*plVar11;
    }
    else {
      local_8 = 0xffffffff;
      uVar1 = (ulong)*(uint *)((long)plVar11 + 0xc) + 2;
      uVar7 = uVar1 | uVar1 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      uVar1 = (uVar7 | uVar7 >> 0x10 | uVar1 >> 0x20) + 1;
      if (uVar1 < 0x100000000) {
        __size = uVar1 * 8;
        uVar13 = (undefined4)uVar1;
        local_8 = uVar1;
      }
      else {
        uVar13 = 0xffffffff;
        __size = 0x7fffffff8;
      }
      plVar6 = malloc(__size);
      if (plVar6 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar5 = *(uint *)(plVar11 + 1);
      }
      __ptr = (long *)*plVar11;
      plVar12 = __ptr + uVar5;
      if (__ptr != plVar12) {
        plVar10 = plVar6;
        do {
          if (plVar10 != (long *)0x0) {
            *plVar10 = *__ptr;
            *__ptr = (long)&DAT_0140e830;
          }
          __ptr = __ptr + 1;
          plVar10 = plVar10 + 1;
        } while (plVar12 != __ptr);
        __ptr = (long *)*plVar11;
        plVar12 = __ptr + *(uint *)(plVar11 + 1);
        if (__ptr != plVar12) {
          do {
            plVar12 = plVar12 + -1;
            paVar8 = (allocator *)(*plVar12 + -0x18);
            if (paVar8 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar9 = (int *)(*plVar12 + -8);
              do {
                iVar2 = *piVar9;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
                if (bVar4) {
                  *piVar9 = iVar2 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar2 < 1) {
                std::string::_Rep::_M_destroy(paVar8);
              }
            }
          } while (plVar12 != __ptr);
          __ptr = (long *)*plVar11;
        }
      }
      if (__ptr != plVar11 + 2) {
        free(__ptr);
      }
      uVar5 = *(uint *)(plVar11 + 1);
      *plVar11 = (long)plVar6;
      *(undefined4 *)((long)plVar11 + 0xc) = uVar13;
    }
    if (plVar6 + uVar5 != (long *)0x0) {
      plVar6[uVar5] = (long)local_10;
      uVar5 = *(uint *)(plVar11 + 1);
      local_10 = &DAT_0140e830;
    }
    *(uint *)(plVar11 + 1) = uVar5 + 1;
    if ((allocator *)(local_10 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_10 + -8);
      do {
        iVar2 = *piVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
      }
    }
  }
  return;
}

