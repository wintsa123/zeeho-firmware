// 功能：功能未能确认；根据 (int)param_3 >> 0xd 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80082622c0
// address: 0xffffff80082622c0
// body: available
// range: 0xffffff80082622c0-0xffffff800826230b inclusive
// range: 0xffffff8008262310-0xffffff80082624f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80082622c0(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  undefined *puVar6;
  
  FUN_ffffff8008014090();
  switch((int)param_3 >> 0xd) {
  case 0:
    if ((param_3 & 0x1fff) != 0) {
      return -0x16;
    }
    FUN_ffffff8008086b80();
    if (param_1 != 2) goto LAB_ffffff800826234c;
    goto LAB_ffffff8008262394;
  case 1:
    cVar1 = FUN_ffffff800802b418(0x15);
    if (cVar1 == '\0') {
      return -1;
    }
  case 2:
    break;
  case 3:
    goto switchD_ffffff8008262324_caseD_3;
  default:
    goto LAB_ffffff8008262364;
  }
  if (7 < (param_3 & 0x1fff)) {
LAB_ffffff8008262364:
    return -0x16;
  }
switchD_ffffff8008262324_caseD_3:
  FUN_ffffff8008086b80();
  if (param_1 == 2) {
LAB_ffffff8008262394:
    if (param_2 == 0) {
      lVar3 = sp_el0;
      lVar3 = *(long *)(*(long *)(lVar3 + 0x440) + 0x490);
    }
    else {
      lVar3 = FUN_ffffff800803fce0(param_2);
    }
    if (((lVar3 != 0) && (*(long *)(lVar3 + 0x10) != 0)) &&
       (lVar3 = *(long *)(lVar3 + 0x10) + -0x480, lVar3 != 0)) {
      do {
        lVar5 = lVar3;
        do {
          iVar2 = FUN_ffffff80082621f8(lVar5,param_3);
          if (iVar2 != 0) break;
          lVar5 = *(long *)(lVar5 + 0x4b0) + -0x4b0;
        } while (lVar5 != lVar3);
      } while ((*(long *)(lVar3 + 0x480) != 0) &&
              (lVar3 = *(long *)(lVar3 + 0x480) + -0x480, lVar3 != 0));
      lVar5 = (long)iVar2;
      goto LAB_ffffff8008262360;
    }
  }
  else {
LAB_ffffff800826234c:
    if (param_1 == 3) {
      if (param_2 != -1) {
        if (param_2 == 0) {
          lVar3 = sp_el0;
          lVar3 = *(long *)(*(long *)(lVar3 + 0x5c0) + 0x50);
        }
        else {
          lVar3 = FUN_ffffff800802db60(param_2);
        }
        if (lVar3 != 0) {
          lVar5 = -3;
          puVar6 = &DAT_ffffff80089c4f80;
          while (puVar6 = (undefined *)(*(long *)(puVar6 + 0x308) + -0x308),
                puVar6 != &DAT_ffffff80089c4f80) {
            puVar4 = puVar6;
            do {
              FUN_ffffff8008086b80();
              iVar2 = *(int *)(*(long *)(puVar4 + 0x5b8) + 4);
              FUN_ffffff8008086d88();
              if ((param_2 == iVar2) && (iVar2 = FUN_ffffff80080400d8(puVar4,0,0), iVar2 != 0)) {
                iVar2 = FUN_ffffff80082621f8(puVar4,param_3);
                lVar5 = (long)iVar2;
                if (iVar2 != 0) goto LAB_ffffff8008262490;
              }
              puVar4 = (undefined *)(*(long *)(puVar4 + 0x4b0) + -0x4b0);
            } while (puVar4 != puVar6);
          }
LAB_ffffff8008262490:
          if (param_2 != 0) {
            FUN_ffffff800802dbd0(lVar3);
          }
          goto LAB_ffffff8008262360;
        }
      }
    }
    else {
      lVar5 = -0x16;
      if (param_1 != 1) goto LAB_ffffff8008262360;
      if (param_2 == 0) {
        lVar3 = sp_el0;
      }
      else {
        lVar3 = FUN_ffffff8008040bb8(param_2);
      }
      if (lVar3 != 0) {
        iVar2 = FUN_ffffff80082621f8(lVar3,param_3);
        lVar5 = (long)iVar2;
        goto LAB_ffffff8008262360;
      }
    }
  }
  lVar5 = -3;
LAB_ffffff8008262360:
  FUN_ffffff8008086d88();
  return lVar5;
}

