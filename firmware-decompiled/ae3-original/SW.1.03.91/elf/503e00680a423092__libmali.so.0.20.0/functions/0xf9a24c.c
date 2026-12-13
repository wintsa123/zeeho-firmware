// 功能：功能未能确认；可见对 std::string::swap、std::string::string 的调用。
// rea decompile_all
// name: FUN_00f9a24c
// address: 0xf9a24c
// body: available
// range: 0xf9a24c-0xf9a50b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f9a4fc) */
/* WARNING: Removing unreachable block (ram,0x00f9a4ec) */

void FUN_00f9a24c(long param_1,char *param_2,ulong param_3,char *param_4,ulong param_5,long param_6,
                 long *param_7,uint param_8)

{
  long lVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  allocator aaStack_40 [4];
  uint local_3c;
  undefined1 *local_38;
  uint *local_30;
  long lStack_28;
  uint *local_18;
  long lStack_10;
  
  cVar3 = (char)param_7[2];
  lVar7 = *(long *)(param_1 + 8);
  if (cVar3 != '\0') {
    local_30 = (uint *)*param_7;
    lStack_28 = param_7[1];
  }
  lVar1 = lVar7 + 0x418;
  lVar6 = *(long *)(lVar7 + 0x420);
  lVar8 = lVar1;
  local_3c = param_8;
  if (*(long *)(lVar7 + 0x420) != 0) {
    do {
      while (lVar9 = lVar6, *(uint *)(lVar9 + 0x20) < param_8) {
        lVar6 = *(long *)(lVar9 + 0x18);
        if (*(long *)(lVar9 + 0x18) == 0) goto LAB_00f9a2b4;
      }
      lVar6 = *(long *)(lVar9 + 0x10);
      lVar8 = lVar9;
    } while (*(long *)(lVar9 + 0x10) != 0);
LAB_00f9a2b4:
    if ((lVar1 != lVar8) && (*(uint *)(lVar8 + 0x20) <= param_8)) goto LAB_00f9a2f4;
  }
  local_18 = &local_3c;
  lVar8 = FUN_00f367a8(lVar7 + 0x410,lVar8,&DAT_0130a328,&local_18,&local_38);
LAB_00f9a2f4:
  if (cVar3 != '\0') {
    local_18 = local_30;
    lStack_10 = lStack_28;
  }
  if (param_2 == (char *)0x0) {
    local_38 = &DAT_0140e830;
    std::string::swap((string *)(lVar8 + 0x118),(string *)&local_38);
  }
  else {
    std::string::string((string *)&local_38,param_2,param_3,aaStack_40);
    std::string::swap((string *)(lVar8 + 0x118),(string *)&local_38);
  }
  if ((allocator *)(local_38 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_38 + -8);
    do {
      iVar2 = *piVar10;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar5) {
        *piVar10 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
    }
  }
  if (param_4 == (char *)0x0) {
    local_38 = &DAT_0140e830;
    std::string::swap((string *)(lVar8 + 0x120),(string *)&local_38);
  }
  else {
    std::string::string((string *)&local_38,param_4,param_5,aaStack_40);
    std::string::swap((string *)(lVar8 + 0x120),(string *)&local_38);
  }
  if ((allocator *)(local_38 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar10 = (int *)(local_38 + -8);
    do {
      iVar2 = *piVar10;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar5) {
        *piVar10 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_38 + -0x18));
    }
  }
  *(undefined4 *)(lVar8 + 0x128) = 0;
  *(long *)(lVar8 + 0x130) = param_6;
  if (cVar3 == '\0') {
    if (*(char *)(lVar8 + 0x148) != '\0') {
      *(undefined1 *)(lVar8 + 0x148) = 0;
    }
  }
  else if (*(char *)(lVar8 + 0x148) == '\0') {
    *(long *)(lVar8 + 0x138) = (long)local_18;
    *(long *)(lVar8 + 0x140) = lStack_10;
    *(undefined1 *)(lVar8 + 0x148) = 1;
  }
  else {
    *(long *)(lVar8 + 0x138) = (long)local_18;
    *(long *)(lVar8 + 0x140) = lStack_10;
  }
  *(byte *)(lVar8 + 0x151) = param_6 != 0 & *(byte *)(lVar8 + 0x151);
  *(byte *)(lVar8 + 0x152) = param_6 != 0 | *(byte *)(lVar8 + 0x152);
  *(char *)(lVar8 + 0x150) = cVar3;
  return;
}

