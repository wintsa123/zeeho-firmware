// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008403728
// address: 0xffffff8008403728
// body: available
// range: 0xffffff8008403728-0xffffff800840397b inclusive
// range: 0xffffff8008403980-0xffffff8008403a3b inclusive
// range: 0xffffff8008403a40-0xffffff8008403b63 inclusive
// range: 0xffffff8008403b68-0xffffff8008403bf3 inclusive
// range: 0xffffff8008403bf8-0xffffff8008403cc7 inclusive
// range: 0xffffff8008403cd0-0xffffff8008403e53 inclusive
// range: 0xffffff8008403e58-0xffffff8008403fab inclusive
// range: 0xffffff8008403fb0-0xffffff800840423b inclusive
// range: 0xffffff8008404240-0xffffff8008404843 inclusive
// range: 0xffffff8008404848-0xffffff8008404863 inclusive
// range: 0xffffff8008404868-0xffffff800840493b inclusive
// range: 0xffffff8008404940-0xffffff80084049ab inclusive
// range: 0xffffff80084049b0-0xffffff8008404a3b inclusive
// range: 0xffffff8008404a40-0xffffff8008404a9b inclusive
// range: 0xffffff8008404aa0-0xffffff8008404d4b inclusive
// range: 0xffffff8008404d50-0xffffff8008404dd3 inclusive
// range: 0xffffff8008404dd8-0xffffff8008404de3 inclusive
// range: 0xffffff8008404de8-0xffffff8008404ee7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_ffffff8008403728(long param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  bool bVar7;
  char cVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  short *psVar21;
  short *psVar22;
  undefined2 uVar23;
  ulong uVar24;
  long lVar25;
  short *psVar26;
  short sVar27;
  long *plVar28;
  code *pcVar29;
  uint uVar30;
  undefined8 *puVar31;
  int *piVar32;
  undefined8 *puVar33;
  long *plVar34;
  long *plVar35;
  long *plVar36;
  undefined1 *puVar37;
  long *plVar38;
  undefined1 *puVar39;
  uint uVar40;
  int *piVar41;
  undefined1 local_8 [2];
  undefined2 local_6;
  
  FUN_ffffff8008014090();
  uVar12 = (uint)*(ushort *)(param_2 + 6);
  plVar38 = *(long **)(param_1 + 0x100);
  uVar4 = *(ushort *)(param_2 + 4);
  uVar5 = *(ushort *)(param_2 + 2);
  bVar3 = (byte)uVar4;
  puVar33 = (undefined8 *)plVar38[1];
  if (0x400 < *(ushort *)(param_2 + 6)) {
    if (-1 < (char)*param_2) {
      return 0xffffffa1;
    }
    uVar12 = 0x400;
    param_2[6] = 0;
    param_2[7] = 4;
  }
  *(undefined4 *)(puVar33 + 1) = 0;
  *(byte *)((long)puVar33 + 0x2a) = *(byte *)((long)puVar33 + 0x2a) & 0xfd;
  puVar33[6] = FUN_ffffff8008403400;
  puVar33[7] = plVar38;
  **(undefined8 **)(param_1 + 0x30) = plVar38;
  bVar2 = *param_2;
  uVar13 = (uint)uVar4;
  uVar15 = (uint)uVar4;
  uVar40 = (uint)uVar5;
  uVar30 = (uint)bVar3;
  if (((bVar2 & 0x60) != 0) || (0xb < param_2[1])) goto switchD_ffffff80084037d8_caseD_2;
  uVar11 = (uint)bVar3;
  switch(param_2[1]) {
  case 0:
    if (4 < *(uint *)(param_1 + 0x4c) && bVar2 == 0x81) {
      *(undefined2 *)*puVar33 = 0;
      if ((uVar30 < 0x10 && plVar38[3] != 0) &&
         (lVar17 = *(long *)(plVar38[3] + (long)(int)uVar11 * 8 + 0x60), lVar17 != 0)) {
        pcVar29 = *(code **)(lVar17 + 0xa0);
        if (pcVar29 == (code *)0x0) {
          uVar23 = 0;
        }
        else {
          iVar14 = (*pcVar29)();
          uVar23 = (undefined2)iVar14;
          if (iVar14 < 0) goto LAB_ffffff8008404614;
        }
        bVar7 = 2 < uVar12;
        *(undefined2 *)*puVar33 = uVar23;
        uVar13 = 2;
      }
      else {
LAB_ffffff8008404614:
        bVar7 = 2 < uVar12;
        uVar13 = 2;
      }
      goto LAB_ffffff8008403eb4;
    }
    break;
  case 1:
  case 3:
    if (4 < *(uint *)(param_1 + 0x4c) && bVar2 == 1) {
      if (uVar40 != 0) {
        return 0xffffffa1;
      }
      if (0xf < uVar11 || plVar38[3] == 0) {
        return 0xffffffa1;
      }
      lVar17 = *(long *)(plVar38[3] + (long)(int)uVar30 * 8 + 0x60);
      if (lVar17 == 0) {
        return 0xffffffa1;
      }
      if (*(code **)(lVar17 + 0xa8) == (code *)0x0) {
        bVar7 = uVar12 != 0;
        uVar13 = 0;
        goto LAB_ffffff8008403eb4;
      }
      uVar13 = (**(code **)(lVar17 + 0xa8))(lVar17,uVar4 >> 8);
      if ((int)uVar13 < 0) {
        FUN_ffffff8008371618
                  (*plVar38 + 0x60,s_func_suspend___returned_error__d_ffffff80087cc3e8,uVar13);
        bVar7 = uVar12 != 0;
        uVar13 = 0;
        goto LAB_ffffff8008403eb4;
      }
LAB_ffffff8008403f3c:
      uVar15 = (uint)(uVar13 != 0x7fff);
      goto LAB_ffffff8008403c88;
    }
    break;
  case 6:
    if (bVar2 != 0x80) break;
    bVar3 = (byte)uVar5;
    uVar13 = uVar12;
    switch(uVar5 >> 8) {
    case 1:
      uVar9 = FUN_ffffff8008402498(plVar38,1);
      *(undefined1 *)((long)plVar38 + 0x4a) = uVar9;
      *(char *)(plVar38 + 8) = (char)*(undefined2 *)(*(long *)(*plVar38 + 0x30) + 0x2e);
      if (*(uint *)(param_1 + 0x4c) < 5) {
        *(undefined2 *)((long)plVar38 + 0x3b) = 0x200;
      }
      else if (*(uint *)(param_1 + 0x48) < 5) {
        *(undefined2 *)((long)plVar38 + 0x3b) = 0x210;
      }
      else {
        *(undefined2 *)((long)plVar38 + 0x3b) = 0x310;
        *(undefined1 *)(plVar38 + 8) = 9;
      }
      if (uVar12 < 0x12) {
        uVar23 = (undefined2)uVar12;
      }
      else {
        uVar13 = 0x12;
        uVar23 = 0x12;
      }
      bVar7 = 0x12 < uVar12;
      FUN_ffffff8008270300(*puVar33,(long)plVar38 + 0x39,uVar23);
      goto LAB_ffffff8008403eb4;
    case 2:
      goto switchD_ffffff8008404054_caseD_2;
    case 3:
      puVar37 = (undefined1 *)*puVar33;
      lVar17 = plVar38[0xe];
      if (bVar3 == 0) {
        FUN_ffffff8008270600(puVar37,0,0x100);
        puVar37[1] = 3;
        puVar31 = *(undefined8 **)(lVar17 + 0x10);
        if (puVar31 == (undefined8 *)0x0) {
          sVar27 = *(short *)(puVar37 + 2);
        }
        else {
          psVar21 = (short *)*puVar31;
          psVar26 = (short *)(puVar37 + 2);
          sVar27 = *(short *)(puVar37 + 2);
          if (psVar21 != (short *)0x0) {
            do {
              sVar6 = *psVar21;
              psVar21 = psVar26;
              if ((sVar27 == 0) || (puVar37 + 0xfe <= psVar26)) {
LAB_ffffff80084048e0:
                *psVar21 = sVar6;
                sVar27 = *(short *)(puVar37 + 2);
              }
              else if (sVar6 != sVar27) {
                do {
                  psVar21 = psVar21 + 1;
                  if ((*psVar21 == 0) || (puVar37 + 0xfe <= psVar21)) goto LAB_ffffff80084048e0;
                } while (sVar6 != *psVar21);
              }
              puVar31 = puVar31 + 1;
              psVar21 = (short *)*puVar31;
            } while (psVar21 != (short *)0x0);
          }
        }
        plVar34 = plVar38 + 10;
        plVar28 = (long *)*plVar34;
        if (plVar34 != plVar28) {
          psVar26 = (short *)(puVar37 + 2);
          psVar21 = (short *)(puVar37 + 0xfe);
          do {
            puVar31 = (undefined8 *)plVar28[-6];
            if (puVar31 != (undefined8 *)0x0) {
              psVar22 = (short *)*puVar31;
              while (psVar22 != (short *)0x0) {
                sVar6 = *psVar22;
                psVar22 = psVar26;
                if ((sVar27 == 0) || (psVar21 <= psVar26)) {
LAB_ffffff8008404958:
                  *psVar22 = sVar6;
                  sVar27 = *(short *)(puVar37 + 2);
                }
                else if (sVar6 != sVar27) {
                  do {
                    psVar22 = psVar22 + 1;
                    if ((*psVar22 == 0) || (psVar21 <= psVar22)) goto LAB_ffffff8008404958;
                  } while (sVar6 != *psVar22);
                }
                puVar31 = puVar31 + 1;
                psVar22 = (short *)*puVar31;
              }
            }
            for (plVar36 = (long *)plVar28[2]; plVar28 + 2 != plVar36; plVar36 = (long *)*plVar36) {
              puVar31 = (undefined8 *)plVar36[-0x15];
              if (puVar31 != (undefined8 *)0x0) {
                psVar22 = (short *)*puVar31;
                while (psVar22 != (short *)0x0) {
                  sVar6 = *psVar22;
                  psVar22 = psVar26;
                  if ((sVar27 == 0) || (psVar21 <= psVar26)) {
LAB_ffffff80084049c8:
                    *psVar22 = sVar6;
                    sVar27 = *(short *)(puVar37 + 2);
                  }
                  else if (sVar6 != sVar27) {
                    do {
                      psVar22 = psVar22 + 1;
                      if ((*psVar22 == 0) || (psVar21 <= psVar22)) goto LAB_ffffff80084049c8;
                    } while (sVar6 != *psVar22);
                  }
                  puVar31 = puVar31 + 1;
                  psVar22 = (short *)*puVar31;
                }
              }
            }
            plVar28 = (long *)*plVar28;
          } while (plVar34 != plVar28);
        }
        plVar34 = plVar38 + 0xc;
        plVar28 = (long *)*plVar34;
        if (plVar34 != plVar28) {
          psVar26 = (short *)(puVar37 + 2);
          do {
            plVar36 = plVar28 + 2;
            psVar21 = (short *)plVar28[2];
            while (psVar21 != (short *)0x0) {
              sVar6 = *psVar21;
              psVar21 = psVar26;
              if ((sVar27 == 0) || (puVar37 + 0xfe <= psVar26)) {
LAB_ffffff8008404a58:
                *psVar21 = sVar6;
                sVar27 = *(short *)(puVar37 + 2);
              }
              else if (sVar6 != sVar27) {
                do {
                  psVar21 = psVar21 + 1;
                  if ((*psVar21 == 0) || (puVar37 + 0xfe <= psVar21)) goto LAB_ffffff8008404a58;
                } while (sVar6 != *psVar21);
              }
              plVar36 = plVar36 + 1;
              psVar21 = (short *)*plVar36;
            }
            plVar28 = (long *)*plVar28;
          } while (plVar34 != plVar28);
        }
        iVar14 = 0;
        psVar26 = (short *)(puVar37 + 4);
        while (sVar27 != 0) {
          iVar14 = iVar14 + 1;
          if (iVar14 == 0x7f) {
            uVar30 = 0;
            *puVar37 = 0;
            uVar15 = 0;
            goto LAB_ffffff800840426c;
          }
          sVar27 = *psVar26;
          psVar26 = psVar26 + 1;
        }
        if (iVar14 == 0) {
          return 0xffffffea;
        }
        uVar15 = (iVar14 + 1) * 2 & 0xfe;
        *puVar37 = (char)uVar15;
        uVar30 = uVar15;
      }
      else if (((*(byte *)(plVar38 + 7) & 1) == 0) || (uVar15 != 0 || bVar3 != 0xee)) {
        for (plVar28 = (long *)plVar38[0xc]; plVar38 + 0xc != plVar28; plVar28 = (long *)*plVar28) {
          uVar30 = FUN_ffffff8008402f10(plVar28 + 2,puVar37,uVar15,bVar3);
          if (0 < (int)uVar30) goto LAB_ffffff8008404268;
        }
        lVar17 = *(long *)(lVar17 + 0x10);
        if ((lVar17 == 0) ||
           (uVar30 = FUN_ffffff8008402f10(lVar17,puVar37,uVar15,bVar3), (int)uVar30 < 1)) {
          plVar28 = (long *)plVar38[10];
          while( true ) {
            if (plVar38 + 10 == plVar28) {
              return 0xffffffea;
            }
            if ((plVar28[-6] != 0) &&
               (uVar30 = FUN_ffffff8008402f10(plVar28[-6],puVar37,uVar15,bVar3), 0 < (int)uVar30))
            break;
            for (plVar34 = (long *)plVar28[2]; plVar28 + 2 != plVar34; plVar34 = (long *)*plVar34) {
              if ((plVar34[-0x15] != 0) &&
                 (uVar30 = FUN_ffffff8008402f10(plVar34[-0x15],puVar37,uVar15,bVar3),
                 0 < (int)uVar30)) goto LAB_ffffff8008404268;
            }
            plVar28 = (long *)*plVar28;
          }
        }
LAB_ffffff8008404268:
        uVar15 = uVar30 & 0xffff;
      }
      else {
        puVar37[1] = 3;
        uVar15 = 0x12;
        *puVar37 = 0x12;
        *(long *)(puVar37 + 2) = plVar38[4];
        *(undefined8 *)(puVar37 + 8) = *(undefined8 *)((long)plVar38 + 0x26);
        uVar9 = *(undefined1 *)((long)plVar38 + 0x2e);
        puVar37[0x11] = 0;
        puVar37[0x10] = uVar9;
        uVar30 = 0x12;
      }
LAB_ffffff800840426c:
      if (uVar12 < uVar15) goto LAB_ffffff8008404274;
      uVar13 = uVar30 & 0xffff;
      uVar15 = (uint)(uVar13 != 0x7fff);
      break;
    default:
      return 0xffffffa1;
    case 6:
      if (4 < *(uint *)(param_1 + 0x48)) {
        return 0xffffffa1;
      }
      puVar37 = *(undefined1 **)plVar38[1];
      *puVar37 = 10;
      puVar37[1] = 6;
      *(undefined2 *)(puVar37 + 2) = *(undefined2 *)((long)plVar38 + 0x3b);
      puVar37[4] = *(undefined1 *)((long)plVar38 + 0x3d);
      puVar37[5] = *(undefined1 *)((long)plVar38 + 0x3e);
      puVar37[6] = *(undefined1 *)((long)plVar38 + 0x3f);
      puVar37[7] = (char)*(undefined2 *)(*(long *)(*plVar38 + 0x30) + 0x2e);
      uVar9 = FUN_ffffff8008402498(plVar38,6);
      puVar37[9] = 0;
      puVar37[8] = uVar9;
      if (10 < uVar12) {
        uVar13 = 10;
      }
      bVar7 = uVar13 < uVar12;
      goto LAB_ffffff8008403eb4;
    case 7:
      if (4 < *(uint *)(param_1 + 0x48)) {
        return 0xffffffa1;
      }
      goto switchD_ffffff8008404054_caseD_2;
    case 0xf:
      if (*(uint *)(param_1 + 0x4c) < 5) {
        return 0xffffffa1;
      }
      puVar37 = *(undefined1 **)plVar38[1];
      *(undefined2 *)(puVar37 + 2) = 5;
      puVar37[4] = 0;
      puVar37[1] = 0xf;
      *puVar37 = 5;
      lVar17 = *(long *)plVar38[1];
      *(undefined2 *)(puVar37 + 2) = 0xc;
      puVar37[4] = 1;
      *(undefined1 *)(lVar17 + 5) = 7;
      *(undefined1 *)(lVar17 + 6) = 0x10;
      *(undefined1 *)(lVar17 + 7) = 2;
      *(undefined4 *)(lVar17 + 8) = 6;
      uVar4 = *(ushort *)(puVar37 + 2);
      lVar17 = *(long *)plVar38[1];
      *(ushort *)(puVar37 + 2) = uVar4 + 10;
      puVar37[4] = puVar37[4] + '\x01';
      *(undefined1 *)(lVar17 + (ulong)uVar4) = 10;
      lVar17 = lVar17 + (ulong)uVar4;
      *(undefined1 *)(lVar17 + 1) = 0x10;
      *(undefined1 *)(lVar17 + 2) = 3;
      *(undefined1 *)(lVar17 + 3) = 0;
      *(undefined2 *)(lVar17 + 4) = 0xf;
      *(undefined1 *)(lVar17 + 6) = 1;
      pcVar29 = *(code **)(*(long *)(*plVar38 + 0x28) + 0x38);
      if (pcVar29 == (code *)0x0) {
        local_8[0] = 1;
        local_6 = 500;
      }
      else {
        (*pcVar29)(local_8);
      }
      *(undefined2 *)(lVar17 + 8) = local_6;
      *(undefined1 *)(lVar17 + 7) = local_8[0];
      if (5 < *(uint *)(*plVar38 + 0x4c)) {
        uVar4 = *(ushort *)(puVar37 + 2);
        lVar19 = *(long *)plVar38[1];
        *(ushort *)(puVar37 + 2) = uVar4 + 0x14;
        puVar37[4] = puVar37[4] + '\x01';
        lVar17 = lVar19 + (ulong)uVar4;
        *(undefined1 *)(lVar19 + (ulong)uVar4) = 0x14;
        *(undefined1 *)(lVar17 + 2) = 10;
        *(undefined1 *)(lVar17 + 1) = 0x10;
        *(undefined1 *)(lVar17 + 3) = 0;
        *(undefined2 *)(lVar17 + 10) = 0;
        *(undefined2 *)(lVar17 + 8) = 0x1100;
        *(undefined4 *)(lVar17 + 4) = 1;
        *(undefined4 *)(lVar17 + 0xc) = 0xa4030;
        *(undefined4 *)(lVar17 + 0x10) = 0xa40b0;
      }
      uVar13 = (uint)*(ushort *)(puVar37 + 2);
      if (*(ushort *)(puVar37 + 2) <= uVar12) goto LAB_ffffff8008403f3c;
      uVar15 = (uint)(uVar12 != 0x7fff);
      uVar13 = uVar12;
    }
LAB_ffffff8008403c88:
    if (uVar15 == 0) {
      if (uVar13 != 0x7fff || uVar12 == 0) {
        return uVar13;
      }
      if (plVar38 != (long *)0x0) {
        FUN_ffffff80080fcfec
                  (s__s__Delayed_status_not_supported_ffffff80087cc410,
                   s_composite_setup_ffffff80086f6308);
                    /* WARNING: Does not return */
        pcVar29 = (code *)SoftwareBreakpoint(0x800,0xffffff8008403cc8);
        (*pcVar29)();
      }
      return 0x7fff;
    }
    bVar7 = (int)uVar13 < (int)uVar12;
LAB_ffffff8008403eb4:
    *(uint *)(puVar33 + 1) = uVar13;
    puVar33[7] = plVar38;
    *(byte *)((long)puVar33 + 0x2a) =
         *(byte *)((long)puVar33 + 0x2a) & 0xfc | *(byte *)((long)puVar33 + 0x2a) & 1 | bVar7 << 1;
    uVar12 = FUN_ffffff80084035d0(plVar38,puVar33);
    if ((int)uVar12 < 0) {
      *(undefined4 *)((long)puVar33 + 0x54) = 0;
      FUN_ffffff8008403400(*(undefined8 *)(param_1 + 0x30),puVar33);
      return uVar12;
    }
    return uVar12;
  case 8:
    if (bVar2 == 0x80) {
      if (plVar38[3] == 0) {
        *(undefined1 *)*puVar33 = 0;
      }
      else {
        *(undefined1 *)*puVar33 = *(undefined1 *)(plVar38[3] + 0x28);
      }
      bVar7 = (uVar12 != 0) < uVar12;
      uVar13 = (uint)(uVar12 != 0);
      goto LAB_ffffff8008403eb4;
    }
    break;
  case 9:
    if (bVar2 == 0) {
      FUN_ffffff8008683b40();
      lVar17 = *plVar38;
      if (uVar40 == 0) {
        lVar19 = lVar17;
        if (plVar38[3] != 0) {
          plVar28 = (long *)(plVar38[3] + 0x48);
          plVar34 = (long *)*plVar28;
          if (plVar28 != plVar34) {
            do {
              if ((code *)plVar34[-7] != (code *)0x0) {
                (*(code *)plVar34[-7])(plVar34 + -0x16);
              }
              plVar34[2] = 0;
              plVar34 = (long *)*plVar34;
            } while (plVar34 != (long *)(plVar38[3] + 0x48));
            lVar19 = *plVar38;
          }
          plVar38[3] = 0;
          *(undefined4 *)((long)plVar38 + 0x8c) = 0;
        }
        lVar19 = lVar19 + 0x60;
        uVar20 = FUN_ffffff8008417f28(*(undefined4 *)(lVar17 + 0x48));
LAB_ffffff80084045e0:
        uVar13 = 0;
        FUN_ffffff80083717d0
                  (lVar19,s__s_config___d___s_ffffff80087cc3d0,uVar20,uVar5,
                   s_unconfigured_ffffff80087cc448);
        FUN_ffffff8008409838(lVar17,100);
LAB_ffffff8008404450:
        if (*(int *)((long)plVar38 + 0x8c) == 0) {
          uVar15 = (uint)(uVar13 != 0x7fff);
        }
        else {
          uVar15 = 0;
          uVar13 = 0x7fff;
        }
      }
      else {
        plVar34 = plVar38 + 10;
        plVar28 = (long *)*plVar34;
        if (plVar34 != plVar28) {
LAB_ffffff8008403d70:
          plVar36 = plVar28 + -7;
          if (uVar40 != *(byte *)(plVar28 + -2)) goto LAB_ffffff8008403d60;
          lVar19 = lVar17;
          if (plVar38[3] != 0) {
            plVar34 = (long *)(plVar38[3] + 0x48);
            plVar35 = (long *)*plVar34;
            if (plVar34 != plVar35) {
              do {
                if ((code *)plVar35[-7] != (code *)0x0) {
                  (*(code *)plVar35[-7])(plVar35 + -0x16);
                }
                plVar35[2] = 0;
                plVar35 = (long *)*plVar35;
              } while (plVar35 != (long *)(plVar38[3] + 0x48));
              lVar19 = *plVar38;
            }
            plVar38[3] = 0;
            *(undefined4 *)((long)plVar38 + 0x8c) = 0;
          }
          lVar19 = lVar19 + 0x60;
          uVar20 = FUN_ffffff8008417f28(*(undefined4 *)(lVar17 + 0x48));
          if (plVar36 == (long *)0x0) goto LAB_ffffff80084045e0;
          plVar34 = plVar28 + 5;
          uVar13 = 0;
          iVar14 = 0;
          FUN_ffffff80083717d0(lVar19,s__s_config___d___s_ffffff80087cc3d0,uVar20,uVar5,*plVar36);
          FUN_ffffff800840a4a0(lVar17,7);
          plVar38[3] = (long)plVar36;
          do {
            lVar19 = *plVar34;
            if (lVar19 == 0) {
LAB_ffffff8008404438:
              sVar27 = *(short *)((long)plVar28 + -0xc);
              if (sVar27 == 0) {
                sVar27 = 2;
              }
              FUN_ffffff8008409838(lVar17,sVar27);
              goto LAB_ffffff8008404450;
            }
            iVar1 = *(int *)(lVar17 + 0x48);
            if (iVar1 == 5) {
LAB_ffffff8008404060:
              plVar36 = *(long **)(lVar19 + 0x20);
              if (plVar36 == (long *)0x0) {
LAB_ffffff8008404068:
                plVar36 = *(long **)(lVar19 + 0x18);
                if (plVar36 == (long *)0x0) goto LAB_ffffff8008403e40;
              }
            }
            else if (iVar1 == 6) {
              plVar36 = *(long **)(lVar19 + 0x28);
              if (plVar36 == (long *)0x0) goto LAB_ffffff8008404060;
            }
            else {
              if (iVar1 == 3) goto LAB_ffffff8008404068;
LAB_ffffff8008403e40:
              plVar36 = *(long **)(lVar19 + 0x10);
            }
            lVar25 = *plVar36;
            while (lVar25 != 0) {
              if (*(char *)(lVar25 + 1) == '\x05') {
                FUN_ffffff800826f480
                          (*(byte *)(lVar25 + 2) & 0xf | (*(byte *)(lVar25 + 2) & 0x80) >> 3,
                           lVar19 + 0xc0);
              }
              plVar36 = plVar36 + 1;
              lVar25 = *plVar36;
            }
            uVar13 = (**(code **)(lVar19 + 0x68))(lVar19,iVar14,0);
            if ((int)uVar13 < 0) {
              plVar28 = *(long **)(plVar38[3] + 0x48);
              if ((long *)(plVar38[3] + 0x48) != plVar28) {
                do {
                  if ((code *)plVar28[-7] != (code *)0x0) {
                    (*(code *)plVar28[-7])(plVar28 + -0x16);
                  }
                  plVar28[2] = 0;
                  plVar28 = (long *)*plVar28;
                } while (plVar28 != (long *)(plVar38[3] + 0x48));
              }
              plVar38[3] = 0;
              *(undefined4 *)((long)plVar38 + 0x8c) = 0;
              goto LAB_ffffff8008404644;
            }
            if (uVar13 == 0x7fff) {
              *(int *)((long)plVar38 + 0x8c) = *(int *)((long)plVar38 + 0x8c) + 1;
            }
            iVar14 = iVar14 + 1;
            plVar34 = plVar34 + 1;
            if (iVar14 == 0x10) goto LAB_ffffff8008404438;
          } while( true );
        }
LAB_ffffff8008404640:
        uVar13 = 0xffffffea;
LAB_ffffff8008404644:
        uVar15 = 0;
        FUN_ffffff8008409838(lVar17,100);
      }
      FUN_ffffff8008683fb8(plVar38 + 0x12);
      goto LAB_ffffff8008403c88;
    }
    break;
  case 10:
    if (bVar2 == 0x81) {
      if (0xf < uVar30 || plVar38[3] == 0) {
        return 0xffffffa1;
      }
      lVar17 = *(long *)(plVar38[3] + (long)(int)uVar11 * 8 + 0x60);
      if (lVar17 == 0) {
        return 0xffffffa1;
      }
      uVar9 = 0;
      if (*(code **)(lVar17 + 0x70) != (code *)0x0) {
        uVar15 = (**(code **)(lVar17 + 0x70))(lVar17,uVar15);
        if ((int)uVar15 < 0) {
          return uVar15;
        }
        uVar9 = (undefined1)uVar15;
      }
      bVar7 = (uVar12 != 0) < uVar12;
      *(undefined1 *)*puVar33 = uVar9;
      uVar13 = (uint)(uVar12 != 0);
      goto LAB_ffffff8008403eb4;
    }
    break;
  case 0xb:
    if (bVar2 == 1) {
      if (plVar38[3] == 0 || 0xf < uVar11) {
        return 0xffffffa1;
      }
      lVar17 = *(long *)(plVar38[3] + (long)(int)uVar30 * 8 + 0x60);
      if (lVar17 == 0) {
        return 0xffffffa1;
      }
      if ((uVar40 != 0) && (*(long *)(lVar17 + 0x70) == 0)) {
        return 0xffffffa1;
      }
      FUN_ffffff8008683b40(plVar38 + 0x12);
      uVar13 = (**(code **)(lVar17 + 0x68))(lVar17,uVar4,uVar5);
      if (uVar13 == 0x7fff) {
        *(int *)((long)plVar38 + 0x8c) = *(int *)((long)plVar38 + 0x8c) + 1;
      }
      FUN_ffffff8008683fb8(plVar38 + 0x12);
      uVar15 = (uint)(uVar13 != 0x7fff) & ~uVar13 >> 0x1f;
      goto LAB_ffffff8008403c88;
    }
  }
