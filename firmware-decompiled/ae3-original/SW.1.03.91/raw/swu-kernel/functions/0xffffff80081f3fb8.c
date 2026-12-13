// 功能：功能未能确认；检查 bVar3 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081f3fb8
// address: 0xffffff80081f3fb8
// body: available
// range: 0xffffff80081f3fb8-0xffffff80081f413b inclusive
// range: 0xffffff80081f4140-0xffffff80081f41c3 inclusive
// range: 0xffffff80081f41c8-0xffffff80081f435b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081f3fb8(long param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int local_14;
  undefined4 local_4;
  
  local_14 = 0;
  lVar1 = param_1 + 0x398;
  FUN_ffffff8008014090();
  lVar4 = sp_el0;
  iVar10 = 0;
  FUN_ffffff8008681d60(lVar1);
  bVar3 = *(byte *)(param_1 + 0x9a0);
  lVar8 = *(long *)(param_1 + 0x368);
  do {
    lVar8 = lVar8 + (long)param_2 * 0xd8;
    if ((bVar3 & 3) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_reserve_space_ffffff80086b8890,0x7d,
                 *(undefined4 *)(lVar4 + 0x408));
      FUN_ffffff8008271810();
    }
    lVar2 = lVar8 + 0x30;
    iVar9 = 3;
    do {
      FUN_ffffff8008681820(lVar2);
      if ((*(byte *)(param_1 + 0x9a0) >> 2 & 1) != 0) {
        uVar5 = 0xffffffe2;
LAB_ffffff80081f4144:
        FUN_ffffff8008681908(lVar2);
LAB_ffffff80081f414c:
        FUN_ffffff8008071a08(lVar1);
        if (uVar5 == 0xffffffe4) goto LAB_ffffff80081f40c4;
LAB_ffffff80081f415c:
        if (uVar5 != 0xfffffff5) {
          FUN_ffffff80082239b8
                    (param_1,s_cannot_reserve__d_bytes_in_jhead_ffffff800879d6b0,param_3,param_2,
                     uVar5);
          return (ulong)uVar5;
        }
        goto joined_r0xffffff80081f4168;
      }
      if (param_3 <= (*(int *)(param_1 + 0x984) - *(int *)(lVar8 + 0x14)) - *(int *)(lVar8 + 0x1c)
          && *(int *)(lVar8 + 0x10) != -1) {
        return 0;
      }
      uVar5 = FUN_ffffff800820ede0(param_1,param_3,&local_4,param_2 == 1);
      if (-1 < (int)uVar5) {
LAB_ffffff80081f4210:
        uVar6 = FUN_ffffff8008200650(lVar8);
        if ((uVar6 == 0) &&
           (uVar6 = FUN_ffffff8008209148(param_1,param_2,uVar5,local_4), uVar6 == 0)) {
          uVar5 = FUN_ffffff8008200998(lVar8,uVar5,local_4);
joined_r0xffffff80081f42b4:
          if (uVar5 == 0) {
            return 0;
          }
          goto LAB_ffffff80081f4144;
        }
        if (-1 < (int)uVar6) {
          lVar8 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800879d660,s_reserve_space_ffffff80086b8890,0xe5,
                     *(undefined4 *)(lVar8 + 0x408));
          FUN_ffffff8008271810();
        }
        uVar5 = FUN_ffffff80082172c0(param_1,uVar5,0x80000001,0x80000001,0,0x10,0);
        if (uVar5 == 0 || uVar6 != 0xfffffff5) {
          uVar5 = uVar6;
        }
        FUN_ffffff8008681908(lVar2);
        goto LAB_ffffff80081f414c;
      }
      if (uVar5 != 0xffffffe4) goto LAB_ffffff80081f4144;
      FUN_ffffff8008681908(lVar2);
      uVar5 = FUN_ffffff800820b820(param_1,0);
      if (-1 < (int)uVar5) {
        FUN_ffffff8008681820(lVar2);
        if ((*(int *)(param_1 + 0x984) - *(int *)(lVar8 + 0x14)) - *(int *)(lVar8 + 0x1c) < param_3
            || *(int *)(lVar8 + 0x10) == -1) {
          local_4 = 0;
          goto LAB_ffffff80081f4210;
        }
        uVar5 = FUN_ffffff80082172c0(param_1,uVar5,0x80000001,0x80000001,0,0x10,0);
        goto joined_r0xffffff80081f42b4;
      }
      if (uVar5 != 0xffffffe4) {
        FUN_ffffff8008071a08(lVar1);
        goto LAB_ffffff80081f415c;
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    FUN_ffffff8008071a08(lVar1);
LAB_ffffff80081f40c4:
    if (1 < local_14) {
LAB_ffffff80081f40d0:
      FUN_ffffff80082239b8
                (param_1,s_cannot_reserve__d_bytes_in_jhead_ffffff800879d6b0,param_3,param_2,
                 0xffffffe4);
      FUN_ffffff8008681dc8(lVar1);
      FUN_ffffff8008271810();
      FUN_ffffff8008220b68(param_1,param_1 + 0xa00);
      FUN_ffffff80082210b0(param_1);
      FUN_ffffff8008217570(param_1);
      FUN_ffffff8008071a58(lVar1);
      return 0xffffffe4;
    }
    local_14 = local_14 + 1;
joined_r0xffffff80081f4168:
    if (iVar10 == 0x81) {
      FUN_ffffff80082239b8(param_1,s_stuck_in_space_allocation_ffffff800879d690);
      goto LAB_ffffff80081f40d0;
    }
    if (0x20 < iVar10) {
      FUN_ffffff8008223a40(param_1,s_too_many_space_allocation_re_tri_ffffff800879d6e0,iVar10);
    }
    iVar10 = iVar10 + 1;
    uVar7 = FUN_ffffff800820a9b8(param_1);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    FUN_ffffff8008681d60(lVar1);
    bVar3 = *(byte *)(param_1 + 0x9a0);
    lVar8 = *(long *)(param_1 + 0x368);
  } while( true );
}

