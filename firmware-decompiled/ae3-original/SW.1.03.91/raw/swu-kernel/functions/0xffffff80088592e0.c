// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80088592e0
// address: 0xffffff80088592e0
// body: available
// range: 0xffffff80088592e0-0xffffff80088596ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80088592e0(void)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int local_4;
  
  lVar7 = 0;
  do {
    puVar1 = &DAT_ffffff80089b5280 + lVar7;
    lVar7 = lVar7 + 0x18;
    FUN_ffffff800806d8e8(puVar1,s_bit_wait_table___i_ffffff8008789a88,0xffffff8008aa30f0);
  } while (lVar7 != 0x1800);
  if ((long)DAT_ffffff80089bda00 << 4 != 0) {
    _DAT_ffffff8008aa31b8 = FUN_ffffff8008150d68((long)DAT_ffffff80089bda00 << 4,0x2008000);
    _DAT_ffffff8008aa31c0 = _DAT_ffffff8008aa31b8 + (long)DAT_ffffff80089bda00 * 8;
  }
  lVar7 = (long)DAT_ffffff80089cf404 * 1000;
  if (DAT_ffffff80089cf404 < 0) {
    lVar7 = -1;
  }
  FUN_ffffff800806b230(0xffffff8008aa3400,(ulong)DAT_ffffff80089d0080 * 1000,lVar7);
  local_4 = -1;
  lVar7 = (long)DAT_ffffff80089cf404 * 1000;
  if (DAT_ffffff80089cf404 < 0) {
    lVar7 = -1;
  }
  FUN_ffffff800806d530(0xffffff8008aa3468,(ulong)DAT_ffffff80089d0080 * 1000,lVar7);
  FUN_ffffff800804cb90(&DAT_ffffff8008aa29a8);
  _DAT_ffffff8008aa29a8 = 1;
  DAT_ffffff80089bd928 = FUN_ffffff8008127c68(s_task_group_ffffff8008789aa0,0x180,0x80,0,0);
  _DAT_ffffff8008aa3218 = PTR_DAT_ffffff80089d0088;
  *(undefined1 **)(PTR_DAT_ffffff80089d0088 + 8) = &DAT_ffffff8008aa3218;
  PTR_DAT_ffffff80089d0088 = &DAT_ffffff8008aa3218;
  _DAT_ffffff8008aa3240 = &DAT_ffffff8008aa3240;
  _DAT_ffffff8008aa3248 = &DAT_ffffff8008aa3240;
  _DAT_ffffff8008aa3220 = &PTR_DAT_ffffff80089d0088;
  _DAT_ffffff8008aa3230 = &DAT_ffffff8008aa3230;
  _DAT_ffffff8008aa3238 = &DAT_ffffff8008aa3230;
  FUN_ffffff8008859844(&DAT_ffffff80089c4f80);
  while( true ) {
    local_4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(local_4 + 1));
    if (DAT_ffffff80089bda00 <= local_4) break;
    lVar7 = (&DAT_ffffff80089be8c8)[local_4];
    *(undefined2 *)(&DAT_ffffff8008983700 + lVar7) = 0;
    *(undefined2 *)(&DAT_ffffff8008983702 + lVar7) = 0;
    *(undefined4 *)(&DAT_ffffff8008983704 + lVar7) = 0;
    *(undefined8 *)(&DAT_ffffff8008984060 + lVar7) = 0;
    *(long *)(&DAT_ffffff8008984058 + lVar7) = DAT_ffffff80089b6a80 + 0x4e3;
    FUN_ffffff80080678a0(&DAT_ffffff8008983768 + lVar7);
    FUN_ffffff800806b290(&DAT_ffffff8008983858 + lVar7);
    FUN_ffffff800806d600(&DAT_ffffff8008983f00 + lVar7);
    puVar1 = &DAT_ffffff8008983f48 + lVar7;
    *(undefined **)(&DAT_ffffff8008983f48 + lVar7) = puVar1;
    *(undefined **)(&DAT_ffffff8008983f50 + lVar7) = puVar1;
    *(undefined **)(&DAT_ffffff8008983f58 + lVar7) = puVar1;
    _DAT_ffffff8008aa31c8 = 0x100000;
    FUN_ffffff8008062850(0xffffff8008aa3258);
    FUN_ffffff8008067d00(0xffffff8008aa3100,&DAT_ffffff8008983768 + lVar7,0,local_4,0);
    *(undefined8 *)(&DAT_ffffff8008983718 + lVar7) = 0;
    *(undefined8 *)(&DAT_ffffff8008983720 + lVar7) = 0;
    *(long *)(&DAT_ffffff8008983f80 + lVar7) = DAT_ffffff80089b6a80;
    uVar5 = _DAT_ffffff8008aa3410;
    uVar4 = (ulong)DAT_ffffff8008699650;
    *(undefined8 *)(&DAT_ffffff8008983728 + lVar7) = 0;
    *(undefined8 *)(&DAT_ffffff8008983ef0 + lVar7) = uVar5;
    *(undefined8 *)(&DAT_ffffff8008983708 + lVar7) = 0;
    *(undefined8 *)(&DAT_ffffff8008983710 + lVar7) = 0;
    *(undefined8 *)(&DAT_ffffff8008983fc0 + lVar7) = 0x400;
    *(undefined8 *)(&DAT_ffffff8008983fc8 + lVar7) = 0x400;
    *(undefined8 *)(&DAT_ffffff8008983fb0 + lVar7) = 0;
    *(undefined8 *)(&DAT_ffffff8008983fb8 + lVar7) = 0;
    *(undefined **)(&DAT_ffffff8008984020 + lVar7) = &DAT_ffffff8008984020 + lVar7;
    *(ulong *)(&DAT_ffffff8008984048 + lVar7) = (uVar4 & 0x7fffffff) << 1;
    *(ulong *)(&DAT_ffffff8008984050 + lVar7) = uVar4;
    *(undefined8 *)(&DAT_ffffff8008983fd0 + lVar7) = 0;
    *(undefined4 *)(&DAT_ffffff8008983fdc + lVar7) = 0;
    *(undefined4 *)(&DAT_ffffff8008983fe0 + lVar7) = 0;
    *(undefined8 *)(&DAT_ffffff8008983fe8 + lVar7) = 0;
    *(int *)(&DAT_ffffff8008984018 + lVar7) = local_4;
    *(undefined4 *)(&DAT_ffffff800898401c + lVar7) = 0;
    *(undefined8 *)(&DAT_ffffff8008984040 + lVar7) = 0;
    *(undefined **)(&DAT_ffffff8008984028 + lVar7) = &DAT_ffffff8008984020 + lVar7;
    FUN_ffffff800804cf60(&DAT_ffffff8008983700 + lVar7,&DAT_ffffff8008aa29a8);
    *(undefined4 *)(&DAT_ffffff8008984068 + lVar7) = 0;
    *(long *)(&DAT_ffffff8008983738 + lVar7) = DAT_ffffff80089b6a80;
    *(undefined8 *)(&DAT_ffffff8008983740 + lVar7) = 0;
    *(code **)(&DAT_ffffff8008984078 + lVar7) = FUN_ffffff800804c718;
    *(undefined **)(&DAT_ffffff8008984080 + lVar7) = &DAT_ffffff8008983700 + lVar7;
    *(undefined4 *)(&DAT_ffffff8008984088 + lVar7) = 0;
    FUN_ffffff80080938e0(lVar7 + -0x7ff767bf70,1);
    *(undefined4 *)(&DAT_ffffff8008983fa8 + lVar7) = 0;
    *(code **)(&DAT_ffffff80089840b8 + lVar7) = FUN_ffffff800804d0e0;
  }
  if (DAT_ffffff80089c5258 == 5) {
    DAT_ffffff80089c5000 = 0xc00;
    DAT_ffffff80089c5008 = 0x55555555;
  }
  else {
    DAT_ffffff80089c5008 =
         *(undefined4 *)(&DAT_ffffff80086992a0 + (long)(DAT_ffffff80089c4fec + -100) * 4);
    DAT_ffffff80089c5000 =
         (long)(*(int *)(&DAT_ffffff8008699200 + (long)(DAT_ffffff80089c4fec + -100) * 4) << 10);
  }
  Hint_Prefetch(0xffffff80089e4e5c,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(0xffffff80089e4e5c,0x10);
    if (bVar3) {
      cVar2 = ExclusiveMonitorsStatus();
      DAT_ffffff80089e4e5c = DAT_ffffff80089e4e5c + 1;
    }
  } while (cVar2 != '\0');
  lVar7 = tpidr_el1;
  uVar5 = sp_el0;
  FUN_ffffff8008052ce8(uVar5,*(undefined4 *)(&DAT_ffffff8008978018 + lVar7));
  _DAT_ffffff8008aa2990 = 0;
  _DAT_ffffff8008aa3320 = DAT_ffffff80089b6a80 + 0x4e3;
  FUN_ffffff8008857ac8();
  lVar7 = tpidr_el1;
  lVar6 = (&DAT_ffffff80089be8c8)[*(uint *)(&DAT_ffffff8008978018 + lVar7)];
  uVar5 = FUN_ffffff8008055d78(*(uint *)(&DAT_ffffff8008978018 + lVar7));
  *(undefined8 *)(&DAT_ffffff8008984038 + lVar6) = uVar5;
  FUN_ffffff80088596f0();
  DAT_ffffff80089bd934 = 1;
  return;
}