switchD_ffffff80084037d8_caseD_2:
  if (((((*(byte *)(plVar38 + 7) & 1) != 0) && (plVar38[6] != 0)) && ((bVar2 >> 6 & 1) != 0)) &&
     (param_2[1] == *(byte *)((long)plVar38 + 0x2e))) {
    puVar33 = (undefined8 *)plVar38[2];
    if (0x1000 < uVar12) {
      uVar12 = 0x1000;
    }
    puVar33[6] = FUN_ffffff8008403400;
    puVar33[7] = plVar38;
    uVar4 = (ushort)uVar12;
    piVar32 = (int *)*puVar33;
    lVar17 = plVar38[6];
    FUN_ffffff8008270600(piVar32,0,uVar4);
    *(undefined1 *)((long)piVar32 + 5) = 1;
    if ((*param_2 & 0x1f) == 0) {
      if (uVar13 != 4) {
        return 0xffffffa1;
      }
      if (uVar5 >> 8 != 0) {
        return 0xffffffa1;
      }
      *(byte *)((long)piVar32 + 6) = bVar3;
      if (uVar12 == 0x10) {
        iVar14 = FUN_ffffff800848392c(lVar17);
        *(char *)(piVar32 + 2) = (char)iVar14;
        *piVar32 = iVar14 * 0x18 + 0x10;
        uVar15 = 0x10;
      }
      else {
        iVar14 = FUN_ffffff800848392c(lVar17);
        *(char *)(piVar32 + 2) = (char)iVar14;
        piVar41 = piVar32 + 4;
        *piVar32 = iVar14 * 0x18 + 0x10;
        uVar15 = (uint)*(byte *)(lVar17 + 0x58);
        if (*(byte *)(lVar17 + 0x58) == 0) {
          uVar13 = 0x10;
        }
        else {
          uVar13 = 0x10;
          iVar14 = 0;
          do {
            lVar19 = *(long *)(lVar17 + (long)iVar14 * 8 + 0x60);
            uVar30 = *(uint *)(lVar19 + 0x40);
            if (uVar30 != 0) {
              uVar18 = 0;
              do {
                uVar24 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
                if (*(int *)(*(long *)(lVar19 + 0x38) + uVar24) == iVar14) {
                  plVar28 = *(long **)(*(long *)(lVar19 + 0x38) + uVar24 + 8);
                  if ((plVar28 == (long *)0x0) || (*plVar28 == 0)) {
                    *(undefined1 *)((long)piVar41 + 1) = 1;
                  }
                  else {
                    *(char *)piVar41 = (char)iVar14;
                    *(undefined1 *)((long)piVar41 + 1) = 1;
                    uVar20 = ((undefined8 *)*plVar28)[1];
                    *(undefined8 *)((long)piVar41 + 2) = *(undefined8 *)*plVar28;
                    *(undefined8 *)((long)piVar41 + 10) = uVar20;
                  }
                  piVar41 = piVar41 + 6;
                  iVar1 = uVar13 + 0x30;
                  uVar13 = uVar13 + 0x18;
                  if (0xfff < iVar1) goto LAB_ffffff800840466c;
                  uVar30 = *(uint *)(lVar19 + 0x40);
                }
                uVar15 = (int)uVar18 + 1;
                uVar18 = (ulong)uVar15;
              } while (uVar15 < uVar30);
              uVar15 = (uint)*(byte *)(lVar17 + 0x58);
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < (int)uVar15);
        }
LAB_ffffff800840466c:
        if ((uVar13 & 0xffff) <= uVar12) {
          uVar4 = (ushort)uVar13;
        }
        uVar15 = (uint)uVar4;
      }
    }
    else {
      if ((*param_2 & 0x1f) != 1) {
        return 0xffffffa1;
      }
      if (uVar13 != 5) {
        return 0xffffffa1;
      }
      if ((uVar5 & 0xff00) != 0) {
        return 0xffffffa1;
      }
      if (0xf < uVar40) {
        return 0xffffffa1;
      }
      lVar17 = lVar17 + (ulong)uVar5 * 8;
      if (*(long *)(lVar17 + 0x60) == 0) {
        return 0xffffffa1;
      }
      *(byte *)((long)piVar32 + 6) = bVar3;
      lVar19 = *(long *)(lVar17 + 0x60);
      uVar15 = *(uint *)(lVar19 + 0x40);
      if (uVar12 == 10) {
        if (uVar15 != 0) {
          uVar18 = 0;
          do {
            uVar24 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
            if (((uVar40 == *(uint *)(*(long *)(lVar19 + 0x38) + uVar24)) &&
                (plVar28 = *(long **)(*(long *)(lVar19 + 0x38) + uVar24 + 8), plVar28 != (long *)0x0
                )) && (*plVar28 != 0)) {
              uVar23 = (undefined2)*(undefined4 *)((long)plVar28 + 0x1c);
              goto LAB_ffffff8008404b7c;
            }
            uVar13 = (int)uVar18 + 1;
            uVar18 = (ulong)uVar13;
          } while (uVar13 != uVar15);
        }
        uVar23 = 0;
LAB_ffffff8008404b7c:
        *(undefined2 *)(piVar32 + 2) = uVar23;
        uVar15 = *(uint *)(*(long *)(lVar17 + 0x60) + 0x40);
        if (uVar15 != 0) {
          lVar17 = *(long *)(*(long *)(lVar17 + 0x60) + 0x38);
          uVar18 = 0;
          do {
            uVar24 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
            if ((uVar40 == *(uint *)(lVar17 + uVar24)) &&
               (lVar19 = *(long *)(lVar17 + uVar24 + 8), lVar19 != 0)) {
              iVar14 = *(int *)(lVar19 + 0x18) + 10;
              if (0x1000 < iVar14) {
                iVar14 = 0x1000;
              }
              goto LAB_ffffff8008404bd4;
            }
            uVar13 = (int)uVar18 + 1;
            uVar18 = (ulong)uVar13;
          } while (uVar13 != uVar15);
        }
        iVar14 = 10;
LAB_ffffff8008404bd4:
        uVar15 = 10;
        *piVar32 = iVar14;
      }
      else {
        if (uVar15 != 0) {
          uVar18 = 0;
          do {
            uVar24 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
            if (((uVar40 == *(uint *)(*(long *)(lVar19 + 0x38) + uVar24)) &&
                (plVar28 = *(long **)(*(long *)(lVar19 + 0x38) + uVar24 + 8), plVar28 != (long *)0x0
                )) && (*plVar28 != 0)) {
              uVar23 = (undefined2)*(undefined4 *)((long)plVar28 + 0x1c);
              goto LAB_ffffff80084039b4;
            }
            uVar13 = (int)uVar18 + 1;
            uVar18 = (ulong)uVar13;
          } while (uVar13 != uVar15);
        }
        uVar23 = 0;
LAB_ffffff80084039b4:
        *(undefined2 *)(piVar32 + 2) = uVar23;
        uVar15 = *(uint *)(*(long *)(lVar17 + 0x60) + 0x40);
        if (uVar15 != 0) {
          lVar19 = *(long *)(*(long *)(lVar17 + 0x60) + 0x38);
          uVar18 = 0;
          do {
            uVar24 = -(uVar18 >> 0x1f) & 0xfffffff000000000 | uVar18 << 4;
            if ((uVar40 == *(uint *)(lVar19 + uVar24)) &&
               (lVar25 = *(long *)(lVar19 + uVar24 + 8), lVar25 != 0)) {
              iVar14 = *(int *)(lVar25 + 0x18) + 10;
              if (0x1000 < iVar14) {
                iVar14 = 0x1000;
              }
              goto LAB_ffffff8008403a0c;
            }
            uVar13 = (int)uVar18 + 1;
            uVar18 = (ulong)uVar13;
          } while (uVar15 != uVar13);
        }
        iVar14 = 10;
LAB_ffffff8008403a0c:
        piVar41 = (int *)((long)piVar32 + 10);
        *piVar32 = iVar14;
        lVar17 = *(long *)(lVar17 + 0x60);
        uVar15 = *(uint *)(lVar17 + 0x40);
        if (uVar15 == 0) {
          uVar13 = 10;
        }
        else {
          uVar13 = 10;
          uVar30 = 0;
          do {
            uVar18 = -(ulong)(uVar30 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar30 << 4;
            if (uVar40 == *(uint *)(*(long *)(lVar17 + 0x38) + uVar18)) {
              lVar19 = *(long *)(*(long *)(lVar17 + 0x38) + uVar18 + 8);
              if (lVar19 != 0) {
                plVar28 = (long *)(lVar19 + 8);
                plVar34 = (long *)*plVar28;
                if (plVar28 != plVar34) {
                  do {
                    iVar14 = (int)plVar34[4] + *(int *)((long)plVar34 + 0x14) + 0xe;
                    uVar15 = iVar14 + uVar13;
                    if (0xfff < (int)uVar15) goto LAB_ffffff8008404c34;
                    *piVar41 = iVar14;
                    piVar41[1] = (uint)*(byte *)(plVar34 + 2);
                    lVar19 = plVar34[3];
                    uVar13 = *(uint *)((long)plVar34 + 0x14);
                    *(short *)(piVar41 + 2) = (short)uVar13;
                    uVar10 = FUN_ffffff8008270990(lVar19);
                    uVar11 = FUN_ffffff80081f3390(lVar19,uVar10,1,(long)piVar41 + 10,uVar13 - 2);
                    if ((int)uVar11 < 0) {
                      return uVar11;
                    }
                    *(undefined2 *)((long)piVar41 + (long)(int)(uVar13 + 10) + -2) = 0;
                    if ((int)uVar13 < 0) {
                      return uVar13;
                    }
                    switch((char)plVar34[2]) {
                    case '\x01':
                    case '\x02':
                    case '\x06':
                      iVar1 = (int)plVar34[4];
                      lVar19 = plVar34[5];
                      *(int *)((long)piVar41 + (long)(int)uVar13 + 10) = iVar1;
                      iVar16 = FUN_ffffff80081f3390
                                         (lVar19,iVar1 >> 1,1,
                                          (long)piVar41 + (long)(int)uVar13 + 0xe,iVar1 + -2);
                      if (-1 < iVar16) {
                        *(undefined2 *)((long)piVar41 + (long)(int)(uVar13 + 0xe + iVar1) + -2) = 0;
                      }
                      break;
                    case '\x03':
                      lVar19 = plVar34[4];
                      lVar25 = plVar34[5];
                      *(int *)((long)piVar41 + (long)(int)uVar13 + 10) = (int)lVar19;
                      FUN_ffffff8008270300
                                ((long)piVar41 + (long)(int)uVar13 + 0xe,lVar25,(long)(int)lVar19);
                      break;
                    default:
                      return 0xffffffea;
                    }
                    plVar34 = (long *)*plVar34;
                    piVar41 = (int *)((long)piVar41 + (long)iVar14);
                    uVar13 = uVar15;
                  } while (plVar34 != plVar28);
                  uVar15 = *(uint *)(lVar17 + 0x40);
                }
              }
            }
            uVar30 = uVar30 + 1;
          } while (uVar30 < uVar15);
LAB_ffffff8008404c34:
          if ((int)uVar13 < 0) {
            return uVar13;
          }
        }
        if ((uVar13 & 0xffff) <= uVar12) {
          uVar4 = (ushort)uVar13;
        }
        uVar15 = (uint)uVar4;
      }
    }
    *(byte *)((long)puVar33 + 0x2a) =
         *(byte *)((long)puVar33 + 0x2a) & 0xfc |
         *(byte *)((long)puVar33 + 0x2a) & 1 | (uVar15 < uVar12) << 1;
    *(uint *)(puVar33 + 1) = uVar15;
    puVar33[7] = plVar38;
    uVar12 = FUN_ffffff80084035d0(plVar38,puVar33);
    if ((int)uVar12 < 0) {
      *(undefined4 *)((long)puVar33 + 0x54) = 0;
      FUN_ffffff8008403400(*(undefined8 *)(param_1 + 0x30),puVar33);
      return uVar12;
    }
    return uVar12;
  }
  lVar17 = plVar38[3];
  if (lVar17 == 0) {
    plVar34 = plVar38 + 10;
    plVar28 = (long *)*plVar34;
    if (plVar34 == plVar28) {
      return 0xffffffa1;
    }
    do {
      for (plVar36 = (long *)plVar28[2]; plVar28 + 2 != plVar36; plVar36 = (long *)*plVar36) {
        plVar35 = plVar36 + -0x16;
        if (((code *)plVar36[-5] != (code *)0x0) &&
           (cVar8 = (*(code *)plVar36[-5])(plVar35,param_2,1), cVar8 != '\0'))
        goto LAB_ffffff8008403b7c;
      }
      plVar28 = (long *)*plVar28;
    } while (plVar34 != plVar28);
    lVar17 = plVar38[3];
LAB_ffffff8008403848:
    if ((*param_2 & 0x1f) == 1) {
      if (!(lVar17 == 0 || 0xf < uVar30)) goto LAB_ffffff8008403b74;
      goto LAB_ffffff8008403bbc;
    }
    if ((*param_2 & 0x1f) != 2) goto LAB_ffffff8008403bbc;
    if (lVar17 == 0) {
      return 0xffffffa1;
    }
    plVar28 = (long *)(lVar17 + 0x48);
LAB_ffffff800840386c:
    plVar34 = *(long **)(lVar17 + 0x48);
    plVar35 = plVar34 + -0x16;
    uVar12 = uVar15 & 0xf | (uVar13 & 0x80) >> 3;
    if (plVar28 != plVar34) {
      if (((ulong)plVar34[2] >> uVar12 & 1) == 0) {
        do {
          plVar34 = (long *)plVar35[0x16];
          plVar35 = plVar34 + -0x16;
          if (plVar28 == plVar34) goto LAB_ffffff8008403bc0;
        } while ((plVar34[2] & 1L << uVar12) == 0);
      }
      if (plVar35 != (long *)0x0) goto LAB_ffffff8008403b80;
    }
  }
  else {
    plVar28 = (long *)(lVar17 + 0x48);
    plVar34 = (long *)*plVar28;
    if (plVar28 != plVar34) {
      do {
        plVar35 = plVar34 + -0x16;
        if ((code *)plVar34[-5] != (code *)0x0) {
          cVar8 = (*(code *)plVar34[-5])(plVar35,param_2,0);
          if (cVar8 != '\0') goto LAB_ffffff8008403b7c;
          lVar17 = plVar38[3];
        }
        plVar34 = (long *)*plVar34;
      } while (plVar34 != (long *)(lVar17 + 0x48));
      goto LAB_ffffff8008403848;
    }
    if ((bVar2 & 0x1f) != 1) {
      if ((bVar2 & 0x1f) == 2) goto LAB_ffffff800840386c;
      goto LAB_ffffff8008403bc0;
    }
    if (!(uVar30 < 0x10 && lVar17 != 0)) goto LAB_ffffff8008403bc0;
LAB_ffffff8008403b74:
    plVar35 = *(long **)(lVar17 + (long)(int)uVar30 * 8 + 0x60);
LAB_ffffff8008403b7c:
    if (plVar35 != (long *)0x0) {
LAB_ffffff8008403b80:
      if ((code *)plVar35[0x10] != (code *)0x0) {
        uVar12 = (*(code *)plVar35[0x10])(plVar35,param_2);
        return uVar12;
      }
    }
    lVar17 = plVar38[3];
LAB_ffffff8008403bbc:
    if (lVar17 == 0) {
      return 0xffffffa1;
    }
  }
LAB_ffffff8008403bc0:
  pcVar29 = *(code **)(lVar17 + 0x20);
  if (pcVar29 != (code *)0x0) {
LAB_ffffff8008403bc8:
    uVar12 = (*pcVar29)(lVar17,param_2);
    return uVar12;
  }
  if ((*(long **)(lVar17 + 0x48) != (long *)(lVar17 + 0x48)) &&
     (lVar19 = *(long *)(lVar17 + 0x48), lVar19 == *(long *)(lVar17 + 0x50))) {
    pcVar29 = *(code **)(lVar19 + -0x30);
    lVar17 = lVar19 + -0xb0;
    if (pcVar29 != (code *)0x0) goto LAB_ffffff8008403bc8;
  }
  return 0xffffffa1;
LAB_ffffff8008403d60:
  plVar28 = (long *)*plVar28;
  if (plVar34 == plVar28) goto LAB_ffffff8008404640;
  goto LAB_ffffff8008403d70;
switchD_ffffff8008404054_caseD_2:
  uVar15 = *(uint *)(*plVar38 + 0x48);
  if (4 < uVar15) {
    plVar34 = (long *)plVar38[6];
    plVar28 = plVar38 + 10;
    uVar30 = (uint)bVar3;
    plVar36 = plVar34;
    if (plVar34 != (long *)0x0) goto LAB_ffffff80084040ec;
    goto LAB_ffffff80084040d4;
  }
  if (uVar5 >> 8 == 7) {
    bVar7 = uVar15 != 3;
  }
  else {
    bVar7 = uVar15 == 3;
  }
  if (!bVar7) {
    plVar34 = (long *)plVar38[6];
    uVar30 = (uint)bVar3;
    plVar28 = plVar38 + 10;
    if (plVar34 == (long *)0x0) {
      uVar15 = 0;
      goto LAB_ffffff80084040d4;
    }
    uVar15 = 0;
    plVar36 = plVar34;
    goto LAB_ffffff8008404780;
  }
  plVar34 = (long *)plVar38[6];
  uVar30 = (uint)bVar3;
  plVar28 = plVar38 + 10;
  if (plVar34 == (long *)0x0) {
    uVar15 = 3;
    goto LAB_ffffff80084040d4;
  }
  plVar36 = plVar34;
  do {
    uVar15 = 3;
    bVar3 = *(byte *)((long)plVar36 + 0x59) >> 1;
    while( true ) {
      while( true ) {
        while( true ) {
          if ((bVar3 & 1) != 0) {
            if (uVar30 == 0) {
              puVar39 = *(undefined1 **)plVar38[1];
              puVar37 = puVar39 + 9;
              *puVar39 = 9;
              puVar39[1] = (char)(uVar5 >> 8);
              puVar39[4] = (char)plVar36[0xb];
              puVar39[5] = (char)plVar36[5];
              puVar39[6] = *(undefined1 *)((long)plVar36 + 0x29);
              puVar39[7] = *(byte *)((long)plVar36 + 0x2a) | 0x80;
              uVar30 = (uint)*(ushort *)((long)plVar36 + 0x2c);
              if (uVar30 == 0) {
                uVar30 = 2;
              }
              if (uVar15 == 5) {
                uVar9 = (undefined1)(uVar30 + 7 >> 3);
              }
              else {
                uVar9 = (undefined1)(uVar30 + 1 >> 1);
              }
              puVar39[8] = uVar9;
              if (plVar36[2] == 0) {
                iVar14 = 0x3f7;
              }
              else {
                uVar30 = FUN_ffffff8008401db0(puVar37,0x3f7);
                if ((int)uVar30 < 0) {
                  return uVar30;
                }
                puVar37 = puVar37 + (int)uVar30;
                iVar14 = 0x3f7 - uVar30;
              }
              plVar28 = (long *)plVar36[9];
              goto joined_r0xffffff8008404d44;
            }
            uVar30 = uVar30 - 1;
          }
LAB_ffffff80084040d4:
          do {
            plVar28 = (long *)*plVar28;
            if (plVar28 == plVar38 + 10) {
              return 0xffffffea;
            }
            plVar36 = plVar28 + -7;
          } while (plVar28 + -7 == plVar34);
LAB_ffffff80084040ec:
          if (uVar15 != 5) break;
          bVar3 = *(byte *)((long)plVar36 + 0x59);
        }
        if (uVar15 != 6) break;
        bVar3 = *(byte *)((long)plVar36 + 0x59) >> 3;
      }
      if (uVar15 == 3) break;
LAB_ffffff8008404780:
      bVar3 = *(byte *)((long)plVar36 + 0x59) >> 2;
    }
  } while( true );
joined_r0xffffff8008404d44:
  if (plVar36 + 9 == plVar28) goto LAB_ffffff8008404da4;
  if (uVar15 == 5) {
LAB_ffffff8008404d80:
    if (plVar28[-0x12] == 0) {
LAB_ffffff8008404dd8:
      if (plVar28[-0x13] == 0) goto LAB_ffffff8008404d60;
    }
LAB_ffffff8008404d88:
    uVar30 = FUN_ffffff8008401db0(puVar37,iVar14);
    if ((int)uVar30 < 0) {
      return uVar30;
    }
    iVar14 = iVar14 - uVar30;
    puVar37 = puVar37 + (int)uVar30;
  }
  else {
    if (uVar15 == 6) {
      if (plVar28[-0x11] == 0) goto LAB_ffffff8008404d80;
      goto LAB_ffffff8008404d88;
    }
    if (uVar15 == 3) goto LAB_ffffff8008404dd8;
LAB_ffffff8008404d60:
    if (plVar28[-0x14] != 0) goto LAB_ffffff8008404d88;
  }
  plVar28 = (long *)*plVar28;
  goto joined_r0xffffff8008404d44;
LAB_ffffff8008404da4:
  uVar15 = (uint)((long)puVar37 - (long)puVar39);
  uVar4 = (ushort)((long)puVar37 - (long)puVar39);
  *(ushort *)(puVar39 + 2) = uVar4;
  if ((int)uVar15 < 0) {
    return uVar15;
  }
  if (uVar12 < uVar4) {
LAB_ffffff8008404274:
    bVar7 = false;
    goto LAB_ffffff8008403eb4;
  }
  uVar13 = uVar15 & 0xffff;
  uVar15 = (uint)(uVar13 != 0x7fff);
  goto LAB_ffffff8008403c88;
}

