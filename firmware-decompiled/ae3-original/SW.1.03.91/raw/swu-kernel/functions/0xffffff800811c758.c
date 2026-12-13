// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800811c758
// address: 0xffffff800811c758
// body: available
// range: 0xffffff800811c758-0xffffff800811c9f3 inclusive
// range: 0xffffff800811c9f8-0xffffff800811ca13 inclusive
// range: 0xffffff800811ca18-0xffffff800811ca6b inclusive
// range: 0xffffff800811ca70-0xffffff800811ca8b inclusive
// range: 0xffffff800811ca90-0xffffff800811cd13 inclusive
// range: 0xffffff800811cd18-0xffffff800811cd1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800811c758(long param_1,ulong param_2,long param_3,char param_4)

{
  int *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  uint local_130;
  ulong local_f8;
  ulong local_f0 [14];
  ulong local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined8 auStack_68 [13];
  
  uVar8 = (uint)param_2 & 0xfff;
  FUN_ffffff8008014090();
  uVar2 = (int)param_3 + 1U & 0xfff;
  lVar17 = *(long *)(param_1 + 0x30);
  uVar10 = param_2 + 0xfff >> 0xc;
  if (param_3 == -1) {
    uVar16 = 0xffffffffffffffff;
  }
  else {
    local_80 = 0;
    uStack_78 = 0;
    uVar16 = param_3 + 1 >> 0xc;
    if (uVar16 <= uVar10) {
      lVar18 = 0;
      goto LAB_ffffff800811c880;
    }
  }
  uStack_78 = 0;
  local_80 = 0;
  lVar18 = 0;
  uVar13 = uVar10;
  do {
    uVar12 = uVar16 - uVar13;
    if (0xe < uVar12) {
      uVar12 = 0xe;
    }
    uVar7 = FUN_ffffff8008102768(lVar17,uVar13,uVar12,&local_70,local_f0);
    local_80 = (ulong)uVar7;
    if ((ulong)uVar7 == 0) break;
    if ((uVar7 != 0) && (uVar13 = local_f0[0], local_f0[0] < uVar16)) {
      uVar7 = 0;
      puVar15 = auStack_68;
      puVar19 = local_70;
      puVar14 = local_f0;
      do {
        puVar14 = puVar14 + 1;
        if (((uint)puVar19 >> 1 & 1) == 0) {
          puVar3 = puVar19;
          if ((puVar19[4] & 1) != 0) {
            puVar3 = (undefined8 *)(puVar19[4] - 1);
          }
          iVar9 = FUN_ffffff800826f530(0,puVar3);
          if (iVar9 == 0) {
            if (param_4 == '\0') {
LAB_ffffff800811c9d8:
              lVar11 = FUN_ffffff800811eab0(puVar19);
              if (lVar17 == lVar11) {
                FUN_ffffff8008111cb8(lVar11,puVar19);
              }
            }
            else {
              puVar3 = puVar19;
              if ((puVar19[4] & 1) != 0) {
                puVar3 = (undefined8 *)(puVar19[4] - 1);
              }
              if (((uint)*puVar3 >> 3 & 1) == 0) goto LAB_ffffff800811c9d8;
              DataMemoryBarrier(2,1);
            }
            FUN_ffffff80080fe170(puVar19);
          }
        }
        else if ((param_4 == '\0') &&
                (iVar9 = FUN_ffffff800811b7c8(lVar17,uVar13,puVar19), iVar9 == 0)) {
          lVar18 = lVar18 + 1;
        }
        uVar7 = uVar7 + 1;
        if ((uint)local_80 <= uVar7) break;
        uVar13 = *puVar14;
        puVar19 = (undefined8 *)*puVar15;
        puVar15 = puVar15 + 1;
      } while (uVar13 < uVar16);
    }
    FUN_ffffff8008111640(&local_80);
    if ((int)local_80 != 0) {
      FUN_ffffff8008111400(&local_80);
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 < uVar16);
LAB_ffffff800811c880:
  local_130 = uVar2;
  if ((param_2 & 0xfff) != 0) {
    local_f8 = 0;
    FUN_ffffff800811bb68
              (param_1,uVar10 - 1,&local_f8,0,*(undefined4 *)(*(long *)(param_1 + 0x30) + 0x7c),0,0)
    ;
    uVar13 = local_f8;
    if (local_f8 != 0) {
      uVar7 = 0x1000;
      if (uVar16 < uVar10) {
        local_130 = 0;
        uVar7 = uVar2;
      }
      lVar11 = sp_el0;
      *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
      *(int *)(lVar11 + 0x7e8) = *(int *)(lVar11 + 0x7e8) + 1;
      if (uVar8 < uVar7) {
        FUN_ffffff8008270600
                  (((local_f8 & 0xffffffff) << 6 | 0xffffffc000000000) + (ulong)uVar8,0,
                   uVar7 - uVar8);
      }
      lVar11 = sp_el0;
      iVar9 = *(int *)(lVar11 + 0x7e8) + -1;
      *(int *)(lVar11 + 0x7e8) = iVar9;
      if (iVar9 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800811cd14);
        (*pcVar6)();
      }
      puVar15 = (undefined8 *)sp_el0;
      iVar9 = *(int *)(puVar15 + 2);
      *(int *)(puVar15 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff800801a8c8(uVar13);
      FUN_ffffff800810b730(local_f8);
      FUN_ffffff80080fe170(local_f8);
      uVar13 = local_f8;
      if ((*(ulong *)(local_f8 + 0x20) & 1) != 0) {
        uVar13 = *(ulong *)(local_f8 + 0x20) - 1;
      }
      piVar1 = (int *)(uVar13 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar9 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar9 + -1 == 0) {
        FUN_ffffff8008110880();
      }
    }
  }
  if (local_130 != 0) {
    local_f8 = 0;
    FUN_ffffff800811bb68
              (param_1,uVar16,&local_f8,0,*(undefined4 *)(*(long *)(param_1 + 0x30) + 0x7c),0,0);
    uVar13 = local_f8;
    if (local_f8 != 0) {
      lVar11 = sp_el0;
      *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
      *(int *)(lVar11 + 0x7e8) = *(int *)(lVar11 + 0x7e8) + 1;
      FUN_ffffff8008270600((local_f8 & 0xffffffff) << 6 | 0xffffffc000000000,0,local_130);
      iVar9 = *(int *)(lVar11 + 0x7e8) + -1;
      *(int *)(lVar11 + 0x7e8) = iVar9;
      if (iVar9 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800811cd1c);
        (*pcVar6)();
      }
      puVar15 = (undefined8 *)sp_el0;
      iVar9 = *(int *)(puVar15 + 2);
      *(int *)(puVar15 + 2) = iVar9 + -1;
      if ((iVar9 + -1 == 0) && (((uint)*puVar15 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      FUN_ffffff800801a8c8(uVar13);
      FUN_ffffff800810b730(local_f8);
      FUN_ffffff80080fe170(local_f8);
      uVar13 = local_f8;
      if ((*(ulong *)(local_f8 + 0x20) & 1) != 0) {
        uVar13 = *(ulong *)(local_f8 + 0x20) - 1;
      }
      piVar1 = (int *)(uVar13 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar9 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar9 + -1 == 0) {
        FUN_ffffff8008110880();
      }
    }
  }
  if (uVar10 < uVar16) {
    uVar13 = uVar10;
    do {
      while( true ) {
        uVar12 = uVar16 - uVar13;
        if (0xe < uVar12) {
          uVar12 = 0xe;
        }
        uVar8 = FUN_ffffff8008102768(lVar17,uVar13,uVar12,&local_70,local_f0);
        local_80 = (ulong)uVar8;
        if ((ulong)uVar8 != 0) break;
        if (uVar10 == uVar13 || uVar16 != 0xffffffffffffffff) goto LAB_ffffff800811c948;
        uVar13 = uVar10;
      }
      uVar12 = uVar13;
      if ((uVar8 != 0) && (uVar12 = local_f0[0], local_f0[0] < uVar16)) {
        uVar8 = 0;
        puVar15 = local_70;
        puVar19 = auStack_68;
        puVar14 = local_f0;
        do {
          puVar14 = puVar14 + 1;
          if (((uint)puVar15 >> 1 & 1) == 0) {
            puVar3 = puVar15;
            if ((puVar15[4] & 1) != 0) {
              puVar3 = (undefined8 *)(puVar15[4] - 1);
            }
            iVar9 = FUN_ffffff800826f530(0,puVar3);
            if (iVar9 != 0) {
              FUN_ffffff80080fe6a0(puVar15);
            }
            if (param_4 == '\0') {
LAB_ffffff800811ca70:
              lVar11 = FUN_ffffff800811eab0(puVar15);
              if (lVar17 != lVar11) {
                FUN_ffffff80080fe170(puVar15);
                goto LAB_ffffff800811cacc;
              }
              FUN_ffffff8008111cb8(lVar11,puVar15);
            }
            else {
              puVar3 = puVar15;
              if ((puVar15[4] & 1) != 0) {
                puVar3 = (undefined8 *)(puVar15[4] - 1);
              }
              if (((uint)*puVar3 >> 3 & 1) == 0) goto LAB_ffffff800811ca70;
              DataMemoryBarrier(2,1);
            }
            FUN_ffffff80080fe170(puVar15);
          }
          else if (param_4 == '\0') {
            iVar9 = FUN_ffffff800811b7c8(lVar17,uVar12,puVar15);
            if (iVar9 != 0) {
LAB_ffffff800811cacc:
              uVar12 = uVar12 - 1;
              FUN_ffffff8008111640(&local_80);
              iVar9 = (int)local_80;
              goto joined_r0xffffff800811cadc;
            }
            lVar18 = lVar18 + 1;
          }
          uVar8 = uVar8 + 1;
          if ((uint)local_80 <= uVar8) break;
          uVar12 = *puVar14;
          puVar15 = (undefined8 *)*puVar19;
          puVar19 = puVar19 + 1;
        } while (uVar12 < uVar16);
      }
      FUN_ffffff8008111640(&local_80);
      iVar9 = (int)local_80;
joined_r0xffffff800811cadc:
      if (iVar9 != 0) {
        FUN_ffffff8008111400(&local_80);
      }
      uVar13 = uVar12 + 1;
    } while (uVar12 + 1 < uVar16);
LAB_ffffff800811c948:
    FUN_ffffff8008683ba8(param_1 + -0x58);
    *(long *)(param_1 + -0x40) = *(long *)(param_1 + -0x40) - lVar18;
    FUN_ffffff8008119098(param_1);
    FUN_ffffff8008684060(param_1 + -0x58);
  }
  return;
}

