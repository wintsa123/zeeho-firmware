// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x550 处的操作。
// rea decompile_all
// name: FUN_ffffff80083d1968
// address: 0xffffff80083d1968
// body: available
// range: 0xffffff80083d1968-0xffffff80083d1b6b inclusive
// range: 0xffffff80083d1b70-0xffffff80083d1cd3 inclusive
// range: 0xffffff80083d1cd8-0xffffff80083d1ed7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d1968(long param_1,ulong param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  code *pcVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  int local_10;
  uint local_8;
  
  FUN_ffffff8008014090();
  uVar8 = *(ulong *)(param_3 + 8);
  lVar17 = param_1 + -0x28;
  lVar5 = *(long *)(param_3 + 0x18);
  uVar12 = *(uint *)(param_1 + 0x20);
  uVar6 = (uint)uVar8;
  lVar13 = *(long *)(param_3 + 0x30);
  lVar15 = *(long *)(param_3 + 0x38);
  uVar4 = *(uint *)(param_1 + 0x14);
  if (uVar6 < *(uint *)(param_1 + 0x14)) {
    uVar4 = uVar6;
  }
  uVar14 = *(undefined8 *)(param_1 + 0x560);
  uVar16 = *(undefined8 *)(param_1 + 0x570);
  if ((lVar13 == 0) || (param_2 + uVar8 <= *(ulong *)(param_1 + 8))) {
    if ((lVar15 == 0) ||
       ((ulong)*(uint *)(param_3 + 0x28) + lVar5 <= (ulong)*(uint *)(param_1 + 0x1c))) {
      if ((((long)*(int *)(param_1 + 0x4a8) & param_2) != 0) ||
         (((long)*(int *)(param_1 + 0x4a8) & uVar8) != 0)) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c3df0,s_write_ffffff8008795ab8,param_2,uVar8,
                   *(undefined4 *)(param_1 + 0x498));
        uVar8 = *(ulong *)(param_3 + 8);
      }
      iVar2 = (int)((long)param_2 >> ((ulong)*(uint *)(param_1 + 0x24) & 0x3f)) * 2;
      if ((*(uint *)(param_1 + 0x2c) & param_2) == 0) {
        uVar7 = iVar2 << (ulong)(*(uint *)(param_1 + 0x4cc) & 0x1f);
        iVar2 = *(int *)(param_1 + 0x49c);
      }
      else {
        uVar7 = iVar2 + 1 << (ulong)(*(uint *)(param_1 + 0x4cc) & 0x1f);
        iVar2 = *(int *)(param_1 + 0x49c);
      }
      if (uVar8 < (ulong)(long)iVar2) {
        uVar10 = 0;
        iVar2 = 0;
        bVar1 = true;
        local_8 = 0;
      }
      else {
        uVar10 = (long)param_2 >> ((ulong)*(uint *)(param_1 + 0x4a4) & 0x3f);
        uVar9 = (uint)uVar10;
        local_8 = *(uint *)(param_1 + 0x494) & uVar9;
        uVar10 = uVar10 & 0xffffffff;
        iVar2 = (int)(uVar8 >> ((ulong)*(uint *)(param_1 + 0x4a4) & 0x3f));
        if (((long)*(int *)(param_1 + 0x4ac) & uVar8) != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c3e40,s_aw_rawnand_mtd_write_oob_ffffff80086f3680,uVar8);
          iVar2 = iVar2 + 1;
        }
        iVar2 = iVar2 + uVar9;
        bVar1 = false;
      }
      FUN_ffffff8008681820(lVar17);
      uVar9 = 0;
      FUN_ffffff8008270300(uVar14,lVar13,(long)(int)uVar4);
      uVar4 = (uint)lVar5;
      if (lVar15 != 0) {
        uVar9 = uVar12;
        if (uVar4 <= uVar12) {
          uVar9 = uVar4;
        }
        FUN_ffffff8008270300(uVar16,lVar15,(long)(int)uVar9);
      }
      param_2 = (long)param_2 >> ((ulong)*(uint *)(param_1 + 0x484) & 0x3f);
      local_10 = (int)param_2;
      (**(code **)(param_1 + 0x5b0))(param_1,param_2 & 0xffffffff);
      if (bVar1) {
        *(undefined4 *)(param_1 + 0x550) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x554) = 0xffffffff;
        iVar3 = (**(code **)(param_1 + 0x600))
                          (param_1,lVar17,uVar14,*(undefined4 *)(param_1 + 0x57c),uVar16,uVar9,
                           uVar7 & *(uint *)(param_1 + 0x490));
      }
      else {
        uVar12 = (uint)uVar10;
        lVar5 = lVar15;
        while (lVar15 = lVar5, (int)uVar12 < iVar2 + -1) {
          while( true ) {
            uVar12 = (uint)uVar10;
            uVar7 = uVar12 & *(uint *)(param_1 + 0x494);
            if (uVar7 == 0 && local_8 != uVar7) {
              local_10 = local_10 + 1;
              (**(code **)(param_1 + 0x5b0))(param_1,0xffffffff);
              (**(code **)(param_1 + 0x5b0))(param_1,local_10);
            }
            if (((uVar7 + 1 & *(uint *)(param_1 + 0x4d4)) == 0) ||
               ((*(uint *)(param_1 + 0x4f4) >> 8 & 1) == 0)) {
              pcVar11 = *(code **)(param_1 + 0x608);
            }
            else {
              pcVar11 = *(code **)(param_1 + 0x610);
            }
            iVar3 = (*pcVar11)(param_1,lVar17,uVar14,*(undefined4 *)(param_1 + 0x558),uVar16,uVar9);
            if (iVar3 != 0) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087c3a20,s_aw_rawnand_mtd_write_oob_ffffff80086f3680,uVar10);
              *(undefined8 *)(param_3 + 0x10) = 0;
              *(undefined4 *)(param_1 + 0x550) = 0xffffffff;
              *(undefined4 *)(param_1 + 0x554) = 0xffffffff;
              (**(code **)(param_1 + 0x5b0))(param_1,0xffffffff);
              FUN_ffffff8008681908(lVar17);
              goto LAB_ffffff80083d1de4;
            }
            lVar13 = lVar13 + *(int *)(param_1 + 0x558);
            FUN_ffffff8008270300(uVar14,lVar13);
            if (lVar5 != 0) break;
            uVar10 = (ulong)(uVar12 + 1);
            lVar15 = 0;
            if (iVar2 + -1 <= (int)(uVar12 + 1)) goto LAB_ffffff80083d1c14;
          }
          uVar4 = uVar4 - uVar9;
          if (uVar4 == 0) {
            uVar7 = 0;
            lVar5 = 0;
          }
          else {
            uVar7 = *(uint *)(param_1 + 0x4dc);
            if (uVar4 < *(uint *)(param_1 + 0x4dc)) {
              uVar7 = uVar4;
            }
            if (uVar7 == 0) {
              lVar5 = 0;
            }
            else {
              lVar5 = lVar5 + (int)uVar9;
              if (lVar5 != 0) {
                FUN_ffffff8008270300(uVar16,lVar5,(long)(int)uVar7);
              }
            }
          }
          *(uint *)(param_1 + 0x554) = uVar12;
          uVar12 = uVar12 + 1;
          uVar10 = (ulong)uVar12;
          uVar9 = uVar7;
        }
