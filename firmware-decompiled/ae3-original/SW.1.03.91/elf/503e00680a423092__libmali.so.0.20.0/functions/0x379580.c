// 功能：功能未能确认；可见对 LZCOUNT、DataMemoryBarrier 的调用。
// rea decompile_all
// name: FUN_00379580
// address: 0x379580
// body: available
// range: 0x379580-0x3796ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00379580(long param_1,byte param_2)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  undefined8 *__s;
  void *__s_00;
  long lVar7;
  uint uVar8;
  
  param_1 = param_1 + 0x84f90;
  __s = (undefined8 *)FUN_003a45c0(param_1,0x578);
  if (__s != (undefined8 *)0x0) {
    memset(__s,0,0x578);
    *(undefined4 *)(__s + 1) = 1;
    *__s = FUN_00379400;
    __s_00 = (void *)FUN_003a45c0(param_1,0x2b0);
    __s[0x7d] = __s_00;
    if (__s_00 != (void *)0x0) {
      uVar5 = param_2 | 0x40;
      memset(__s_00,0,0x2b0);
      FUN_0037f320(__s[0x7d]);
      *(undefined1 *)(__s[0x7d] + 0x2a8) = 1;
      if ((-uVar5 & uVar5) == 0) {
        return __s;
      }
      uVar8 = 0x1f - (int)LZCOUNT(-uVar5 & uVar5);
      if (5 < uVar8) {
        return __s;
      }
      do {
        lVar7 = FUN_003a45c0(param_1,0xb8);
        bVar3 = lVar7 != 0;
        if (bVar3) {
          FUN_003824e0(lVar7,uVar8);
          __s[(ulong)uVar8 + 3] = lVar7;
          *(byte *)((long)__s + 0x14) =
               (byte)(1 << (ulong)(uVar8 & 0x1f)) | *(byte *)((long)__s + 0x14);
        }
        uVar2 = uVar5 & (uVar5 - (1 << (ulong)(uVar8 + 1 & 0x1f)) ^ 0xffffffff);
        uVar8 = 0x1f - (int)LZCOUNT(uVar2);
      } while (((uVar2 != 0) && (uVar8 < 6)) && (bVar3));
      if (bVar3) {
        return __s;
      }
    }
    piVar1 = (int *)(__s + 1);
    do {
      iVar4 = *piVar1;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar4 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar4 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*__s)(__s);
      return (undefined8 *)0x0;
    }
  }
  return (undefined8 *)0x0;
}

