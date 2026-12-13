// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff80083d298c
// address: 0xffffff80083d298c
// body: available
// range: 0xffffff80083d298c-0xffffff80083d2c2b inclusive
// range: 0xffffff80083d2c30-0xffffff80083d2c73 inclusive
// range: 0xffffff80083d2c78-0xffffff80083d2dd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083d298c(long param_1,ulong param_2,long param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  uint local_34;
  int local_30;
  int local_2c;
  long local_28;
  uint local_8;
  int local_4;
  
  lVar13 = param_1 + -0x28;
  uVar10 = 0;
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 0x560);
  uVar3 = *(uint *)(param_1 + 0x4dc);
  uVar6 = (long)*(int *)(param_1 + 0x4ac) & param_2;
  uVar12 = *(int *)(param_1 + 0x14) - (int)uVar6;
  uVar5 = *(undefined8 *)(param_1 + 0x570);
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x20) = 0;
  local_28 = *(long *)(param_3 + 0x38);
  uVar8 = *(ulong *)(param_3 + 8);
  uVar11 = (long)param_2 >> ((ulong)*(uint *)(param_1 + 0x484) & 0x3f);
  if ((uint)uVar8 < uVar12) {
    uVar12 = (uint)uVar8;
  }
  local_34 = (uint)*(undefined8 *)(param_3 + 0x18);
  uVar7 = (long)param_2 >> ((ulong)*(uint *)(param_1 + 0x4a4) & 0x3f);
  local_2c = (int)uVar11;
  lVar9 = *(long *)(param_3 + 0x30);
  if ((local_28 != 0) && (uVar10 = uVar3, local_34 <= uVar3)) {
    uVar10 = local_34;
  }
  FUN_ffffff8008681820(lVar13);
  uVar3 = 0;
  (**(code **)(param_1 + 0x5b0))(param_1,uVar11 & 0xffffffff);
  bVar2 = false;
  local_30 = 0;
  local_8 = 0;
  local_4 = 0;
  do {
    while( true ) {
      if (*(int *)(param_1 + 0x550) == (int)uVar7) {
        FUN_ffffff8008270300(lVar9,lVar4 + uVar6,(long)(int)uVar12);
        if (*(int *)(param_1 + 0x554) != -1) {
          FUN_ffffff8008270300(local_28,uVar5,(long)(int)uVar10);
        }
        *(undefined4 *)(param_1 + 0x174) = 0;
        local_8 = (uint)*(byte *)(param_1 + 0x578);
      }
      else {
        uVar3 = (**(code **)(param_1 + 0x620))
                          (param_1,lVar13,lVar4,*(undefined4 *)(param_1 + 0x558),uVar5,
                           *(undefined4 *)(param_1 + 0x568));
        if (uVar3 == 0x10) {
          uVar3 = *(uint *)(param_1 + 0x34);
          *(uint *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + (uint)*(byte *)(param_1 + 0x5a8);
          if (local_8 < uVar3) {
            local_8 = uVar3;
          }
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c4138,param_2,*(undefined8 *)(param_3 + 8),uVar7 & 0xffffffff);
        }
        else if (uVar3 == 0x20) {
          *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + 1;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c4178,s_aw_rawnand_mtd_read_oob_ffffff80086f3718,param_2,
                     *(undefined8 *)(param_3 + 8),uVar7 & 0xffffffff);
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c41c0,s_aw_rawnand_mtd_read_oob_ffffff80086f3718,
                     *(undefined4 *)(param_1 + 0x558));
          bVar2 = true;
          FUN_ffffff80083d28c8(lVar4,*(undefined4 *)(param_1 + 0x558));
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c41f0,s_aw_rawnand_mtd_read_oob_ffffff80086f3718,
                     *(undefined4 *)(param_1 + 0x568));
          FUN_ffffff80083d28c8(uVar5,*(undefined4 *)(param_1 + 0x568));
        }
        else if ((int)uVar3 < 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c4220,s_aw_rawnand_mtd_read_oob_ffffff80086f3718,param_2,
                     *(undefined8 *)(param_3 + 8),uVar7 & 0xffffffff);
          goto LAB_ffffff80083d2bbc;
        }
        *(undefined4 *)(param_1 + 0x174) = 0;
        *(undefined1 *)(param_1 + 0x578) = (undefined1)local_8;
        FUN_ffffff8008270300(lVar9,lVar4 + uVar6,(long)(int)uVar12);
        FUN_ffffff8008270300(local_28,uVar5,(long)(int)uVar10);
      }
      uVar1 = (int)uVar8 - uVar12;
      uVar8 = (ulong)uVar1;
      lVar9 = lVar9 + (int)uVar12;
      local_4 = local_4 + uVar12;
      uVar12 = *(uint *)(param_1 + 0x14);
      if (uVar1 < *(uint *)(param_1 + 0x14)) {
        uVar12 = uVar1;
      }
      if (uVar10 != 0) {
        local_34 = local_34 - uVar10;
        local_30 = local_30 + uVar10;
        if ((int)local_34 < 1) {
          uVar10 = 0;
          local_28 = 0;
        }
        else {
          local_28 = local_28 + (int)uVar10;
        }
      }
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar1;
      if ((uVar1 & *(uint *)(param_1 + 0x494)) != 0) break;
      local_2c = local_2c + 1;
      (**(code **)(param_1 + 0x5b0))(param_1,0xffffffff);
      (**(code **)(param_1 + 0x5b0))(param_1,local_2c);
      uVar6 = 0;
      if (uVar12 == 0) goto LAB_ffffff80083d2bbc;
    }
    uVar6 = 0;
  } while (uVar12 != 0);
LAB_ffffff80083d2bbc:
  *(undefined4 *)(param_1 + 0x550) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x554) = 0xffffffff;
  (**(code **)(param_1 + 0x5b0))(param_1);
  FUN_ffffff8008681908(lVar13);
  *(long *)(param_3 + 0x10) = (long)local_4;
  if (*(long *)(param_3 + 0x38) != 0) {
    *(long *)(param_3 + 0x20) = (long)local_30;
  }
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  if (bVar2) {
    local_8 = 0xffffffb6;
  }
  return local_8;
}