LAB_ffffff80083d1c14:
        uVar4 = (uint)uVar10 & *(uint *)(param_1 + 0x494);
        if (uVar4 == 0 && local_8 != uVar4) {
          (**(code **)(param_1 + 0x5b0))(param_1,0xffffffff);
          (**(code **)(param_1 + 0x5b0))(param_1,local_10 + 1);
        }
        iVar3 = (**(code **)(param_1 + 0x608))
                          (param_1,lVar17,uVar14,*(undefined4 *)(param_1 + 0x558),uVar16,uVar9,uVar4
                          );
      }
      *(undefined4 *)(param_1 + 0x550) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x554) = 0xffffffff;
      (**(code **)(param_1 + 0x5b0))(param_1);
      FUN_ffffff8008681908(lVar17);
      if (iVar3 == 0) {
        *(long *)(param_3 + 0x10) = (long)(int)uVar6;
        if (lVar15 == 0) {
          return 0;
        }
        *(long *)(param_3 + 0x20) = (long)(int)uVar9;
        return 0;
      }
LAB_ffffff80083d1de4:
      FUN_ffffff80080fcfec(&DAT_ffffff80087c3a20,s_aw_rawnand_mtd_write_oob_ffffff80086f3680,uVar10)
      ;
      *(undefined8 *)(param_3 + 0x10) = 0;
      *(undefined8 *)(param_3 + 0x20) = 0;
      return iVar3;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c3d98,s_check_ofs_mtd_oob_ops_ffffff80086f3668,
               s_write_ffffff8008795ab8,lVar5,*(undefined4 *)(param_1 + 0x4dc));
  }
  else {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c3d40,s_check_ofs_mtd_oob_ops_ffffff80086f3668,
               s_write_ffffff8008795ab8,param_2,uVar8);
  }
  return -0x16;
}

