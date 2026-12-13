// 功能：功能未能确认；可见对 open、__fxstat 的调用。
// rea decompile_all
// name: FUN_003b1160
// address: 0x3b1160
// body: available
// range: 0x3b1160-0x3b1317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003b1160(int param_1,undefined4 param_2,short *param_3,int *param_4)

{
  int __fildes;
  int iVar1;
  void *pvVar2;
  short local_98;
  ushort local_96;
  char acStack_90 [16];
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (param_1 != 0) {
    return 2;
  }
  FUN_0053e5e0(acStack_90,0x10,&DAT_011a7930,"/dev/mali",param_2);
  __fildes = open(acStack_90,0x80802);
  if (__fildes == -1) {
    return 2;
  }
  iVar1 = __fxstat(0,__fildes,(stat *)auStack_80);
  if ((iVar1 != 0) || ((local_70 & 0xf000) != 0x2000)) {
LAB_003b126c:
    close(__fildes);
    return 2;
  }
  local_98 = *param_3;
  local_96 = param_3[1];
  *param_4 = __fildes;
  iVar1 = FUN_003b0460(param_4,&local_98);
  if (iVar1 != 0) goto LAB_003b126c;
  if ((*param_3 != local_98) || (local_96 < (ushort)param_3[1])) {
    FUN_0053f820("file %s is not of a compatible version (user %d.%d, kernel %d.%d)\n",acStack_90);
    *param_3 = local_98;
    param_3[1] = local_96;
    *param_4 = -1;
    close(__fildes);
    return 1;
  }
  param_3[1] = local_96;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_013d1220);
  if (iVar1 != 0) goto LAB_003b1308;
  if (DAT_013d1250 == '\0') {
    DAT_013d1258 = 0;
    DAT_013d1260 = 0;
    iVar1 = FUN_0102f958(0,0,FUN_003b0fe0);
    if (iVar1 == 0) {
      DAT_013d1250 = '\x01';
      goto LAB_003b12cc;
    }
  }
  else {
LAB_003b12cc:
    pvVar2 = malloc(0x18);
    if (pvVar2 != (void *)0x0) {
      *(int *)((long)pvVar2 + 0x10) = __fildes;
      FUN_0053b280(&DAT_013d1258,pvVar2);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_013d1220);
      return 0;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_013d1220);
LAB_003b1308:
  close(__fildes);
  return 2;
}

