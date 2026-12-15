// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_009de014
// address: 0x9de014
// body: available
// range: 0x9de014-0x9de3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009de014(void)

{
  bool bVar1;
  int iVar2;
  void *__s1;
  long lVar3;
  undefined1 auVar4 [16];
  
  auVar4 = FUN_00f0c9c8();
  lVar3 = auVar4._8_8_;
  __s1 = auVar4._0_8_;
  if (lVar3 == 8) {
    iVar2 = memcmp(__s1,"copysign",8);
    bVar1 = iVar2 != 0;
  }
  else if (lVar3 == 9) {
    bVar1 = false;
    iVar2 = memcmp(__s1,"copysignf",9);
    if (iVar2 != 0) {
      iVar2 = memcmp(__s1,"copysignl",9);
      bVar1 = iVar2 != 0;
    }
  }
  else if (lVar3 == 4) {
    bVar1 = false;
    iVar2 = memcmp(__s1,&DAT_011d2060,4);
    if ((((((iVar2 != 0) && (iVar2 = memcmp(__s1,&LAB_012c2fe0,4), iVar2 != 0)) &&
          (iVar2 = memcmp(__s1,"fmax",4), iVar2 != 0)) &&
         ((iVar2 = memcmp(__s1,&DAT_011d2098,4), iVar2 != 0 &&
          (iVar2 = memcmp(__s1,&LAB_011d20a0,4), iVar2 != 0)))) &&
        (iVar2 = memcmp(__s1,&DAT_011d20a8,4), iVar2 != 0)) &&
       (iVar2 = memcmp(__s1,&LAB_011d20b0,4), iVar2 != 0)) {
      bVar1 = false;
      iVar2 = memcmp(__s1,"sqrt",4);
      if (((iVar2 != 0) && (iVar2 = memcmp(__s1,&DAT_011d20c8,4), iVar2 != 0)) &&
         ((iVar2 = memcmp(__s1,&LAB_011d20d0,4), iVar2 != 0 &&
          (((iVar2 = memcmp(__s1,"exp2",4), iVar2 != 0 &&
            (iVar2 = memcmp(__s1,&LAB_0128ca78,4), iVar2 != 0)) &&
           (iVar2 = memcmp(__s1,&LAB_011d20f0,4), iVar2 != 0)))))) {
        iVar2 = memcmp(__s1,&DAT_011d20f8,4);
        bVar1 = iVar2 != 0;
      }
    }
  }
  else if (lVar3 == 5) {
    bVar1 = false;
    iVar2 = memcmp(__s1,"fabsf",5);
    if ((((iVar2 != 0) && (iVar2 = memcmp(__s1,"fabsl",5), iVar2 != 0)) &&
        ((iVar2 = memcmp(__s1,"fminf",5), iVar2 != 0 &&
         ((iVar2 = memcmp(__s1,"fminl",5), iVar2 != 0 &&
          (iVar2 = memcmp(__s1,"fmaxf",5), iVar2 != 0)))))) &&
       (iVar2 = memcmp(__s1,"fmaxl",5), iVar2 != 0)) {
      bVar1 = false;
      iVar2 = memcmp(__s1,"sqrtf",5);
      if ((((iVar2 != 0) && (iVar2 = memcmp(__s1,"sqrtl",5), iVar2 != 0)) &&
          (iVar2 = memcmp(__s1,"exp2l",5), iVar2 != 0)) &&
         (((iVar2 = memcmp(__s1,"exp2f",5), iVar2 != 0 &&
           (iVar2 = memcmp(__s1,"floor",5), iVar2 != 0)) &&
          (iVar2 = memcmp(__s1,"round",5), iVar2 != 0)))) {
        iVar2 = memcmp(__s1,"llabs",5);
        bVar1 = iVar2 != 0;
      }
    }
  }
  else if (lVar3 == 3) {
    bVar1 = false;
    iVar2 = memcmp(__s1,"sin",3);
    if (((iVar2 != 0) && (iVar2 = memcmp(__s1,"cos",3), iVar2 != 0)) &&
       ((iVar2 = memcmp(__s1,"pow",3), iVar2 != 0 && (iVar2 = memcmp(__s1,"ffs",3), iVar2 != 0)))) {
      iVar2 = memcmp(__s1,"abs",3);
      bVar1 = iVar2 != 0;
    }
  }
  else if (lVar3 == 6) {
    iVar2 = memcmp(__s1,"floorf",6);
    bVar1 = iVar2 != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

