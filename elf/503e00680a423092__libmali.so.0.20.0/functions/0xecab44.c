// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00ecab44
// address: 0xecab44
// body: available
// range: 0xecab44-0xecad2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00ecab44(long *param_1,undefined8 *param_2,long param_3)

{
  char cVar1;
  undefined8 uVar2;
  char *__dest;
  ulong __n;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  FUN_00f0c9c8(param_3);
  cVar1 = FUN_00ee74c8();
  if (cVar1 != '\0') {
    cVar1 = FUN_00ee4ad4();
    lVar4 = param_2[1];
    if (cVar1 == '\0') {
      uVar2 = FUN_0101f278(*param_2,lVar4,*(undefined8 *)(lVar4 + -0x18));
      FUN_00e761d8(param_3,uVar2,0);
    }
    else {
      lVar4 = FUN_0101f278(*param_2,lVar4,*(undefined8 *)(lVar4 + -0x18));
      if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 0xc) {
        lVar4 = FUN_0101f278(lVar4," (function: ",0xc);
      }
      else {
        builtin_strncpy(*(char **)(lVar4 + 0x18)," (function: ",0xc);
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 0xc;
      }
      auVar5 = FUN_00f0c9c8(param_3);
      __n = auVar5._8_8_;
      __dest = *(char **)(lVar4 + 0x18);
      uVar3 = *(long *)(lVar4 + 0x10) - (long)__dest;
      if (uVar3 < __n) {
        lVar4 = FUN_0101f278(lVar4,auVar5._0_8_,__n);
        __dest = *(char **)(lVar4 + 0x18);
        uVar3 = *(long *)(lVar4 + 0x10) - (long)__dest;
      }
      else if (__n != 0) {
        memcpy(__dest,auVar5._0_8_,__n);
        __dest = (char *)(*(long *)(lVar4 + 0x18) + __n);
        *(char **)(lVar4 + 0x18) = __dest;
        uVar3 = *(long *)(lVar4 + 0x10) - (long)__dest;
      }
      if (uVar3 < 2) {
        lVar4 = FUN_0101f278(lVar4,")\n",2);
      }
      else {
        __dest[0] = ')';
        __dest[1] = '\n';
        *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 2;
      }
      FUN_00e742c0(*(undefined8 *)(param_3 + 0x28),lVar4,0,0,0);
    }
  }
  *param_1 = (long)(param_1 + 4);
  param_1[1] = (long)(param_1 + 4);
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  param_1[6] = (long)(param_1 + 10);
  *(undefined4 *)(param_1 + 2) = 2;
  param_1[7] = (long)(param_1 + 10);
  *(undefined4 *)(param_1 + 8) = 2;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x14) = 1;
  param_1[4] = (long)&DAT_013f9c10;
  return param_1;
}

