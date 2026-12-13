// 功能：功能未能确认；可见对 LZCOUNT、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00cf95b0
// address: 0xcf95b0
// body: available
// range: 0xcf95b0-0xcf982b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cf981c) */

void FUN_00cf95b0(undefined8 *param_1,undefined8 param_2,char *param_3,ulong param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  uint uVar11;
  allocator aaStack_10 [8];
  undefined1 *local_8;
  
  puVar10 = (undefined8 *)*param_1;
  if (puVar10 == (undefined8 *)0x0) {
    puVar10 = operator_new(0x18);
    *(undefined4 *)(puVar10 + 2) = 0;
    *puVar10 = 0;
    *(undefined4 *)(puVar10 + 1) = 0;
    *(undefined4 *)((long)puVar10 + 0xc) = 0;
    *param_1 = puVar10;
    goto LAB_00cf96bc;
  }
  iVar2 = *(int *)(puVar10 + 1);
  if (iVar2 == 0) {
    if (*(int *)((long)puVar10 + 0xc) == 0) goto LAB_00cf96bc;
    uVar3 = *(uint *)(puVar10 + 2);
    uVar9 = (ulong)uVar3;
    if ((uVar3 != 0) && (0x40 < uVar3)) {
      operator_delete((void *)*puVar10);
      *(undefined4 *)(puVar10 + 2) = 0;
      *puVar10 = 0;
      *(undefined4 *)(puVar10 + 1) = 0;
      *(undefined4 *)((long)puVar10 + 0xc) = 0;
      goto LAB_00cf96bc;
    }
  }
  else {
    uVar3 = *(uint *)(puVar10 + 2);
    uVar9 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar11 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar11 < 0x41)) {
        uVar11 = 0x40;
      }
      else if (uVar3 == uVar11) {
        puVar6 = (undefined8 *)*puVar10;
        *(undefined4 *)(puVar10 + 1) = 0;
        puVar8 = puVar6 + uVar9 * 2;
        *(undefined4 *)((long)puVar10 + 0xc) = 0;
        for (; puVar6 != puVar8; puVar6 = puVar6 + 2) {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00cf96bc;
      }
      operator_delete((void *)*puVar10);
      uVar3 = (uVar11 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar1 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(puVar10 + 2) = (int)lVar1;
      puVar6 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(puVar10 + 1) = 0;
      *puVar10 = puVar6;
      *(undefined4 *)((long)puVar10 + 0xc) = 0;
      puVar10 = puVar6 + (ulong)*(uint *)(puVar10 + 2) * 2;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00cf96bc;
    }
  }
  puVar8 = (undefined8 *)*puVar10;
  puVar6 = puVar8 + uVar9 * 2;
  for (; puVar8 != puVar6; puVar8 = puVar8 + 2) {
    *puVar8 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(puVar10 + 1) = 0;
  *(undefined4 *)((long)puVar10 + 0xc) = 0;
LAB_00cf96bc:
  param_1[1] = param_2;
  if (param_3 == (char *)0x0) {
    local_8 = &DAT_0140e830;
    std::string::swap((string *)(param_1 + 2),(string *)&local_8);
  }
  else {
    std::string::string((string *)&local_8,param_3,param_4,aaStack_10);
    std::string::swap((string *)(param_1 + 2),(string *)&local_8);
  }
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_8 + -8);
    do {
      iVar2 = *piVar7;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar5) {
        *piVar7 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  return;
}

