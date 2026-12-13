// 功能：功能未能确认；可见对 std::string::swap、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00ffe674
// address: 0xffe674
// body: available
// range: 0xffe674-0xffe7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ffe7cc) */

void FUN_00ffe674(ulong *param_1)

{
  size_t __n;
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  ulong *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  void *local_8;
  
  local_8 = (void *)param_1[2];
  uVar2 = *param_1;
  uVar3 = param_1[1];
  param_1[2] = (ulong)&DAT_0140e830;
  bVar5 = param_1[-3] <= uVar2;
  if (uVar2 == param_1[-3]) goto LAB_00ffe6f8;
LAB_00ffe6c4:
  uVar6 = (uint)!bVar5;
LAB_00ffe6c8:
  do {
    puVar8 = param_1;
    if (uVar6 == 0) {
LAB_00ffe73c:
      *param_1 = uVar2;
      param_1[1] = uVar3;
      std::string::swap((string *)(param_1 + 2),(string *)&local_8);
      if ((allocator *)((long)local_8 - 0x18U) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar7 = (int *)((long)local_8 - 8);
        do {
          iVar1 = *piVar7;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar5) {
            *piVar7 = iVar1 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)((long)local_8 - 0x18U));
        }
      }
      return;
    }
    do {
      param_1 = puVar8 + -3;
      *puVar8 = *param_1;
      puVar8[1] = puVar8[-2];
      std::string::swap((string *)(puVar8 + 2),(string *)(puVar8 + -1));
      bVar5 = puVar8[-6] <= uVar2;
      if (uVar2 != puVar8[-6]) goto LAB_00ffe6c4;
LAB_00ffe6f8:
      bVar5 = param_1[-2] <= uVar3;
      if (uVar3 != param_1[-2]) goto LAB_00ffe6c4;
      uVar11 = *(ulong *)((long)param_1[-1] + -0x18);
      uVar9 = *(ulong *)((long)local_8 + -0x18);
      __n = uVar11;
      if (uVar9 < uVar11) {
        __n = uVar9;
      }
      uVar6 = memcmp(local_8,(void *)param_1[-1],__n);
      if (uVar6 != 0) {
        uVar6 = uVar6 >> 0x1f;
        goto LAB_00ffe6c8;
      }
      lVar10 = uVar9 - uVar11;
      if (0x7fffffff < lVar10) goto LAB_00ffe73c;
      puVar8 = param_1;
    } while (lVar10 < -0x80000000);
    uVar6 = (uint)lVar10 >> 0x1f;
  } while( true );
}

