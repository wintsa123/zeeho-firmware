// 功能：功能未能确认；可见对 std::string::string、std::string::insert 的调用。
// rea decompile_all
// name: FUN_0099e8e8
// address: 0x99e8e8
// body: available
// range: 0x99e8e8-0x99eb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0099eb74) */

void FUN_0099e8e8(long param_1,char *param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  ulong uVar5;
  size_t *psVar6;
  size_t *__dest;
  long lVar7;
  long *plVar8;
  int *piVar9;
  void *__src;
  size_t __n;
  long lVar10;
  allocator aaStack_18 [8];
  char *local_10;
  undefined1 *local_8;
  
  iVar1 = *(int *)(*(long *)(param_1 + 0x50) + 0x34);
  if ((iVar1 == 1) ||
     (((((iVar1 == 0 && (*(int *)(*(long *)(param_1 + 0xd0) + 0x1608) == 1)) &&
        (iVar1 = *(int *)(*(long *)(param_1 + 0x50) + 0x24), iVar1 != 2)) &&
       ((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) == '\0' || (*(long *)(param_1 + 0x158) != 0)))
       ) && (iVar1 != 3)))) {
    FUN_0097d864((string *)&local_10,param_1,param_5);
    if (param_2 == (char *)0x0) {
      local_8 = &DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_8,param_2,param_3,aaStack_18);
    }
    uVar5 = *(ulong *)(local_10 + -0x18) + *(long *)(local_8 + -0x18);
    if ((*(ulong *)(local_10 + -0x10) < uVar5) && (uVar5 <= *(ulong *)(local_8 + -0x10))) {
      puVar4 = (undefined8 *)
               std::string::insert((string *)&local_8,0,local_10,*(ulong *)(local_10 + -0x18));
    }
    else {
      puVar4 = (undefined8 *)std::string::append((string *)&local_10,(string *)&local_8);
    }
    __src = (void *)*puVar4;
    *puVar4 = &DAT_0140e830;
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(local_8 + -8);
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
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
    if (local_10 + -0x18 != (char *)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_0099e468(local_10 + -0x18,(string *)&local_8);
    }
    __n = *(size_t *)((long)__src + -0x18);
    uVar5 = FUN_010054c4(param_1 + 0x188,__src,__n);
    lVar10 = *(long *)(param_1 + 0x188);
    lVar7 = *(long *)(lVar10 + (uVar5 & 0xffffffff) * 8);
    if ((lVar7 == 0) || (lVar7 == -8)) {
      if (lVar7 == -8) {
        *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + -1;
      }
      psVar6 = malloc(__n + 0x11);
      if (psVar6 == (size_t *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      else {
        *psVar6 = __n;
        psVar6[1] = 0;
      }
      __dest = psVar6 + 2;
      if (__n != 0) {
        __dest = memcpy(__dest,__src,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      *(size_t **)(lVar10 + (uVar5 & 0xffffffff) * 8) = psVar6;
      *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + 1;
      uVar5 = FUN_01005994(param_1 + 0x188,uVar5 & 0xffffffff);
      plVar8 = (long *)(*(long *)(param_1 + 0x188) + (uVar5 & 0xffffffff) * 8);
      lVar7 = *(long *)(*(long *)(param_1 + 0x188) + (uVar5 & 0xffffffff) * 8);
      while ((lVar7 == 0 || (lVar7 == -8))) {
        plVar8 = plVar8 + 1;
        lVar7 = *plVar8;
      }
    }
    *(undefined8 *)(lVar7 + 8) = param_4;
    if ((undefined8 *)((long)__src + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0099e468((undefined8 *)((long)__src + -0x18),(string *)&local_8);
    }
  }
  return;
}

