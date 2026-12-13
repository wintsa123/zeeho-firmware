// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800855e318
// address: 0xffffff800855e318
// body: available
// range: 0xffffff800855e318-0xffffff800855e53b inclusive
// range: 0xffffff800855e540-0xffffff800855e68b inclusive
// range: 0xffffff800855e690-0xffffff800855e86b inclusive
// range: 0xffffff800855e870-0xffffff800855e8db inclusive
// range: 0xffffff800855e8e0-0xffffff800855e8e7 inclusive
// range: 0xffffff800855e988-0xffffff800855e9a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800855e318
                (long param_1,undefined8 *param_2,uint param_3,int param_4,uint param_5,
                undefined4 *param_6)

{
  int *piVar1;
  long *plVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  bool bVar8;
  undefined8 *puVar9;
  char cVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined2 *puVar19;
  uint uVar20;
  int local_c;
  int local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  cVar6 = *(char *)(param_1 + 0x370);
  if ((param_5 >> 0xd & 1) != 0) {
    uVar18 = FUN_ffffff8008536390(param_1,param_2,param_3,param_6);
    return uVar18;
  }
  puVar19 = (undefined2 *)*param_2;
  uVar12 = 0x40;
  if (param_4 == 0) {
    uVar12 = 0;
  }
  puVar9 = (undefined8 *)sp_el0;
  do {
    iVar13 = 0;
    if (((param_5 & 2) != 0) && (iVar13 = *(int *)(param_1 + 0x250), iVar13 < 0)) {
      iVar13 = 0;
    }
    local_8 = iVar13;
    lVar15 = FUN_ffffff80084d1e18(param_1,uVar12 | param_5,&local_c,&local_8,&local_4);
    if (lVar15 == 0) goto LAB_ffffff800855e840;
    uVar14 = *(uint *)(lVar15 + 0x78);
    uVar20 = uVar14 - local_8;
    if (uVar20 < param_3) {
      if (uVar14 <= uVar20) goto LAB_ffffff800855e54c;
LAB_ffffff800855e3ec:
      bVar3 = *(byte *)(lVar15 + 0x89) & 3;
      if (((bVar3 == 1) || ((*(byte *)(lVar15 + 0x8a) >> 2 & 1) != 0)) ||
         ((bVar3 == 3 &&
          (-1 < (int)(((uint)*(ushort *)(lVar15 + 0x8c) - (int)*(undefined8 *)(lVar15 + 200)) +
                     (int)*(undefined8 *)(lVar15 + 0xc0)))))) goto LAB_ffffff800855e404;
      if ((uint)*(ushort *)(lVar15 + 0x40) == *(uint *)(lVar15 + 0x78)) {
        sVar11 = FUN_ffffff80084d2858(lVar15);
      }
      else {
        sVar11 = FUN_ffffff80084d27b8(lVar15);
      }
      if (sVar11 == 0) goto LAB_ffffff800855e404;
    }
    else {
      uVar20 = param_3;
      if (param_3 < uVar14) {
        *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x20;
        goto LAB_ffffff800855e3ec;
      }
LAB_ffffff800855e54c:
      if (*(char *)(lVar15 + 0x42) != '\0' || iVar13 != 0) goto LAB_ffffff800855e3ec;
      bVar3 = *(byte *)(lVar15 + 0x89) & 3;
      if (((bVar3 == 1) || ((*(byte *)(lVar15 + 0x8a) >> 2 & 1) != 0)) ||
         ((bVar3 == 3 &&
          (-1 < (int)(((uint)*(ushort *)(lVar15 + 0x8c) - (int)*(undefined8 *)(lVar15 + 200)) +
                     (int)*(undefined8 *)(lVar15 + 0xc0)))))) {
        iVar13 = 0;
LAB_ffffff800855e404:
        local_4 = FUN_ffffff80084d21a0(lVar15,local_8,param_2 + 2,uVar20);
LAB_ffffff800855e418:
        if (local_4 == 0) {
          if (local_c == 0) {
            puVar9 = (undefined8 *)sp_el0;
            if (cVar6 == '\0') {
              *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
              lVar16 = *(long *)(*(long *)(param_1 + 0x30) + 0x198);
            }
            else {
              *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
              lVar16 = *(long *)(*(long *)(param_1 + 0x30) + 0x1a0);
            }
            lVar17 = tpidr_el1;
            plVar2 = (long *)(lVar16 + 8 + lVar17);
            do {
              cVar6 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar8) {
                *plVar2 = *plVar2 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            iVar4 = *(int *)(puVar9 + 2);
            *(int *)(puVar9 + 2) = iVar4 + -1;
            if ((iVar4 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
          }
          if (((*(ulong *)(param_1 + 0x60) & 0x40800) == 0) &&
             ((*(ushort *)(param_1 + 0x220) & 0x50) == 0)) {
            *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(lVar15 + 0x10);
          }
          else {
            FUN_ffffff80084c1a20(param_2,param_1,lVar15);
          }
          if (puVar19 != (undefined2 *)0x0) {
            *puVar19 = 2;
            puVar19[1] = *(undefined2 *)
                          (*(long *)(lVar15 + 0xc0) + (ulong)*(ushort *)(lVar15 + 0xb2));
            uVar5 = *(undefined4 *)
                     (*(long *)(lVar15 + 0xc0) + (ulong)*(ushort *)(lVar15 + 0xb4) + 0xc);
            *(undefined8 *)(puVar19 + 4) = 0;
            *(undefined4 *)(puVar19 + 2) = uVar5;
            *param_6 = 0x10;
          }
          if (*(short *)(param_1 + 0x2b6) != 0) {
            FUN_ffffff8008533a58(param_2,lVar15,8,local_8);
          }
          if ((param_5 >> 5 & 1) == 0) {
            local_4 = uVar20;
          }
          else {
            local_4 = uVar14;
          }
          uVar12 = -local_4;
          if (iVar13 == 0) {
            uVar12 = local_4;
          }
          FUN_ffffff80084d1f98(param_1,lVar15,uVar12);
          return (ulong)local_4;
        }
        if (local_c == 0) {
          piVar1 = (int *)(param_1 + 0xe8);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar10 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar8) {
              *piVar1 = *piVar1 + 1;
              cVar10 = ExclusiveMonitorsStatus();
            }
          } while (cVar10 != '\0');
          puVar9 = (undefined8 *)sp_el0;
          if (cVar6 == '\0') {
            *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
            lVar16 = tpidr_el1;
            lVar17 = *(long *)(*(long *)(param_1 + 0x30) + 0x198);
          }
          else {
            *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
            lVar16 = tpidr_el1;
            lVar17 = *(long *)(*(long *)(param_1 + 0x30) + 0x1a0);
          }
          plVar2 = (long *)(lVar17 + 0x18 + lVar16);
          do {
            cVar6 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar8) {
              *plVar2 = *plVar2 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          iVar13 = *(int *)(puVar9 + 2);
          *(int *)(puVar9 + 2) = iVar13 + -1;
          if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
        FUN_ffffff80084d1f98(param_1,lVar15,0);
LAB_ffffff800855e840:
        return (ulong)local_4;
      }
      local_4 = FUN_ffffff80084d2bc0(lVar15,local_8,param_2);
      if (local_4 != 0xffffffea) {
        iVar13 = 0;
        goto LAB_ffffff800855e418;
      }
    }
    cVar10 = FUN_ffffff80084c6a30(param_1);
    iVar13 = FUN_ffffff80084d20b8(param_1,lVar15,param_5);
    if (iVar13 == 0) {
      if (cVar6 == '\0') {
        *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
        lVar15 = tpidr_el1;
        plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x198) + 0x38 + lVar15);
        do {
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar8) {
            *plVar2 = *plVar2 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        iVar13 = *(int *)(puVar9 + 2);
        *(int *)(puVar9 + 2) = iVar13 + -1;
        if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
        lVar15 = tpidr_el1;
        plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x198) + 0x18 + lVar15);
        do {
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar8) {
            *plVar2 = *plVar2 + 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        iVar13 = *(int *)(puVar9 + 2);
        *(int *)(puVar9 + 2) = iVar13 + -1;
        if (iVar13 + -1 == 0) {
          uVar14 = (uint)*puVar9;
          goto joined_r0xffffff800855e720;
        }
        goto LAB_ffffff800855e658;
      }
      *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
      lVar15 = tpidr_el1;
      plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x1a0) + 0x38 + lVar15);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar8) {
          *plVar2 = *plVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar13 = *(int *)(puVar9 + 2);
      *(int *)(puVar9 + 2) = iVar13 + -1;
      if ((iVar13 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
      lVar15 = tpidr_el1;
      plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x1a0) + 0x18 + lVar15);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar8) {
          *plVar2 = *plVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar13 = *(int *)(puVar9 + 2);
      *(int *)(puVar9 + 2) = iVar13 + -1;
      if (iVar13 + -1 != 0) goto LAB_ffffff800855e658;
      uVar14 = (uint)*puVar9;
joined_r0xffffff800855e720:
      if ((uVar14 >> 1 & 1) == 0) goto LAB_ffffff800855e658;
      FUN_ffffff800867ff68();
      if (cVar10 == '\0') goto LAB_ffffff800855e72c;
LAB_ffffff800855e65c:
      FUN_ffffff80084c63a8(param_1);
    }
    else {
LAB_ffffff800855e658:
      if (cVar10 != '\0') goto LAB_ffffff800855e65c;
LAB_ffffff800855e72c:
      FUN_ffffff80086842b0(param_1 + 0x88);
    }
    *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) & 0xffffffdf;
  } while( true );
}

