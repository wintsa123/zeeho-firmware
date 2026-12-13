// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80083dd9c8
// address: 0xffffff80083dd9c8
// body: available
// range: 0xffffff80083dd9c8-0xffffff80083dda5b inclusive
// range: 0xffffff80083dda60-0xffffff80083ddb33 inclusive
// range: 0xffffff80083ddb38-0xffffff80083ddb53 inclusive
// range: 0xffffff80083ddb58-0xffffff80083ddb6b inclusive
// range: 0xffffff80083ddb70-0xffffff80083ddc5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80083dd9c8(undefined4 param_1,int param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined4 uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff80083da0b8(param_1);
  if (lVar5 == 0) {
    return (long *)0xffffffffffffffed;
  }
  if ((param_2 < 0) || (*(int *)(lVar5 + 0x75c) <= param_2)) {
    plVar7 = (long *)0xffffffffffffffea;
    uVar8 = 0xffffffea;
  }
  else {
    plVar6 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x10);
    if (plVar6 == (long *)0x0) {
      plVar7 = (long *)&DAT_fffffffffffffff4;
      uVar8 = 0xfffffff4;
    }
    else {
      cVar3 = FUN_ffffff80080abf30(0);
      if (cVar3 == '\0') {
        plVar7 = (long *)0xffffffffffffffed;
        uVar8 = 0xffffffed;
      }
      else {
        lVar1 = lVar5 + 0x738;
        FUN_ffffff8008683b40(lVar1);
        lVar9 = *(long *)(lVar5 + (long)param_2 * 8 + 0x330);
        if (lVar9 == 0) {
          plVar7 = (long *)0xffffffffffffffed;
          uVar8 = 0xffffffed;
        }
        else {
          switch(param_3) {
          case 1:
            if (*(int *)(lVar9 + 0x330) == 0) {
              *(int *)(lVar9 + 0x328) = *(int *)(lVar9 + 0x328) + 1;
              goto switchD_ffffff80083ddb84_default;
            }
            break;
          case 2:
            if ((*(int *)(lVar9 + 0x330) == 0) && (*(int *)(lVar9 + 0x32c) < 1)) {
              *(int *)(lVar9 + 0x32c) = *(int *)(lVar9 + 0x32c) + 1;
              goto switchD_ffffff80083ddb84_default;
            }
            break;
          case 3:
            if (((*(int *)(lVar9 + 0x330) == 0) && (*(long *)(lVar9 + 0x328) == 0)) &&
               (*(int *)(lVar9 + 0x334) == 0)) {
              *(undefined4 *)(lVar9 + 0x330) = 1;
              goto switchD_ffffff80083ddb84_default;
            }
            break;
          case 4:
            if (*(long *)(lVar9 + 0x330) == 0) {
              *(undefined4 *)(lVar9 + 0x334) = 1;
              goto switchD_ffffff80083ddb84_default;
            }
            break;
          default:
switchD_ffffff80083ddb84_default:
            lVar2 = lVar5 + 0x12a0;
            FUN_ffffff8008370450(lVar9);
            *(int *)(lVar9 + 0x324) = *(int *)(lVar9 + 0x324) + 1;
            FUN_ffffff8008683fb8(lVar1);
            *plVar6 = lVar9;
            *(undefined4 *)(plVar6 + 1) = param_3;
            FUN_ffffff8008681820(lVar2);
            if ((*(byte *)(lVar9 + 0x410) & 1) == 0) {
              iVar4 = FUN_ffffff80083e7948(lVar5,param_2);
              if (iVar4 < 0) {
                FUN_ffffff8008681908(lVar2);
                FUN_ffffff80083dd078(plVar6);
                return (long *)(long)iVar4;
              }
              if (iVar4 == 1) {
                FUN_ffffff80083e7bb8
                          (lVar5,s_volume__d_on_UBI_device__d_is_co_ffffff80087c67b0,param_2,
                           *(undefined4 *)(lVar5 + 0x318));
                *(byte *)(lVar9 + 0x410) = *(byte *)(lVar9 + 0x410) | 2;
              }
              *(byte *)(lVar9 + 0x410) = *(byte *)(lVar9 + 0x410) | 1;
            }
            FUN_ffffff8008681908(lVar2);
            return plVar6;
          }
          plVar7 = (long *)0xfffffffffffffff0;
          uVar8 = 0xfffffff0;
        }
        FUN_ffffff8008683fb8(lVar1);
        FUN_ffffff80080ac0f8(0);
      }
      FUN_ffffff8008151e68(plVar6);
    }
  }
  FUN_ffffff80083da158(lVar5);
  FUN_ffffff80083e7c88
            (lVar5,s_cannot_open_device__d__volume__d_ffffff80087c67f8,param_1,param_2,uVar8);
  return plVar7;
}

