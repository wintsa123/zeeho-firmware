// 功能：功能未能确认；可见对 memcpy、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f72864
// address: 0xf72864
// body: available
// range: 0xf72864-0xf72abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f72aac) */
/* WARNING: Removing unreachable block (ram,0x00f72a9c) */

void FUN_00f72864(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6,long param_7)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 *__src;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  size_t *psVar7;
  size_t *__dest;
  long *plVar8;
  int *piVar9;
  ulong uVar10;
  long lVar11;
  size_t __n;
  undefined1 *local_20;
  undefined1 *local_18;
  size_t local_10;
  
  FUN_01010fb4(&local_20,param_2);
  __src = local_20;
  local_20 = &DAT_0140e830;
  __n = *(size_t *)(__src + -0x18);
  local_18 = __src;
  local_10 = __n;
  uVar5 = FUN_010054c4(param_1 + 0x578,__src,__n);
  lVar11 = *(long *)(param_1 + 0x578);
  uVar10 = uVar5 & 0xffffffff;
  lVar6 = *(long *)(lVar11 + (uVar5 & 0xffffffff) * 8);
  plVar8 = (long *)(lVar11 + uVar10 * 8);
  if ((lVar6 == 0) || (lVar6 == -8)) {
    if (lVar6 == -8) {
      *(int *)(param_1 + 0x588) = *(int *)(param_1 + 0x588) + -1;
    }
    psVar7 = malloc(__n + 0x11);
    if (psVar7 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar7 = __n;
      *(undefined1 *)(psVar7 + 1) = 1;
    }
    __dest = psVar7 + 2;
    if (__n != 0) {
      __dest = memcpy(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    *(size_t **)(lVar11 + uVar10 * 8) = psVar7;
    *(int *)(param_1 + 0x584) = *(int *)(param_1 + 0x584) + 1;
    uVar5 = FUN_01005994(param_1 + 0x578,uVar10);
    plVar8 = (long *)(*(long *)(param_1 + 0x578) + (uVar5 & 0xffffffff) * 8);
    lVar6 = *(long *)(*(long *)(param_1 + 0x578) + (uVar5 & 0xffffffff) * 8);
    if ((lVar6 == 0) || (lVar6 == -8)) {
      plVar4 = plVar8 + 1;
      do {
        do {
          plVar8 = plVar4;
          plVar4 = plVar8 + 1;
        } while (*plVar8 == 0);
      } while (*plVar8 == -8);
    }
  }
  if (__src != &DAT_0140e830) {
    piVar9 = (int *)(__src + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(__src + -0x18));
    }
  }
  if ((allocator *)(local_20 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar9 = (int *)(local_20 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -0x18));
    }
  }
  FUN_00f722d4(param_1,(undefined8 *)*plVar8 + 2,*(undefined8 *)*plVar8,param_3,param_4,3,param_5,
               param_6,1,*(undefined8 *)(param_7 + 8));
  return;
}

