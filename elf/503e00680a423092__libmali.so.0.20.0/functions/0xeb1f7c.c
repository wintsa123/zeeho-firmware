// 功能：功能未能确认；可见对 std::string::string、strlen 的调用。
// rea decompile_all
// name: FUN_00eb1f7c
// address: 0xeb1f7c
// body: available
// range: 0xeb1f7c-0xeb2217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eb2208) */

void FUN_00eb1f7c(string *param_1,char *param_2,ulong param_3,long param_4)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined **ppuVar11;
  long lVar12;
  undefined1 auVar13 [16];
  allocator aaStack_38 [8];
  undefined **local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  string *local_8;
  
  if (param_2 == (char *)0x0) {
    *(undefined1 **)param_1 = &DAT_0140e830;
  }
  else {
    std::string::string(param_1,param_2,param_3,(allocator *)&local_30);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 **)(param_1 + 8) = &DAT_0140e830;
  bVar2 = *(byte *)(param_4 + 0x10);
  if (bVar2 == 0) {
    pcVar6 = (char *)FUN_00efcf20(param_4);
    if (pcVar6 == (char *)0x0) {
LAB_00eb20bc:
      bVar2 = *(byte *)(param_4 + 0x10);
    }
    else {
      if (*pcVar6 == '\x0f') {
        pcVar10 = pcVar6;
      }
      else {
        pcVar10 = *(char **)(pcVar6 + (ulong)*(uint *)(pcVar6 + 8) * -8);
      }
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(pcVar6 + 0x1c);
      *(char **)(param_1 + 0x10) = pcVar10;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      bVar2 = *(byte *)(param_4 + 0x10);
    }
  }
  else if (0x17 < bVar2) {
    lVar12 = param_4 + 0x30;
    if (*(long *)(param_4 + 0x30) == 0) {
      uVar5 = 0;
      uVar9 = 0;
      pcVar6 = (char *)0x0;
    }
    else {
      lVar8 = FUN_00eb16b4(lVar12);
      pcVar6 = *(char **)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8);
      if (*pcVar6 != '\x0f') {
        pcVar6 = *(char **)(pcVar6 + (ulong)*(uint *)(pcVar6 + 8) * -8);
      }
      lVar8 = FUN_00eb16b4(lVar12);
      uVar9 = *(undefined4 *)(lVar8 + 4);
      lVar12 = FUN_00eb16b4(lVar12);
      uVar5 = (uint)*(ushort *)(lVar12 + 2);
    }
    *(char **)(param_1 + 0x10) = pcVar6;
    *(undefined4 *)(param_1 + 0x18) = uVar9;
    *(uint *)(param_1 + 0x1c) = uVar5;
    goto LAB_00eb20bc;
  }
  uVar5 = (uint)bVar2;
  if ((uVar5 != 0x11) && (3 < uVar5)) {
    if (uVar5 < 0x11) {
      local_10 = 1;
      local_8 = param_1 + 8;
      local_18 = 0;
      local_30 = &PTR_FUN_01396850;
      local_20 = 0;
      local_28 = 0;
      FUN_00e6dc0c(param_4,&local_30,0,0);
      FUN_0101eb04(&local_30);
      return;
    }
    if (uVar5 < 0x18) {
      return;
    }
    pcVar6 = (char *)FUN_00ece618(uVar5 - 0x18);
    sVar7 = strlen(pcVar6);
    std::string::assign(param_1 + 8,pcVar6,sVar7);
    return;
  }
  auVar13 = FUN_00f0c9c8(param_4);
  pcVar6 = auVar13._0_8_;
  lVar12 = 0;
  if (auVar13._8_8_ == 0) {
LAB_00eb20d8:
    auVar13._8_8_ = lVar12;
    auVar13._0_8_ = pcVar6;
    if (pcVar6 == (char *)0x0) {
      local_30 = (undefined **)&DAT_0140e830;
      goto LAB_00eb20f0;
    }
  }
  else if (*pcVar6 == '\x01') {
    pcVar6 = pcVar6 + 1;
    lVar12 = auVar13._8_8_ + -1;
    goto LAB_00eb20d8;
  }
  std::string::string((string *)&local_30,auVar13._0_8_,auVar13._8_8_,aaStack_38);
LAB_00eb20f0:
  std::string::swap(param_1 + 8,(string *)&local_30);
  if ((allocator *)(local_30 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    ppuVar11 = local_30 + -1;
    do {
      iVar1 = *(int *)ppuVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ppuVar11,0x10);
      if (bVar4) {
        *(int *)ppuVar11 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_30 + -3));
    }
  }
  return;
}

