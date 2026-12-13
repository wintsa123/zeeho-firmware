// 功能：功能未能确认；检查函数指针 _DAT_ffffff8008a9fd90 是否为空。
// rea decompile_all
// name: FUN_ffffff80080fcb70
// address: 0xffffff80080fcb70
// body: available
// range: 0xffffff80080fcb70-0xffffff80080fcecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080fcb70
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  undefined1 *local_80;
  undefined1 *puStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_38 = param_2;
  uStack_30 = param_3;
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  FUN_ffffff8008014090();
  cVar3 = DAT_ffffff8008a9f97c;
  uVar7 = daif;
  daif = uVar7 | 0x80;
  lVar9 = tpidr_el1;
  Hint_Prefetch(0xffffff80089c84d8,2,0,1);
  do {
    iVar10 = DAT_ffffff80089c84d8;
    if (DAT_ffffff80089c84d8 != -1) goto LAB_ffffff80080fcbf8;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0xffffff80089c84d8,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      DAT_ffffff80089c84d8 = *(int *)(&DAT_ffffff8008978018 + lVar9);
    }
  } while (cVar1 != '\0');
  DataMemoryBarrier(2,3);
  iVar10 = -1;
LAB_ffffff80080fcbf8:
  if (iVar10 != -1 && *(int *)(&DAT_ffffff8008978018 + lVar9) != iVar10) {
    FUN_ffffff800801f850();
  }
  if (DAT_ffffff80089d30c8 != 0) {
    DAT_ffffff80089d30c8 = 0xf;
  }
  FUN_ffffff800827e560(1);
  local_70 = auStack_40;
  uStack_68 = 0xffffffc8;
  local_80 = (undefined1 *)register0x00000008;
  puStack_78 = (undefined1 *)register0x00000008;
  FUN_ffffff800827c4e0(0xffffff8008a9f980,0x400,param_1,&local_80);
  FUN_ffffff80080fcfec(&DAT_ffffff8008786c98,0xffffff8008a9f980);
  if ((((uint)_DAT_ffffff8008a9f950 >> 7 & 1) == 0) && (_DAT_ffffff8008aa3cb4 < 2)) {
    FUN_ffffff8008271810();
  }
  if (cVar3 == '\0') {
    FUN_ffffff8008011118();
  }
  else {
    FUN_ffffff800801f890();
  }
  FUN_ffffff8008044ec0(0xffffff8008a9fd80,0,0xffffff8008a9f980);
  FUN_ffffff800807b520(1);
  FUN_ffffff8008349500();
  FUN_ffffff800807ad18();
  FUN_ffffff800827e070();
  FUN_ffffff800807ada8();
  if (_DAT_ffffff8008a9fd90 == (code *)0x0) {
    _DAT_ffffff8008a9fd90 = FUN_ffffff800801f628;
  }
  uVar8 = 0;
  lVar9 = 0;
  if (0 < _DAT_ffffff8008a9fd98) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008786cc0);
    for (lVar6 = 0; lVar6 < _DAT_ffffff8008a9fd98 * 1000; lVar6 = lVar6 + 100) {
      if (lVar9 <= lVar6) {
        uVar8 = uVar8 ^ 1;
        lVar9 = (*_DAT_ffffff8008a9fd90)(uVar8);
        lVar6 = lVar6 + lVar9;
        lVar9 = lVar6 + 200;
      }
      lVar11 = 0x65;
      while (lVar11 = lVar11 + -1, lVar11 != 0) {
        FUN_ffffff800826ffd8(0x418958);
      }
    }
  }
  if (_DAT_ffffff8008a9fd98 != 0) {
    FUN_ffffff8008046220();
  }
  FUN_ffffff80080fcfec(&DAT_ffffff8008786ce0,0xffffff8008a9f980);
  if (_DAT_ffffff8008a9fd9c != 0) {
    uVar7 = 0;
    FUN_ffffff80080fcfec(&DAT_ffffff8008786d10);
    FUN_ffffff8008323870();
    FUN_ffffff80080fcfec(&DAT_ffffff8008786d28);
    FUN_ffffff800801a5f0();
    FUN_ffffff80080fcfec(&DAT_ffffff8008786d40);
    while( true ) {
      uVar4 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
      uVar5 = (uint)uVar7;
      if (uVar4 <= uVar5) break;
      lVar6 = tpidr_el1;
      if (uVar5 != *(uint *)(&DAT_ffffff8008978018 + lVar6)) {
        iVar10 = 500;
        do {
          if (((&DAT_ffffff80089bd8c8)[(int)uVar5 / 0x40] & 1L << (uVar7 & 0x3f)) == 0)
          goto LAB_ffffff80080fce60;
          lVar6 = 0xb;
          while (lVar6 = lVar6 + -1, lVar6 != 0) {
            FUN_ffffff800826ffd8(0x418958);
          }
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        FUN_ffffff80080fcfec(&DAT_ffffff8008786d70,uVar7);
      }
LAB_ffffff80080fce60:
      uVar7 = (ulong)(uVar5 + 1);
    }
    FUN_ffffff80080fcfec(&DAT_ffffff8008786d58);
    FUN_ffffff8008322af8();
  }
  uVar7 = daif;
  daif = uVar7 & 0xffffffffffffff7f;
  lVar6 = 0;
  do {
    if (lVar9 <= lVar6) {
      uVar8 = uVar8 ^ 1;
      lVar9 = (*_DAT_ffffff8008a9fd90)(uVar8);
      lVar6 = lVar6 + lVar9;
      lVar9 = lVar6 + 200;
    }
    lVar11 = 0x65;
    while (lVar11 = lVar11 + -1, lVar11 != 0) {
      FUN_ffffff800826ffd8(0x418958);
    }
    lVar6 = lVar6 + 100;
  } while( true );
}

