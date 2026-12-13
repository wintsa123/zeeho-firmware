// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80086148c0
// address: 0xffffff80086148c0
// body: available
// range: 0xffffff80086148c0-0xffffff800861490b inclusive
// range: 0xffffff8008614910-0xffffff800861495b inclusive
// range: 0xffffff8008614960-0xffffff8008614a7b inclusive
// range: 0xffffff8008614a80-0xffffff8008614b2b inclusive
// range: 0xffffff8008614b30-0xffffff8008614ba3 inclusive
// range: 0xffffff8008614ba8-0xffffff8008614bb3 inclusive
// range: 0xffffff8008614bb8-0xffffff8008614c03 inclusive
// range: 0xffffff8008614c08-0xffffff8008614c57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80086148c0(long param_1,byte *param_2,long param_3,undefined1 param_4)

{
  uint uVar1;
  short sVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  switch(param_4) {
  case 8:
    uVar4 = FUN_ffffff800860fd40(param_1,*(undefined2 *)(param_2 + 4));
    switch(uVar4) {
    case 0:
      FUN_ffffff80086133f8(param_1,param_2,0,3);
      if (((uint)*(undefined8 *)(param_1 + 0xa8) >> 5 & 1) == 0) {
        uVar1 = *(ushort *)(param_1 + 0x8a) + 1;
        sVar2 = 0;
        if (uVar1 != 0) {
          sVar2 = (short)((*(ushort *)(param_2 + 4) + 1) / uVar1);
        }
        sVar2 = (short)(*(ushort *)(param_2 + 4) + 1) - sVar2 * (short)uVar1;
        *(short *)(param_1 + 0xc2) = sVar2;
        *(short *)(param_1 + 0xc4) = sVar2;
        iVar5 = FUN_ffffff8008610f88(param_1,param_3,param_2);
        if (iVar5 != 0) {
          return iVar5;
        }
        if (((*param_2 >> 2 & 1) != 0) &&
           (iVar5 = FUN_ffffff800826f4f0(6,param_1 + 0xa8), iVar5 == 0)) {
          *param_2 = *param_2 & 0xfb;
          FUN_ffffff8008612650(param_1,param_2);
          FUN_ffffff8008612a40(param_1);
        }
        if (((uint)*(undefined8 *)(param_1 + 0xa8) >> 5 & 1) == 0) {
          FUN_ffffff8008613268(param_1);
          return 0;
        }
        return 0;
      }
      break;
    default:
      FUN_ffffff8008611618(param_1,0x68);
      break;
    case 2:
      FUN_ffffff80086133f8(param_1,param_2,0,3);
      if (((uint)*(undefined8 *)(param_1 + 0xa8) >> 5 & 1) == 0) {
        FUN_ffffff80084c9238(param_1 + 0x2b0,param_3);
        FUN_ffffff800826f450(2,param_1 + 0xa8);
        if (*(short *)(param_1 + 0x2c8) != -1) {
          uVar6 = 0;
          do {
            uVar1 = (int)uVar6 + 1;
            *(undefined2 *)(*(long *)(param_1 + 0x2d0) + uVar6 * 2) = 0xffff;
            uVar6 = (ulong)(ushort)uVar1;
          } while ((uVar1 & 0xffff) <= (uint)*(ushort *)(param_1 + 0x2cc));
          *(undefined2 *)(param_1 + 0x2c8) = 0xffff;
          *(undefined2 *)(param_1 + 0x2ca) = 0xffff;
        }
        FUN_ffffff8008611e38(param_1,*(undefined2 *)(param_2 + 4));
        *(undefined1 *)(param_1 + 0x9b) = 1;
        return 0;
      }
      break;
    case 4:
      FUN_ffffff80086133f8(param_1,param_2,0,3);
      break;
    case 7:
      break;
    }
    break;
  case 9:
    FUN_ffffff80086133f8(param_1,param_2,0,3);
    if ((*param_2 >> 2 & 1) == 0) {
      if ((*param_2 >> 1 & 1) != 0) {
        FUN_ffffff8008612cd0(param_1);
        break;
      }
      iVar5 = FUN_ffffff800826f4f0(4,param_1 + 0xa8);
      if (((iVar5 != 0) && (*(short *)(param_1 + 0xcc) != 0)) &&
         ((*(ulong *)(param_1 + 0x1d0) & 1) == 0)) {
        FUN_ffffff80086129c8(param_1);
      }
    }
    else {
      FUN_ffffff800826f450(4,param_1 + 0xa8);
      iVar5 = FUN_ffffff800826f4f0(6,param_1 + 0xa8);
      if ((iVar5 == 0) && (*(char *)(param_1 + 0xbb) == '\0' || *(char *)(param_1 + 0xbb) == '\t'))
      {
        *param_2 = *param_2 & 0xfb;
        FUN_ffffff8008612650(param_1,param_2);
      }
    }
    FUN_ffffff8008612a40(param_1);
    break;
  case 10:
    FUN_ffffff80086145c8(param_1,param_2);
    break;
  case 0xb:
    FUN_ffffff800826f480(4,param_1 + 0xa8);
    FUN_ffffff80086133f8(param_1,param_2,0,3);
    if ((param_2 != (byte *)0x0) && ((*param_2 >> 1 & 1) != 0)) {
      FUN_ffffff800826f480(7,param_1 + 0xa8);
      FUN_ffffff8008611d48(param_1,0);
    }
    cVar3 = FUN_ffffff800803d568(param_1 + 0x170);
    if (cVar3 != '\0') {
      FUN_ffffff8008610568(param_1);
    }
    if (*(short *)(param_1 + 0x2d8) != -1) {
      uVar6 = 0;
      do {
        uVar1 = (int)uVar6 + 1;
        *(undefined2 *)(*(long *)(param_1 + 0x2e0) + uVar6 * 2) = 0xffff;
        uVar6 = (ulong)(ushort)uVar1;
      } while ((uVar1 & 0xffff) <= (uint)*(ushort *)(param_1 + 0x2dc));
      *(undefined2 *)(param_1 + 0x2d8) = 0xffff;
      *(undefined2 *)(param_1 + 0x2da) = 0xffff;
    }
    break;
  case 0xc:
    FUN_ffffff8008614710(param_1,param_2);
  }
  if (param_3 != 0) {
    FUN_ffffff80084c9b70(param_3);
  }
  return 0;
}

