// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008232f10
// address: 0xffffff8008232f10
// body: available
// range: 0xffffff8008232f10-0xffffff8008232f6b inclusive
// range: 0xffffff8008232f70-0xffffff8008232fab inclusive
// range: 0xffffff8008232fb0-0xffffff800823308b inclusive
// range: 0xffffff8008233090-0xffffff800823310b inclusive
// range: 0xffffff8008233110-0xffffff8008233173 inclusive
// range: 0xffffff8008233178-0xffffff80082331e3 inclusive
// range: 0xffffff80082331e8-0xffffff8008233223 inclusive
// range: 0xffffff8008233228-0xffffff800823324b inclusive
// range: 0xffffff8008233250-0xffffff8008233257 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008232f10(undefined4 param_1,ulong param_2,ulong param_3,long param_4,long param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  lVar5 = *(long *)(lVar5 + 0x5c0);
  uVar6 = (uint)param_2;
  switch(param_1) {
  case 7:
    lVar5 = sp_el0;
    return (ulong)(*(uint *)(*(long *)(lVar5 + 0x5c0) + 0x24) >> 4) & 1;
  case 8:
    if (1 < param_2) {
      return 0xffffffea;
    }
    lVar5 = sp_el0;
    if ((*(uint *)(*(long *)(lVar5 + 0x5c0) + 0x24) >> 5 & 1) == 0) {
      lVar5 = FUN_ffffff8008045b98();
      if (lVar5 == 0) {
        return 0xfffffff4;
      }
      if (param_2 == 0) {
        *(uint *)(lVar5 + 0x24) = *(uint *)(lVar5 + 0x24) & 0xffffffef;
        uVar4 = FUN_ffffff8008045c20();
        return uVar4;
      }
      *(uint *)(lVar5 + 0x24) = *(uint *)(lVar5 + 0x24) | 0x10;
      uVar4 = FUN_ffffff8008045c20();
      return uVar4;
    }
    break;
  default:
    return 0xffffffda;
  case 0x17:
    if (param_2 < 0x26) {
      return (ulong)((1 << (ulong)(uVar6 & 0x1f) & *(uint *)(lVar5 + ((param_2 >> 5) + 0x10) * 4))
                    != 0);
    }
    return 0xffffffea;
  case 0x18:
    cVar2 = FUN_ffffff800802b3e0(&DAT_ffffff80089cd650,8);
    if (cVar2 != '\0') {
      if (0x25 < param_2) {
        return 0xffffffea;
      }
      lVar5 = FUN_ffffff8008045b98();
      if (lVar5 == 0) {
        return 0xfffffff4;
      }
      lVar5 = lVar5 + (param_2 >> 5) * 4;
      *(uint *)(lVar5 + 0x40) = *(uint *)(lVar5 + 0x40) & (1 << (ulong)(uVar6 & 0x1f) ^ 0xffffffffU)
      ;
      uVar4 = FUN_ffffff8008045c20();
      return uVar4;
    }
    break;
  case 0x1b:
    return (ulong)*(uint *)(lVar5 + 0x24);
  case 0x1c:
    uVar1 = *(uint *)(lVar5 + 0x24) & 0xaa;
    if (((((ulong)(uVar1 >> 1) & (*(uint *)(lVar5 + 0x24) ^ param_2)) == 0) &&
        (((ulong)uVar1 & (param_2 ^ 0xffffffffffffffff)) == 0)) &&
       ((param_2 & 0xffffffffffffff00) == 0)) {
      lVar5 = sp_el0;
      iVar3 = FUN_ffffff8008232080
                        (*(long *)(lVar5 + 0x5c0),*(undefined8 *)(*(long *)(lVar5 + 0x5c0) + 0x58),8
                         ,1);
      if (iVar3 == 0) {
        lVar5 = FUN_ffffff8008045b98();
        if (lVar5 == 0) {
          return 0xfffffff4;
        }
        *(uint *)(lVar5 + 0x24) = uVar6;
        uVar4 = FUN_ffffff8008045c20();
        return uVar4;
      }
    }
    break;
  case 0x2f:
    if (param_2 == 4) {
      if ((param_4 == 0 && param_5 == 0) && param_3 == 0) {
        lVar5 = FUN_ffffff8008045b98();
        if (lVar5 == 0) {
          return 0xfffffff4;
        }
        *(undefined8 *)(lVar5 + 0x48) = DAT_ffffff8008698d30;
        uVar4 = FUN_ffffff8008045c20();
        return uVar4;
      }
    }
    else if (param_3 < 0x26 && (param_4 == 0 && param_5 == 0)) {
      uVar6 = (uint)param_3;
      if (param_2 == 1) {
        lVar5 = sp_el0;
        return (ulong)((1 << (ulong)(uVar6 & 0x1f) &
                       *(uint *)(*(long *)(lVar5 + 0x5c0) + (param_3 >> 5) * 4 + 0x48)) != 0);
      }
      if (param_2 - 2 < 2) {
        if (param_2 != 2) {
          lVar5 = FUN_ffffff8008045b98();
          if (lVar5 == 0) {
            return 0xfffffff4;
          }
          lVar5 = lVar5 + (param_3 >> 5) * 4;
          *(uint *)(lVar5 + 0x48) =
               *(uint *)(lVar5 + 0x48) & (1 << (ulong)(uVar6 & 0x1f) ^ 0xffffffffU);
          uVar4 = FUN_ffffff8008045c20();
          return uVar4;
        }
        lVar5 = sp_el0;
        param_3 = param_3 >> 5;
        lVar5 = *(long *)(lVar5 + 0x5c0);
        uVar6 = 1 << (ulong)(uVar6 & 0x1f);
        if ((uVar6 & *(uint *)(lVar5 + (param_3 + 0xc) * 4)) == 0) {
          return 0xffffffff;
        }
        if ((uVar6 & *(uint *)(lVar5 + param_3 * 4 + 0x28)) == 0) {
          return 0xffffffff;
        }
        if ((*(uint *)(lVar5 + 0x24) >> 6 & 1) != 0) {
          return 0xffffffff;
        }
        lVar5 = FUN_ffffff8008045b98();
        if (lVar5 == 0) {
          return 0xfffffff4;
        }
        lVar5 = lVar5 + param_3 * 4;
        *(uint *)(lVar5 + 0x48) = *(uint *)(lVar5 + 0x48) | uVar6;
        uVar4 = FUN_ffffff8008045c20();
        return uVar4;
      }
    }
    return 0xffffffea;
  }
  return 0xffffffff;
}

