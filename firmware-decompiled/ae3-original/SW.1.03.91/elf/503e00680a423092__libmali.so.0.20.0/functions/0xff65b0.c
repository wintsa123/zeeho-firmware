// 功能：功能未能确认；可见对 access、realpath 的调用。
// rea decompile_all
// name: FUN_00ff65b0
// address: 0xff65b0
// body: available
// range: 0xff65b0-0xff6797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ff65b0(undefined8 param_1,int *param_2,long *param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  int iVar3;
  ssize_t sVar4;
  char *pcVar5;
  ulong uVar6;
  size_t sVar7;
  undefined1 *local_1090;
  undefined4 local_1088;
  undefined4 local_1084;
  undefined1 auStack_1080 [128];
  char acStack_1000 [4096];
  
  uVar6 = DAT_013faf20;
  *(undefined4 *)(param_3 + 1) = 0;
  if (((uVar6 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_013faf20), iVar3 != 0)) {
    iVar3 = access("/proc/self/fd",4);
    cVar2 = iVar3 == 0;
    DAT_013faf28 = cVar2;
    __cxa_guard_release(&DAT_013faf20);
  }
  else {
    cVar2 = DAT_013faf28;
  }
  if (cVar2 == '\0') {
    local_1090 = auStack_1080;
    local_1088 = 0;
    local_1084 = 0x80;
    pcVar5 = (char *)FUN_0101160c(param_1,&local_1090);
    pcVar5 = realpath(pcVar5,acStack_1000);
    if (pcVar5 != (char *)0x0) {
      sVar7 = strlen(acStack_1000);
      pcVar5 = acStack_1000 + sVar7;
      uVar6 = (ulong)*(uint *)(param_3 + 1);
      sVar7 = (long)pcVar5 - (long)acStack_1000;
      if (*(uint *)((long)param_3 + 0xc) - uVar6 < sVar7) {
        FUN_00ffe354(param_3,param_3 + 2,sVar7 + uVar6,1);
        uVar6 = (ulong)*(uint *)(param_3 + 1);
      }
      if (pcVar5 != acStack_1000) {
        memcpy((void *)(*param_3 + uVar6),acStack_1000,sVar7);
        uVar6 = (ulong)*(uint *)(param_3 + 1);
      }
      *(int *)(param_3 + 1) = (int)uVar6 + (int)sVar7;
    }
    if (local_1090 != auStack_1080) {
      free(local_1090);
    }
  }
  else {
    snprintf((char *)&local_1090,0x40,"/proc/self/fd/%d",*param_2);
    sVar4 = readlink((char *)&local_1090,acStack_1000,0x1000);
    if (0 < sVar4) {
      uVar6 = (ulong)*(uint *)(param_3 + 1);
      pcVar5 = acStack_1000 + sVar4;
      sVar7 = (long)pcVar5 - (long)acStack_1000;
      if (*(uint *)((long)param_3 + 0xc) - uVar6 < sVar7) {
        FUN_00ffe354(param_3,param_3 + 2,sVar7 + uVar6,1);
        uVar6 = (ulong)*(uint *)(param_3 + 1);
      }
      if (pcVar5 != acStack_1000) {
        memcpy((void *)(*param_3 + uVar6),acStack_1000,sVar7);
        uVar6 = (ulong)*(uint *)(param_3 + 1);
      }
      *(int *)(param_3 + 1) = (int)uVar6 + (int)sVar7;
    }
  }
  uVar6 = std::system_category();
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar6;
  return auVar1 << 0x40;
}

