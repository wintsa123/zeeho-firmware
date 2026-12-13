// 功能：功能未能确认；通过 param_1[1] + 0x48 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008257c50
// address: 0xffffff8008257c50
// body: available
// range: 0xffffff8008257c50-0xffffff8008257d6b inclusive
// range: 0xffffff8008257d70-0xffffff8008257dfb inclusive
// range: 0xffffff8008257e00-0xffffff8008257ebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008257c50(long *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_ffffff8008014090();
  uVar5 = *(uint *)(param_1 + 2);
  if ((((uVar5 == 0) || (uVar6 = *(uint *)((long)param_1 + 0x14), uVar6 == 0)) ||
      (uVar6 < (int)param_1[3] + 1U)) || (*(long *)param_1[1] == 0)) {
    return -0x16;
  }
  if (0x2800 < uVar6) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a4338,0x2800);
    *(undefined4 *)((long)param_1 + 0x14) = 0x2800;
    uVar5 = *(uint *)(param_1 + 2);
  }
  uVar4 = (ulong)DAT_ffffff80089bda00;
  uVar6 = DAT_ffffff80089bda00 >> 0x1f;
  if (DAT_ffffff80089bda00 < uVar5) {
    *(uint *)(param_1 + 2) = DAT_ffffff80089bda00;
  }
  lVar2 = FUN_ffffff8008150d68(-(ulong)uVar6 & 0xfffffff800000000 | uVar4 << 3,0x24080c0);
  param_1[7] = lVar2;
  if (lVar2 == 0) {
    iVar1 = -0xc;
  }
  else {
    lVar2 = FUN_ffffff8008150d68((long)(int)DAT_ffffff80089bda00 << 2,0x24080c0);
    *param_1 = lVar2;
    if (lVar2 == 0) {
      iVar1 = -0xc;
    }
    else {
      if (*(code **)(param_1[1] + 0x48) == (code *)0x0) {
        iVar1 = FUN_ffffff800825bd08(param_1);
      }
      else {
        iVar1 = (**(code **)(param_1[1] + 0x48))();
      }
      if (iVar1 == 0) {
        uVar5 = *(uint *)((long)param_1 + 0x14);
        uVar6 = uVar5;
        do {
          if ((int)param_1[2] == 0) {
LAB_ffffff8008257e04:
            if (uVar6 != 0) {
              if (uVar5 != uVar6) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087a4390,uVar5);
              }
              FUN_ffffff8008071340
                        (param_1 + 8,s__set_>tag_list_lock_ffffff80087a43b8,0xffffff8008abc908);
              param_1[0xd] = (long)(param_1 + 0xd);
              param_1[0xe] = (long)(param_1 + 0xd);
              return 0;
            }
            break;
          }
          uVar6 = 0;
          lVar2 = param_1[7];
          while( true ) {
            uVar3 = FUN_ffffff8008257810(param_1,uVar6);
            *(undefined8 *)(lVar2 + (long)(int)uVar6 * 8) = uVar3;
            lVar2 = param_1[7];
            if (*(long *)(lVar2 + (long)(int)uVar6 * 8) == 0) break;
            uVar6 = uVar6 + 1;
            if (*(uint *)(param_1 + 2) <= uVar6) {
              uVar6 = *(uint *)((long)param_1 + 0x14);
              goto LAB_ffffff8008257e04;
            }
          }
          iVar1 = uVar6 - 1;
          if (-1 < (int)(uVar6 - 1)) {
            while( true ) {
              FUN_ffffff8008257670
                        (param_1 + 1,param_1 + 6,*(undefined8 *)(lVar2 + (long)iVar1 * 8),iVar1);
              if (iVar1 + -1 == -1) break;
              lVar2 = param_1[7];
              iVar1 = iVar1 + -1;
            }
          }
          uVar6 = *(uint *)((long)param_1 + 0x14) >> 1;
          *(uint *)((long)param_1 + 0x14) = uVar6;
        } while ((int)param_1[3] + 1U <= uVar6 && uVar6 != 0);
        iVar1 = -0xc;
        FUN_ffffff80080fcfec(&DAT_ffffff80087a4360);
      }
      FUN_ffffff8008151e68(*param_1);
      *param_1 = 0;
    }
    FUN_ffffff8008151e68(param_1[7]);
    param_1[7] = 0;
  }
  return iVar1;
}

