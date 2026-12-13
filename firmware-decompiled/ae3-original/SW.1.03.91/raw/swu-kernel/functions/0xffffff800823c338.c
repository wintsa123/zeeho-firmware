// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800823c338
// address: 0xffffff800823c338
// body: available
// range: 0xffffff800823c338-0xffffff800823c46b inclusive
// range: 0xffffff800823c470-0xffffff800823c53b inclusive
// range: 0xffffff800823c540-0xffffff800823c76b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800823c338(undefined8 param_1,long param_2,long param_3)

{
  byte *pbVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  bool bVar8;
  uint uVar9;
  char cVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined2 *puVar19;
  undefined8 *puVar20;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    cVar10 = FUN_ffffff80080abf30(0);
    if (cVar10 == '\0') {
      return 1;
    }
    puVar12 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24080c0,0x9f0);
    if (puVar12 != (undefined8 *)0x0) {
      bVar7 = *(byte *)(param_3 + 0x38);
      pbVar1 = (byte *)(param_3 + 0x38);
      if ((bVar7 == 0x2d || bVar7 == 0x5f) || ((&DAT_ffffff80086be430)[(int)(uint)bVar7] & 7) != 0)
      {
        pbVar17 = pbVar1;
        do {
          pbVar17 = pbVar17 + 1;
          bVar7 = *pbVar17;
        } while ((bVar7 == 0x5f || bVar7 == 0x2d) ||
                 ((&DAT_ffffff80086be430)[(int)(uint)bVar7] & 7) != 0);
        iVar14 = (int)pbVar17 - (int)pbVar1;
        if (iVar14 != 0 && bVar7 == 0x28) {
          puVar19 = (undefined2 *)((long)puVar12 + 0x11c);
          FUN_ffffff8008270300((long)puVar12 + 0x99c,pbVar1,iVar14);
          iVar14 = 0;
          puVar20 = puVar12;
LAB_ffffff800823c568:
          puVar20 = puVar20 + 1;
          bVar7 = pbVar17[1];
          uVar15 = (uint)bVar7;
          pbVar1 = pbVar17 + 1;
          bVar8 = false;
          pbVar17 = pbVar1;
          if ((bVar7 == 0x2d || bVar7 == 0x5f) ||
              ((&DAT_ffffff80086be430)[(int)(uint)bVar7] & 7) != 0) {
            do {
              uVar9 = uVar15 - 0x30;
              pbVar17 = pbVar17 + 1;
              uVar15 = (uint)*pbVar17;
              bVar8 = (bool)(bVar8 | 9 < uVar9);
            } while ((uVar15 == 0x5f || uVar15 == 0x2d) ||
                     ((&DAT_ffffff80086be430)[(int)uVar15] & 7) != 0);
          }
          iVar16 = 0;
          if (uVar15 == 0x28) {
            while( true ) {
              do {
                while( true ) {
                  pbVar18 = pbVar17;
                  pbVar17 = pbVar18 + 1;
                  bVar7 = *pbVar17;
                  if (bVar7 == 0) goto LAB_ffffff800823c454;
                  if (bVar7 != 0x28) break;
                  iVar16 = iVar16 + 1;
                }
              } while (bVar7 != 0x29);
              if (iVar16 == 0) break;
              iVar16 = iVar16 + -1;
            }
            pbVar17 = pbVar18 + 2;
            uVar13 = (long)pbVar17 - (long)pbVar1;
            if ((int)uVar13 == 0) goto LAB_ffffff800823c454;
LAB_ffffff800823c664:
            *puVar19 = 0x44;
            puVar19[1] = 1;
            FUN_ffffff8008270300(puVar19 + 2,pbVar1,uVar13 & 0xffffffff);
          }
          else {
            uVar13 = (long)pbVar17 - (long)pbVar1;
            if ((int)uVar13 == 0) goto LAB_ffffff800823c454;
            if (bVar8) goto LAB_ffffff800823c664;
            *puVar19 = 8;
            puVar19[1] = 3;
            uVar11 = FUN_ffffff800827be08(pbVar1,0,0);
            *(undefined4 *)(puVar19 + 2) = uVar11;
          }
          *puVar20 = puVar19;
          if (iVar14 + 1 != 0x20) {
            if (*pbVar17 == 0x29) {
              uVar15 = *(uint *)(param_3 + 0x20);
              uVar9 = *(uint *)(param_3 + 0x1a8);
              puVar12[iVar14 + 2] = 0;
              *puVar12 = puVar12 + 0x22;
              *(undefined2 *)(puVar12 + 0x22) = 0xc;
              piVar2 = (int *)(param_3 + 0x34);
              *(undefined2 *)((long)puVar12 + 0x112) = 2;
              *(uint *)((long)puVar12 + 0x114) = uVar15 & 0xfffffbff;
              *(uint *)(puVar12 + 0x23) = uVar9 & 0xfffffbff;
              *(uint *)(puVar12 + 0x13d) = uVar15;
              *(uint *)((long)puVar12 + 0x9ec) = uVar9;
              Hint_Prefetch(piVar2,2,0,1);
              do {
                cVar10 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar8) {
                  *piVar2 = *piVar2 + 1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              puVar12[0x13c] = param_3;
              uVar13 = FUN_ffffff8008042fb0
                                 (FUN_ffffff800823c240,puVar12,0xffffffff,
                                  s_cryptomgr_probe_ffffff80087a35b8);
              if (uVar13 < 0xfffffffffffff001) {
                FUN_ffffff8008050330();
                FUN_ffffff8008680970(param_3 + 0x188);
                return 0x8001;
              }
              piVar2 = (int *)(param_3 + 0x34);
              Hint_Prefetch(piVar2,2,0,1);
              do {
                iVar14 = *piVar2;
                cVar10 = '\x01';
                bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar8) {
                  *piVar2 = iVar14 + -1;
                  cVar10 = ExclusiveMonitorsStatus();
                }
              } while (cVar10 != '\0');
              DataMemoryBarrier(2,3);
              if ((iVar14 + -1 == 0) && (*(code **)(param_3 + 0x110) != (code *)0x0)) {
                (**(code **)(param_3 + 0x110))(param_3);
              }
            }
            else {
              puVar19 = puVar19 + 0x22;
              if (*pbVar17 == 0x2c) goto code_r0xffffff800823c620;
            }
          }
        }
      }
LAB_ffffff800823c454:
      FUN_ffffff8008151e68(puVar12);
    }
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    cVar10 = FUN_ffffff80080abf30(0);
    if (cVar10 == '\0') {
      return 1;
    }
    puVar12 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x84);
    if (puVar12 != (undefined8 *)0x0) {
      uVar15 = *(uint *)(param_3 + 0x20);
      uVar4 = *(undefined8 *)(param_3 + 0x80);
      uVar3 = *(undefined8 *)(param_3 + 0x88);
      uVar5 = *(undefined8 *)(param_3 + 0x90);
      *puVar12 = *(undefined8 *)(param_3 + 0x78);
      puVar12[1] = uVar4;
      uVar4 = *(undefined8 *)(param_3 + 0xa8);
      uVar6 = *(undefined8 *)(param_3 + 0xb0);
      puVar12[2] = uVar3;
      puVar12[3] = uVar5;
      uVar3 = *(undefined8 *)(param_3 + 0x98);
      uVar5 = *(undefined8 *)(param_3 + 0xa0);
      puVar12[6] = uVar4;
      puVar12[7] = uVar6;
      uVar4 = *(undefined8 *)(param_3 + 0x38);
      uVar6 = *(undefined8 *)(param_3 + 0x40);
      puVar12[4] = uVar3;
      puVar12[5] = uVar5;
      uVar3 = *(undefined8 *)(param_3 + 0x68);
      uVar5 = *(undefined8 *)(param_3 + 0x70);
      puVar12[8] = uVar4;
      puVar12[9] = uVar6;
      uVar4 = *(undefined8 *)(param_3 + 0x48);
      uVar6 = *(undefined8 *)(param_3 + 0x50);
      puVar12[0xe] = uVar3;
      puVar12[0xf] = uVar5;
      uVar3 = *(undefined8 *)(param_3 + 0x58);
      uVar5 = *(undefined8 *)(param_3 + 0x60);
      puVar12[10] = uVar4;
      puVar12[0xb] = uVar6;
      puVar12[0xc] = uVar3;
      puVar12[0xd] = uVar5;
      if ((((uVar15 ^ 4) & 0xc) == 0) && ((uVar15 >> 9 & 1) == 0)) {
        if ((uVar15 & 0xf) == 4) {
          uVar15 = uVar15 | (uint)(*(int *)(param_3 + 0xe8) != 0) << 10;
        }
        else {
          uVar15 = uVar15 | (uint)(*(int *)(param_3 + 0xf8) != 0) << 10;
        }
      }
      *(uint *)(puVar12 + 0x10) = uVar15;
      uVar13 = FUN_ffffff8008042fb0
                         (&DAT_ffffff800823c770,puVar12,0xffffffff,s_cryptomgr_test_ffffff80087a35c8
                         );
      if (uVar13 < 0xfffffffffffff001) {
        FUN_ffffff8008050330();
        return 0x8001;
      }
      FUN_ffffff8008151e68(puVar12);
    }
  }
  FUN_ffffff80080ac0f8(0);
  return 1;
code_r0xffffff800823c620:
  iVar14 = iVar14 + 1;
  goto LAB_ffffff800823c568;
}

