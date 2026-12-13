// 功能：功能未能确认；检查 *param_6 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800867ee30
// address: 0xffffff800867ee30
// body: available
// range: 0xffffff800867ee30-0xffffff800867ef8b inclusive
// range: 0xffffff800867ef90-0xffffff800867efcb inclusive
// range: 0xffffff800867efd0-0xffffff800867f09b inclusive
// range: 0xffffff800867f0a0-0xffffff800867f0b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800867ee30
               (uint param_1,uint param_2,int param_3,undefined8 param_4,undefined8 param_5,
               ulong *param_6)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  ulong *puVar6;
  int iVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  undefined4 local_c;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    return 0xffffffea;
  }
  if ((int)param_1 < 0) {
    uVar3 = FUN_ffffff8008026f58(param_2);
    FUN_ffffff8008681820(&DAT_ffffff80089d3210);
    uVar2 = FUN_ffffff800827f140(0xffffff8008aaa6a0,0x2044,uVar3,param_3,0,0);
  }
  else {
    if (param_1 < param_2) {
      return 0xffffffea;
    }
    FUN_ffffff8008681820(&DAT_ffffff80089d3210);
    uVar2 = FUN_ffffff800827f140(0xffffff8008aaa6a0,0x2044,param_1,param_3,0,0);
    if (param_1 != uVar2) {
      uVar2 = 0xffffffef;
      goto LAB_ffffff800867eec4;
    }
  }
  uVar1 = param_3 + uVar2;
  if (DAT_ffffff80089d3238 < uVar1) {
    if (0x2044 < uVar1) {
LAB_ffffff800867f060:
      uVar2 = 0xfffffff4;
      goto LAB_ffffff800867eec4;
    }
    DAT_ffffff80089d3238 = uVar1;
    if (param_6 != (ulong *)0x0) goto LAB_ffffff800867ef68;
    uVar10 = (ulong)(param_3 - 1);
    local_c = 0;
  }
  else {
    if (param_6 != (ulong *)0x0) {
LAB_ffffff800867ef68:
      if ((*param_6 & 0xf) != 0) {
        uVar10 = (ulong)(param_3 - 1);
        puVar9 = param_6;
        do {
          puVar9 = puVar9 + 1;
          if (param_6 + uVar10 + 1 == puVar9) {
            local_c = 0x200000;
            goto LAB_ffffff800867efb0;
          }
        } while ((*puVar9 & 0xf) != 0);
      }
      uVar2 = 0xffffffea;
      goto LAB_ffffff800867eec4;
    }
    uVar10 = (ulong)(param_3 - 1);
    local_c = 0;
  }
LAB_ffffff800867efb0:
  lVar8 = 0;
  puVar9 = (ulong *)0x0;
  do {
    iVar7 = (int)lVar8;
    iVar5 = uVar2 + iVar7;
    lVar8 = lVar8 + 1;
    puVar6 = param_6;
    if (param_6 != (ulong *)0x0) {
      puVar6 = param_6 + 1;
      FUN_ffffff80082858d0(param_6,4,0);
      puVar9 = param_6;
    }
    lVar4 = FUN_ffffff800807be70(iVar5,local_c,puVar9,param_5);
    if (lVar4 == 0) {
      iVar5 = iVar7 + -1;
      if (iVar7 != 0) {
        do {
          iVar7 = iVar5 + uVar2;
          iVar5 = iVar5 + -1;
          FUN_ffffff800807bd40(iVar7);
        } while (iVar5 != -1);
      }
      goto LAB_ffffff800867f060;
    }
    FUN_ffffff8008276b20(&DAT_ffffff80089d3200,iVar5,0,lVar4);
    FUN_ffffff800807b8f8(iVar5,lVar4);
    param_6 = puVar6;
  } while (lVar8 != uVar10 + 1);
  FUN_ffffff800827eab8(0xffffff8008aaa6a0,uVar2,param_3);
LAB_ffffff800867eec4:
  FUN_ffffff8008681908(&DAT_ffffff80089d3210);
  return uVar2;
}

