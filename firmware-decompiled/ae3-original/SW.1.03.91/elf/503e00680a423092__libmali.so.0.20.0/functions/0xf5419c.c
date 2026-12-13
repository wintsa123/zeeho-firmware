// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_00f5419c
// address: 0xf5419c
// body: available
// range: 0xf5419c-0xf54407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f543f8) */

undefined4 * FUN_00f5419c(undefined4 *param_1,long param_2)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  allocator *paVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  ulong uVar12;
  void *__s1;
  long lVar13;
  allocator aaStack_18 [16];
  long local_8;
  
  pcVar10 = *(char **)(param_2 + 0x70);
  pcVar1 = (char *)(*(long *)(param_2 + 0x78) + *(long *)(param_2 + 0x80));
  if (pcVar10 == pcVar1) {
LAB_00f54314:
    lVar13 = *(long *)(param_2 + 0x50);
    std::string::string((string *)&local_8,"unterminated single quote",aaStack_18);
    *(long *)(param_2 + 0x40) = lVar13;
    std::string::assign((string *)(param_2 + 0x48),(string *)&local_8);
    lVar7 = *(long *)(param_2 + 0x70);
    *(long *)(param_1 + 2) = lVar13;
    *param_1 = 1;
    *(long *)(param_1 + 4) = lVar7 - lVar13;
    *(undefined8 *)(param_1 + 6) = 0;
    param_1[8] = 0x40;
    paVar8 = (allocator *)(local_8 + -0x18);
    if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      return param_1;
    }
    piVar11 = (int *)(local_8 + -8);
    do {
      iVar5 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    pcVar9 = pcVar10 + 1;
    *(char **)(param_2 + 0x70) = pcVar9;
    if (*pcVar10 == '\\') {
      if (pcVar1 == pcVar9) goto LAB_00f54314;
      pcVar9 = pcVar10 + 2;
      *(char **)(param_2 + 0x70) = pcVar9;
    }
    if (pcVar1 != pcVar9) {
      *(char **)(param_2 + 0x70) = pcVar9 + 1;
      if (*pcVar9 == '\'') {
        __s1 = *(void **)(param_2 + 0x50);
        uVar12 = (long)(pcVar9 + 1) - (long)__s1;
        if ((uVar12 < 2) || (iVar5 = memcmp(__s1,&DAT_01306c00,2), iVar5 != 0)) {
          uVar6 = (ulong)*(byte *)((long)__s1 + 1);
        }
        else {
          bVar2 = *(byte *)((long)__s1 + 2);
          if (bVar2 == 0x62) {
            uVar6 = 8;
          }
          else if (bVar2 < 99) {
            uVar6 = 0x27;
            if (bVar2 != 0x27) {
              uVar6 = (ulong)bVar2;
            }
          }
          else {
            uVar6 = 10;
            if ((bVar2 != 0x6e) && (uVar6 = 9, bVar2 != 0x74)) {
              uVar6 = (ulong)bVar2;
            }
          }
        }
        *(ulong *)(param_1 + 6) = uVar6;
        *(void **)(param_1 + 2) = __s1;
        *param_1 = 4;
        *(ulong *)(param_1 + 4) = uVar12;
        param_1[8] = 0x40;
        return param_1;
      }
    }
    lVar13 = *(long *)(param_2 + 0x50);
    std::string::string((string *)&local_8,"single quote way too long",aaStack_18);
    *(long *)(param_2 + 0x40) = lVar13;
    std::string::assign((string *)(param_2 + 0x48),(string *)&local_8);
    lVar7 = *(long *)(param_2 + 0x70);
    *(long *)(param_1 + 2) = lVar13;
    *param_1 = 1;
    *(long *)(param_1 + 4) = lVar7 - lVar13;
    *(undefined8 *)(param_1 + 6) = 0;
    param_1[8] = 0x40;
    paVar8 = (allocator *)(local_8 + -0x18);
    if (paVar8 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      return param_1;
    }
    piVar11 = (int *)(local_8 + -8);
    do {
      iVar5 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if (iVar5 < 1) {
    std::string::_Rep::_M_destroy(paVar8);
  }
  return param_1;
}

