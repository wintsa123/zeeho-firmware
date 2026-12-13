// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080d7718
// address: 0xffffff80080d7718
// body: available
// range: 0xffffff80080d7718-0xffffff80080d77fb inclusive
// range: 0xffffff80080d7800-0xffffff80080d7863 inclusive
// range: 0xffffff80080d7868-0xffffff80080d7933 inclusive
// range: 0xffffff80080d7938-0xffffff80080d793b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff80080d7718(long *param_1,uint param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  short *psVar12;
  
  plVar2 = param_1 + 0x213;
  psVar12 = (short *)param_1[0x418];
  lVar9 = *param_1;
  if (*psVar12 != 0xc) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80080d793c);
    (*pcVar3)();
  }
  lVar11 = 0;
  FUN_ffffff80080d9128(plVar2,s_<user_stack_trace>_ffffff800878ff88);
  if ((*(uint *)(lVar9 + 0x68) >> 0xb & 1) != 0) {
    FUN_ffffff8008086b80();
    lVar9 = FUN_ffffff8008040bb8(*(undefined4 *)(psVar12 + 4));
    if (lVar9 != 0) {
      lVar11 = FUN_ffffff800801c678();
    }
    FUN_ffffff8008086d88();
  }
  plVar10 = (long *)(psVar12 + 8);
  do {
    lVar9 = *plVar10;
    if (lVar9 == -1) break;
    if ((int)param_1[0x417] != 0) {
      if (lVar11 == 0) {
        return false;
      }
      goto LAB_ffffff80080d77bc;
    }
    uVar8 = param_1[0x414];
    uVar5 = param_1[0x415];
    if (uVar8 < uVar5) {
      if (lVar11 != 0) goto LAB_ffffff80080d77bc;
      goto LAB_ffffff80080d77d8;
    }
    FUN_ffffff80080d9128(plVar2,&DAT_ffffff800878ffc8);
    if (lVar9 == 0) {
      FUN_ffffff80080d9128(plVar2,&DAT_ffffff800878ffa0);
      FUN_ffffff80080d9400(plVar2,10);
    }
    else {
      if ((int)param_1[0x417] == 0) {
        if (lVar11 != 0) {
          lVar1 = lVar11 + 0x68;
          FUN_ffffff8008681d60(lVar1);
          plVar6 = (long *)FUN_ffffff8008136b70(lVar11,lVar9);
          if (plVar6 != (long *)0x0) {
            lVar7 = *plVar6;
            if (plVar6[0x14] != 0) {
              iVar4 = FUN_ffffff80080d9268(plVar2,plVar6[0x14] + 0x10);
              if (iVar4 == 0) {
                FUN_ffffff8008071a08(lVar1);
              }
              else {
                FUN_ffffff80080d8f48(plVar2,s___0x_lx__ffffff800878ffa8,lVar9 - lVar7);
                FUN_ffffff8008071a08(lVar1);
                if ((param_2 >> 2 & 1) != 0) goto LAB_ffffff80080d78d0;
              }
              goto LAB_ffffff80080d78b8;
            }
          }
          FUN_ffffff8008071a08(lVar1);
        }
LAB_ffffff80080d78d0:
        FUN_ffffff80080d8f48(plVar2,s_<_016lx>_ffffff800878ffb8,lVar9);
      }
LAB_ffffff80080d78b8:
      FUN_ffffff80080d9400(plVar2,10);
    }
    plVar10 = plVar10 + 1;
  } while ((long *)(psVar12 + 0x28) != plVar10);
  if (lVar11 != 0) {
LAB_ffffff80080d77bc:
    FUN_ffffff800801d400(lVar11);
  }
  if ((int)param_1[0x417] != 0) {
    return false;
  }
  uVar8 = param_1[0x414];
  uVar5 = param_1[0x415];
LAB_ffffff80080d77d8:
  return uVar5 <= uVar8;
}

