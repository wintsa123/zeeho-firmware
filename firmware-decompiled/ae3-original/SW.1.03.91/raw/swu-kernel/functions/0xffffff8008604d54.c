// 功能：功能未能确认；检查条件 *param_3 == 0。
// rea decompile_all
// name: FUN_ffffff8008604d54
// address: 0xffffff8008604d54
// body: available
// range: 0xffffff8008604d54-0xffffff8008604e0b inclusive
// range: 0xffffff8008604e10-0xffffff8008604e4b inclusive
// range: 0xffffff8008604e50-0xffffff8008605067 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008604d54(undefined8 param_1,long param_2,byte *param_3,undefined2 param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  if ((((uint)*(undefined8 *)(param_2 + 0xf08) >> 0x17 & 1) == 0) &&
     ((*(ulong *)(param_2 + 0xf08) >> 0x20 & 1) == 0)) {
    uVar6 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),6,0xb);
    return uVar6;
  }
  bVar1 = *param_3;
  if (2 < bVar1) {
LAB_ffffff8008604e60:
    uVar6 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),6,0xd);
    return uVar6;
  }
  uVar2 = *(ushort *)(param_3 + 1);
  uVar3 = (uint)uVar2;
  if (bVar1 == 0) {
    if (uVar3 != 0) goto LAB_ffffff8008604e60;
    FUN_ffffff8008681820(param_2 + 0x10);
    if ((*(ulong *)(param_2 + 0x40) & 1) != 0) {
LAB_ffffff8008604e50:
      if ((((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) != 0) && (uVar3 != 0))
      goto LAB_ffffff8008604e30;
    }
LAB_ffffff8008604dc0:
    lVar5 = FUN_ffffff8008627580(3,6,param_2);
    if ((lVar5 == 0) && (lVar5 = FUN_ffffff8008627580(3,7,param_2), lVar5 == 0)) {
      if (((uint)*(undefined8 *)(param_2 + 0xf08) >> 0x1a & 1) == 0) {
        uVar6 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),6,0xb);
        uVar6 = uVar6 & 0xffffffff;
      }
      else {
        if (((*(ulong *)(param_2 + 0x40) & 1) == 0) ||
           (((uint)*(undefined8 *)(param_2 + 0xf08) >> 2 & 1) != 0)) {
          if ((uint)(*param_3 != 0) != ((uint)(*(ulong *)(param_2 + 0xf08) >> 0x1b) & 1)) {
            FUN_ffffff800826f420(0x1b,param_2 + 0xf08);
            uVar3 = FUN_ffffff80086009d8(param_1,6,param_2);
            uVar6 = (ulong)uVar3;
            if (-1 < (int)uVar3) {
              uVar6 = FUN_ffffff80086004d0(param_2,param_1);
              uVar6 = uVar6 & 0xffffffff;
            }
            goto LAB_ffffff8008604dec;
          }
        }
        else {
          if (((uint)(*param_3 != 0) != ((uint)(*(ulong *)(param_2 + 0xf08) >> 0x1b) & 1)) ||
             ((uint)(*param_3 == 2) != ((uint)(*(ulong *)(param_2 + 0xf08) >> 0x1c) & 1))) {
            lVar5 = FUN_ffffff8008627738(param_1,6,param_2,param_3,param_4);
            if (lVar5 == 0) {
              uVar6 = 0xfffffff4;
            }
            else {
              lVar5 = param_2 + 0xf08;
              FUN_ffffff800803d568(param_2 + 0x708);
              *(ushort *)(param_2 + 0x700) = uVar2;
              if (*param_3 == 0) {
                FUN_ffffff800826f450(0x1b,lVar5);
              }
              else {
                FUN_ffffff800826f480(0x1b,lVar5);
              }
              if (*param_3 == 2) {
                FUN_ffffff800826f480(0x1c,lVar5);
              }
              else {
                FUN_ffffff800826f450();
              }
              uVar6 = 0;
              FUN_ffffff800803bec0(4,*(undefined8 *)(param_2 + 0x658),param_2 + 0x908);
            }
            goto LAB_ffffff8008604dec;
          }
          FUN_ffffff800803d568(param_2 + 0x708);
          *(ushort *)(param_2 + 0x700) = uVar2;
          if (*param_3 != 0 && uVar3 != 0) {
            iVar4 = FUN_ffffff800808f218(uVar3 * 1000);
            FUN_ffffff800803c1d0(4,*(undefined8 *)(param_2 + 0x658),param_2 + 0x708,(long)iVar4);
          }
        }
        uVar6 = FUN_ffffff80086009d8(param_1,6,param_2);
        uVar6 = uVar6 & 0xffffffff;
      }
    }
    else {
      uVar6 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),6,10);
      uVar6 = uVar6 & 0xffffffff;
    }
  }
  else {
    if (bVar1 == 2 && uVar3 == 0) goto LAB_ffffff8008604e60;
    FUN_ffffff8008681820(param_2 + 0x10);
    if ((*(ulong *)(param_2 + 0x40) & 1) != 0) goto LAB_ffffff8008604e50;
    if (uVar3 == 0) goto LAB_ffffff8008604dc0;
LAB_ffffff8008604e30:
    uVar6 = FUN_ffffff80086272a8(param_1,*(undefined2 *)(param_2 + 0x48),6,0xf);
    uVar6 = uVar6 & 0xffffffff;
  }
LAB_ffffff8008604dec:
  FUN_ffffff8008681908(param_2 + 0x10);
  return uVar6;
}

