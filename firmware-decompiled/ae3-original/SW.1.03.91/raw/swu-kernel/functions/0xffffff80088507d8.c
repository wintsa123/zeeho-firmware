// 功能：功能未能确认；检查函数指针 DAT_ffffff800888e560 是否为空。
// rea decompile_all
// name: FUN_ffffff80088507d8
// address: 0xffffff80088507d8
// body: available
// range: 0xffffff80088507d8-0xffffff80088509ef inclusive
// range: 0xffffff80088509f4-0xffffff8008850b47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xffffff8008850a78 to 0xffffff80080fcb70 FUN_ffffff80080fcb70 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80088507d8(void)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_8;
  
  FUN_ffffff800801d2a0(&DAT_ffffff80089c4f80);
  FUN_ffffff8008852618();
  FUN_ffffff800885c9e8();
  uVar4 = daif;
  daif = uVar4 | 0x80;
  DAT_ffffff80089bd880 = 1;
  FUN_ffffff800885641c();
  FUN_ffffff80080fcfec(&DAT_ffffff8008781808,s_Linux_version_4_9_170__cfmoto_df_ffffff8008690070);
  FUN_ffffff8008852654(&local_8);
  DAT_ffffff80089e50d8 = 0;
  lVar2 = FUN_ffffff8008270990(&DAT_ffffff800888d560);
  _DAT_ffffff8008a9f028 = FUN_ffffff8008864fc4(lVar2 + 1,0,0,0,0xffffffff);
  lVar2 = FUN_ffffff8008270990(&DAT_ffffff800888d560);
  _DAT_ffffff8008a9f030 = FUN_ffffff8008864fc4(lVar2 + 1,0,0,0,0xffffffff);
  lVar2 = FUN_ffffff8008270990(local_8);
  uVar3 = FUN_ffffff8008864fc4(lVar2 + 1,0,0,0,0xffffffff);
  _DAT_ffffff8008a9f038 = uVar3;
  FUN_ffffff8008278568(_DAT_ffffff8008a9f028,&DAT_ffffff800888d560);
  FUN_ffffff8008278568(uVar3,local_8);
  FUN_ffffff800885bfec();
  FUN_ffffff8008862fc8();
  FUN_ffffff80088538dc();
  FUN_ffffff800885647c();
  FUN_ffffff800867f268(0,0);
  FUN_ffffff8008860a14();
  FUN_ffffff80080fcfec(&DAT_ffffff8008781810,&DAT_ffffff800888d560);
  FUN_ffffff8008850784();
  uVar4 = FUN_ffffff8008042548
                    (s_Booting_kernel_ffffff8008781830,_DAT_ffffff8008a9f038,
                     &PTR_DAT_ffffff800883e340,0x74,0xffffffff,0xffffffff,0,FUN_ffffff8008850558);
  if ((uVar4 != 0) && (uVar4 < 0xfffffffffffff001)) {
    FUN_ffffff8008042548
              (s_Setting_init_args_ffffff8008781840,uVar4,0,0,0xffffffff,0xffffffff,0,
               FUN_ffffff80088504e4);
  }
  FUN_ffffff800886009c();
  FUN_ffffff8008859dd8(0);
  FUN_ffffff80088573f0();
  FUN_ffffff8008866ecc();
  FUN_ffffff8008857564();
  FUN_ffffff8008852c50();
  FUN_ffffff8008854be0();
  FUN_ffffff8008865cb4();
  FUN_ffffff800886282c();
  FUN_ffffff8008854ed4();
  FUN_ffffff80088641e4();
  FUN_ffffff800886dc88();
  FUN_ffffff80088592e0();
  lVar2 = sp_el0;
  *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
  uVar3 = daif;
  if (((uint)uVar3 >> 7 & 1) == 0) {
    FUN_ffffff80080fcfec(s_Interrupts_were_enabled__very__e_ffffff8008781858);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80088509f0);
    (*pcVar1)();
  }
  FUN_ffffff800886dc40();
  FUN_ffffff80088570c0();
  FUN_ffffff800885a810();
  FUN_ffffff800885dbec();
  FUN_ffffff800886dcf8();
  FUN_ffffff800885a180();
  FUN_ffffff80088523a8();
  FUN_ffffff800885bb88();
  FUN_ffffff800885b0d0();
  FUN_ffffff800885b1bc();
  FUN_ffffff8008856674();
  FUN_ffffff800885b514();
  FUN_ffffff8008852bd0();
  FUN_ffffff800885bd7c();
  FUN_ffffff800885fd1c();
  FUN_ffffff800867f1b0();
  FUN_ffffff800885c018();
  uVar3 = daif;
  if (((uint)uVar3 >> 7 & 1) == 0) {
    FUN_ffffff80080fcfec(s_Interrupts_were_enabled_early_ffffff8008781890);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008850a50);
    (*pcVar1)();
  }
  DAT_ffffff80089bd880 = 0;
  uVar4 = daif;
  daif = uVar4 & 0xffffffffffffff7f;
  FUN_ffffff8008865b98();
  FUN_ffffff8008871acc();
  if (_DAT_ffffff8008a9f018 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_ffffff80080fcb70
              (s_Too_many_boot__s_vars_at___s__ffffff80087818b0,_DAT_ffffff8008a9f018,
               _DAT_ffffff8008a9f020);
  }
  if ((_DAT_ffffff8008a9f070 != 0) && (_DAT_ffffff8008a9f064 == 0)) {
    if ((ulong)((long)(((_DAT_ffffff8008a9f070 >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000) -
                      ((DAT_ffffff80087f04b0 >> 0xc) * -0x40 + -0x4100000000)) >> 6) <
        _DAT_ffffff8008ab1438) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087818d0);
      _DAT_ffffff8008a9f070 = 0;
    }
  }
  FUN_ffffff8008860728();
  if (DAT_ffffff800888e560 != (code *)0x0) {
    (*DAT_ffffff800888e560)();
  }
  FUN_ffffff8008055d68();
  FUN_ffffff8008003f88();
  FUN_ffffff8008857470();
  FUN_ffffff8008864148();
  FUN_ffffff80088507d4();
  FUN_ffffff8008857958();
  FUN_ffffff8008855ec8();
  FUN_ffffff8008855fbc();
  FUN_ffffff800886856c();
  FUN_ffffff8008866f50();
  FUN_ffffff800886044c();
  FUN_ffffff8008856da4();
  FUN_ffffff8008869320();
  FUN_ffffff8008868520();
  FUN_ffffff800885cad8();
  FUN_ffffff800885d334();
  FUN_ffffff800867eab8();
  return;
}

