// 功能：功能未能确认；根据 *param_1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800827c1a8
// address: 0xffffff800827c1a8
// body: available
// range: 0xffffff800827c1a8-0xffffff800827c263 inclusive
// range: 0xffffff800827c268-0xffffff800827c293 inclusive
// range: 0xffffff800827c298-0xffffff800827c2f3 inclusive
// range: 0xffffff800827c2f8-0xffffff800827c32b inclusive
// range: 0xffffff800827c330-0xffffff800827c35b inclusive
// range: 0xffffff800827c360-0xffffff800827c3cb inclusive
// range: 0xffffff800827c3d0-0xffffff800827c3e3 inclusive
// range: 0xffffff800827c3e8-0xffffff800827c443 inclusive
// range: 0xffffff800827c448-0xffffff800827c45b inclusive
// range: 0xffffff800827c460-0xffffff800827c493 inclusive
// range: 0xffffff800827c498-0xffffff800827c4df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800827c1a8(char *param_1,ulong param_2,ulong param_3,short *param_4,ulong param_5)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar7 = (long)(param_5 << 0x20) >> 0x28;
  uVar3 = (int)param_5 >> 8;
  if (param_4 == (short *)0x0) {
    if (*param_1 != 'K') {
      if (uVar3 == 0xffffffff) {
        uVar3 = 0x10;
      }
      lVar5 = FUN_ffffff8008279f18
                        (param_2,param_3,&DAT_ffffff8008787430,
                         param_5 & 0xffffffff00000000 |
                         param_5 & 0xff | ((ulong)uVar3 & 0xffffff) << 8);
      return lVar5;
    }
switchD_ffffff800827c224_caseD_4b:
    lVar5 = FUN_ffffff800827aeb8(param_2,param_3,param_4,param_5);
  }
  else {
    switch(*param_1) {
    case 'B':
    case 'F':
    case 'S':
    case 'f':
    case 's':
      lVar5 = FUN_ffffff800827a430(param_2,param_3,param_4,param_5,param_1);
      break;
    case 'C':
      lVar5 = FUN_ffffff800827be20(param_2,param_3,param_4,param_5);
      break;
    case 'D':
      lVar5 = FUN_ffffff800827aff0(param_2,param_3,*(undefined8 *)(param_4 + 0xc),param_5,param_1);
      break;
    case 'E':
      lVar5 = FUN_ffffff800827adc0(param_2,param_3,param_4,param_5,param_1);
      break;
    case 'G':
      lVar5 = FUN_ffffff800827a2c8(param_2,param_3,param_4,param_1);
      break;
    case 'I':
    case 'i':
      cVar2 = param_1[1];
      if (cVar2 == '6') {
        lVar5 = FUN_ffffff800827aa38(param_2,param_3,param_4,param_5,param_1);
        return lVar5;
      }
      if (cVar2 == 'S') {
        if (*param_4 == 2) {
          lVar5 = FUN_ffffff800827aab0(param_2,param_3,param_4,param_5,param_1);
          return lVar5;
        }
        if (*param_4 == 10) {
          lVar5 = FUN_ffffff800827abc8(param_2,param_3,param_4,param_5,param_1);
          return lVar5;
        }
        lVar5 = FUN_ffffff8008279f18(param_2,param_3,s__invalid_address__ffffff80087a5ce8,param_5);
        return lVar5;
      }
      if (cVar2 == '4') {
        lVar5 = FUN_ffffff800827a168(param_2,param_3,param_4,param_5,param_1);
        return lVar5;
      }
    default:
      uVar6 = (uint)(param_5 >> 0x20) & 0xff;
      if (uVar3 == 0xffffffff) {
        uVar6 = uVar6 | 0x30;
        uVar7 = 0x10;
      }
      else {
        uVar6 = uVar6 | 0x20;
      }
      lVar5 = FUN_ffffff8008279380
                        (param_2,param_3,param_4,
                         param_5 & 0xffff000000000000 | 0x100000000000 |
                         param_5 & 0xff | (uVar7 & 0xffffff) << 8 | (ulong)uVar6 << 0x20);
      break;
    case 'K':
      goto switchD_ffffff800827c224_caseD_4b;
    case 'M':
    case 'm':
      lVar5 = FUN_ffffff800827a098(param_2,param_3,param_4,param_5,param_1);
      break;
    case 'N':
      lVar5 = FUN_ffffff800827c180(param_2,param_3,param_4,param_1);
      break;
    case 'R':
    case 'r':
      lVar5 = FUN_ffffff800827a4c0(param_2,param_3,param_4,param_5,param_1);
      break;
    case 'U':
      lVar5 = FUN_ffffff800827a1b8(param_2,param_3,param_4,param_5,param_1);
      break;
    case 'V':
      puVar1 = *(undefined8 **)(param_4 + 4);
      lVar5 = param_3 - param_2;
      if (param_3 <= param_2) {
        lVar5 = 0;
      }
      local_40 = *puVar1;
      uStack_38 = puVar1[1];
      local_30 = puVar1[2];
      uStack_28 = puVar1[3];
      local_20 = local_40;
      uStack_18 = uStack_38;
      local_10 = local_30;
      uStack_8 = uStack_28;
      iVar4 = FUN_ffffff800827c4e0(param_2,lVar5,*(undefined8 *)param_4,&local_40);
      lVar5 = param_2 + (long)iVar4;
      break;
    case 'a':
      lVar5 = FUN_ffffff800827c168(param_2,param_3,param_4,param_1);
      break;
    case 'b':
      if (param_1[1] == 'l') {
        lVar5 = FUN_ffffff800827be70();
      }
      else {
        lVar5 = FUN_ffffff800827bfa0(param_2,param_3,param_4,param_5);
      }
      break;
    case 'd':
      lVar5 = FUN_ffffff800827aff0(param_2,param_3,param_4,param_5,param_1);
      break;
    case 'g':
      lVar5 = FUN_ffffff800827c070
                        (param_2,param_3,param_4 + 0x3c,*(undefined8 *)(param_4 + 0x44),param_5);
      break;
    case 'h':
      lVar5 = FUN_ffffff8008279fa0(param_2,param_3,param_4,param_5,param_1);
    }
  }
  return lVar5;
}

