// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008531268
// address: 0xffffff8008531268
// body: available
// range: 0xffffff8008531268-0xffffff800853146b inclusive
// range: 0xffffff8008531470-0xffffff80085316db inclusive
// range: 0xffffff80085316e0-0xffffff80085317f3 inclusive
// range: 0xffffff80085317f8-0xffffff8008531813 inclusive
// range: 0xffffff8008531818-0xffffff800853183b inclusive
// range: 0xffffff8008531840-0xffffff800853192b inclusive
// range: 0xffffff8008531930-0xffffff800853193b inclusive
// range: 0xffffff8008531940-0xffffff8008531963 inclusive
// range: 0xffffff8008531968-0xffffff8008531b9b inclusive
// range: 0xffffff8008531ba0-0xffffff8008531c87 inclusive
// range: 0xffffff8008531c8c-0xffffff8008531ca3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008531268
              (long param_1,undefined4 *param_2,long *param_3,long param_4,ulong *param_5,
              code *param_6,undefined8 param_7,int param_8,int param_9,uint param_10)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  uint uVar8;
  short sVar9;
  code *pcVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined8 uVar17;
  ulong uVar18;
  long *plVar19;
  undefined8 *puVar20;
  byte bVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  long lVar26;
  long *plVar27;
  int iVar28;
  uint uVar29;
  long lVar30;
  uint uVar31;
  undefined8 *puVar32;
  int local_64;
  undefined2 local_30;
  int local_2c;
  int local_4;
  
  FUN_ffffff8008014090();
  puVar32 = (undefined8 *)param_3[1];
  lVar26 = *(long *)(param_4 + 8);
  lVar30 = *(long *)(param_4 + 0x18);
  if ((param_3 == puVar32) || (uVar14 = 0, puVar32 == (undefined8 *)0x0)) {
    puVar32 = (undefined8 *)0x0;
    uVar14 = (uint)*(ushort *)(lVar30 + 0x68);
  }
  iVar16 = 0;
  uVar5 = *(uint *)(param_4 + 0x10);
  if (((*(byte *)(param_4 + 0x20) & 0x42) == 0) || ((*(ushort *)(param_1 + 0x220) >> 7 & 1) == 0)) {
    lVar22 = *(long *)(lVar30 + 0x18);
    local_64 = ((uint)*(ushort *)(lVar22 + 0x246) + (uint)*(ushort *)(lVar22 + 0x24a) & 0xfffffff0)
               + 0x10;
    if (lVar26 == 0) goto LAB_ffffff8008531710;
LAB_ffffff8008531314:
    local_2c = *(byte *)(lVar26 + 8) + 0x14;
  }
  else {
    iVar16 = *(int *)(param_1 + 0x224);
    *(int *)(param_1 + 0x224) = iVar16 + 1;
    lVar22 = *(long *)(lVar30 + 0x18);
    local_64 = ((uint)*(ushort *)(lVar22 + 0x246) + (uint)*(ushort *)(lVar22 + 0x24a) & 0xfffffff0)
               + 0x10;
    if (lVar26 != 0) goto LAB_ffffff8008531314;
LAB_ffffff8008531710:
    local_2c = 0x14;
  }
  uVar8 = uVar5 - local_2c;
  uVar3 = uVar8 & 0xfffffff8;
  uVar2 = local_2c + uVar3;
  uVar31 = uVar8;
  if (*(byte *)(param_1 + 0x2cf) == 5 || *(byte *)(param_1 + 0x2cf) < 2) {
    uVar31 = 0xffff - local_2c;
  }
  uVar25 = param_8 + *(int *)(param_4 + 0x14);
  if (uVar31 < uVar25) {
    if (lVar26 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = (uint)*(byte *)(lVar26 + 8);
    }
    FUN_ffffff8008536260(param_1,0x5a,*param_2,*(undefined2 *)(param_1 + 0xc),uVar5 - uVar14);
    return -0x5a;
  }
  bVar21 = 0;
  puVar20 = puVar32;
  if (((param_9 == 0) || (uVar5 < (uint)(param_8 + local_2c))) ||
     ((*(ulong *)(lVar22 + 0xf0) & 10) == 0)) {
    *(uint *)(param_4 + 0x14) = uVar25;
    if (puVar32 == (undefined8 *)0x0) goto LAB_ffffff8008531888;
LAB_ffffff8008531398:
    if (*(short *)(puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc) + 2) == 0) {
      if ((param_8 <= (int)uVar5) || (1 < *(uint *)(param_3 + 2))) {
        iVar28 = 0;
        goto LAB_ffffff8008531490;
      }
      goto LAB_ffffff8008531910;
    }
  }
  else {
    *(uint *)(param_4 + 0x14) = uVar25;
    bVar21 = 3;
    if ((param_10 & 0x8000) != 0 || uVar14 != 0) {
      bVar21 = 0;
    }
    if (puVar32 != (undefined8 *)0x0) goto LAB_ffffff8008531398;
LAB_ffffff8008531888:
    if ((param_8 <= (int)uVar5) || (1 < *(uint *)(param_3 + 2))) {
      iVar28 = 0;
      uVar31 = 0;
      goto LAB_ffffff800853189c;
    }
LAB_ffffff8008531910:
    if ((((*(char *)(param_1 + 0x149) != '\x11') ||
         (((uint)*(undefined8 *)(*(long *)(lVar30 + 0x18) + 0xf0) >> 0x11 & 1) == 0)) ||
        (*(short *)(lVar30 + 0x68) != 0)) || ((*(uint *)(param_1 + 0x148) & 0xffff0004) != 0x20000))
    {
      iVar28 = 0;
      if (puVar32 == (undefined8 *)0x0) {
        uVar31 = 0;
        goto LAB_ffffff800853189c;
      }
LAB_ffffff8008531490:
      do {
        if (param_8 < 1) {
          return 0;
        }
        while( true ) {
          iVar13 = *(int *)(puVar32 + 0xf);
          iVar12 = uVar5 - iVar13;
          if ((iVar12 < param_8) && (iVar12 = uVar2 - iVar13, iVar12 < 1)) break;
          iVar4 = param_8;
          if (iVar12 < param_8) {
            iVar4 = iVar12;
          }
          if (((*(ulong *)(*(long *)(lVar30 + 0x18) + 0xf0) & 1) == 0) &&
             (*(int *)((long)puVar32 + 0x7c) == 0)) {
            uVar31 = *(uint *)((long)puVar32 + 0xbc);
            if ((int)(uVar31 - *(int *)(puVar32 + 0x17)) < iVar4) goto LAB_ffffff800853153c;
            uVar17 = FUN_ffffff80084cdec8(puVar32,iVar4);
            iVar12 = (*param_6)(param_7,uVar17,iVar28,iVar4,iVar13,puVar32);
            if (iVar12 < 0) {
              if (*(int *)((long)puVar32 + 0x7c) != 0) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff8008531c88);
                (*pcVar10)();
              }
              *(int *)(puVar32 + 0xf) = iVar13;
              *(int *)(puVar32 + 0x17) = iVar13 + ((int)puVar32[0x19] - (int)puVar32[0x18]);
              goto LAB_ffffff8008531958;
            }
          }
          else {
            uVar31 = *(uint *)((long)puVar32 + 0xbc);
LAB_ffffff800853153c:
            bVar6 = *(byte *)(puVar32[0x18] + (ulong)uVar31);
            uVar31 = (uint)bVar6;
            local_4 = -0xc;
            cVar11 = FUN_ffffff80084c61c8(param_1,param_5);
            if (cVar11 == '\0') goto LAB_ffffff80085313f4;
            uVar24 = param_5[1];
            uVar23 = *param_5;
            if (bVar6 == 0) {
              uVar18 = 0;
              lVar26 = puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc);
LAB_ffffff80085315a0:
              local_4 = -0x5a;
              lVar26 = lVar26 + uVar18 * 0x10;
              *(ulong *)(lVar26 + 0x30) = uVar23;
              *(uint *)(lVar26 + 0x38) = (uint)uVar24;
              *(undefined4 *)(lVar26 + 0x3c) = 0;
              if ((*(ulong *)(uVar23 + 0x20) & 1) != 0) {
                uVar23 = *(ulong *)(uVar23 + 0x20) - 1;
              }
              if (*(long *)(uVar23 + 0x10) == -1) {
                *(byte *)((long)puVar32 + 0x86) = *(byte *)((long)puVar32 + 0x86) | 0x80;
              }
              uVar31 = bVar6 + 1;
              *(char *)(puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc)) = (char)uVar31;
              uVar24 = *(ulong *)(*param_5 + 0x20);
              uVar23 = *param_5;
              if ((uVar24 & 1) != 0) {
                uVar23 = uVar24 - 1;
              }
              piVar1 = (int *)(uVar23 + 0x1c);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                cVar11 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar7) {
                  *piVar1 = *piVar1 + 1;
                  cVar11 = ExclusiveMonitorsStatus();
                }
              } while (cVar11 != '\0');
              uVar25 = (uint)param_5[1];
              uVar23 = *param_5;
            }
            else {
              lVar26 = puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc);
              uVar18 = (ulong)(uint)bVar6;
              lVar22 = lVar26 + uVar18 * 0x10;
              if ((uVar23 != *(ulong *)(lVar22 + 0x20)) ||
                 (uVar25 = *(int *)(lVar22 + 0x28) + *(int *)(lVar22 + 0x2c), (uint)uVar24 != uVar25
                 )) {
                local_4 = -0x5a;
                if (bVar6 != 0x11) goto LAB_ffffff80085315a0;
                goto LAB_ffffff80085313f4;
              }
            }
            iVar13 = *(int *)((long)param_5 + 0xc) - uVar25;
            if (iVar13 < iVar4) {
              iVar4 = iVar13;
            }
            iVar13 = (*param_6)(param_7,((uVar23 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                                        (ulong)uVar25,iVar28,iVar4,*(undefined4 *)(puVar32 + 0xf),
                                puVar32);
            if (iVar13 < 0) {
LAB_ffffff8008531958:
              local_4 = -0xe;
              goto LAB_ffffff80085313f4;
            }
            piVar1 = (int *)(param_1 + 0x120);
            *(int *)(param_5 + 1) = (int)param_5[1] + iVar4;
            lVar26 = puVar32[0x18] +
                     (ulong)*(uint *)((long)puVar32 + 0xbc) + (long)(int)uVar31 * 0x10;
            *(int *)(lVar26 + 0x2c) = *(int *)(lVar26 + 0x2c) + iVar4;
            *(int *)(puVar32 + 0xf) = *(int *)(puVar32 + 0xf) + iVar4;
            *(int *)((long)puVar32 + 0x7c) = *(int *)((long)puVar32 + 0x7c) + iVar4;
            *(int *)(puVar32 + 0x1a) = *(int *)(puVar32 + 0x1a) + iVar4;
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar11 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar7) {
                *piVar1 = *piVar1 + iVar4;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
          }
          param_8 = param_8 - iVar4;
          iVar28 = iVar28 + iVar4;
          if (param_8 < 1) {
            return 0;
          }
        }
        uVar31 = iVar13 - uVar2;
        puVar20 = puVar32;
LAB_ffffff800853189c:
        uVar25 = param_8 + uVar31;
        if (uVar8 < uVar25) {
          uVar15 = uVar2;
          if (((param_10 >> 0xf & 1) != 0) &&
             (uVar15 = uVar5, (*(ulong *)(*(long *)(lVar30 + 0x18) + 0xf0) & 1) != 0)) {
            uVar15 = uVar2;
          }
          iVar13 = uVar14 + uVar15;
          uVar29 = uVar3;
          uVar15 = uVar2;
          if (uVar3 == uVar25) goto LAB_ffffff80085318d4;
        }
        else {
          uVar15 = local_2c + uVar25;
          uVar29 = uVar25;
          if (((param_10 >> 0xf & 1) == 0) ||
             ((*(ulong *)(*(long *)(lVar30 + 0x18) + 0xf0) & 1) != 0)) {
            iVar13 = uVar14 + uVar15;
          }
          else {
            iVar13 = uVar5 + uVar14;
          }
LAB_ffffff80085318d4:
          iVar13 = iVar13 + (uint)*(ushort *)(lVar30 + 0x6a);
        }
        if (param_9 == 0) {
          if ((*(int *)(param_1 + 0x128) * 2 < *(int *)(param_1 + 0x120)) ||
             (puVar32 = (undefined8 *)
                        FUN_ffffff80084c50f0
                                  (param_1,local_64 + 0xf + iVar13,1,
                                   *(undefined4 *)(param_1 + 0x150)), puVar32 == (undefined8 *)0x0))
          {
            local_4 = -0x69;
            goto LAB_ffffff80085313f4;
          }
        }
        else {
          puVar32 = (undefined8 *)
                    FUN_ffffff80084c5400(param_1,local_64 + 0xf + iVar13,param_10 & 0x40,&local_4);
          if (puVar32 == (undefined8 *)0x0) goto LAB_ffffff80085313f4;
        }
        *(undefined4 *)((long)puVar32 + 0x8c) = 0;
        puVar32[0x19] = puVar32[0x19] + (long)local_64;
        *(byte *)((long)puVar32 + 0x89) = *(byte *)((long)puVar32 + 0x89) & 0xfc | bVar21;
        *(int *)(puVar32 + 0x17) = *(int *)(puVar32 + 0x17) + local_64;
        *(undefined1 *)(puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc) + 1) =
             *(undefined1 *)(param_4 + 0x20);
        *(undefined1 *)(param_4 + 0x20) = 0;
        *(int *)(puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc) + 0x18) = iVar16;
        lVar26 = FUN_ffffff80084cdec8(puVar32,uVar14 + uVar15);
        sVar9 = (short)uVar14 + ((short)puVar32[0x19] - (short)puVar32[0x18]);
        lVar26 = lVar26 + (ulong)(local_2c + uVar14);
        *(short *)((long)puVar32 + 0xb4) = sVar9;
        *(short *)((long)puVar32 + 0xb2) = sVar9 + (short)local_2c;
        if (uVar31 != 0) {
          lVar22 = lVar26 + param_9;
          lVar26 = lVar26 + (ulong)uVar31;
          uVar15 = FUN_ffffff80084cbfc8(puVar20,uVar2,lVar22,uVar31,0);
          *(uint *)((long)puVar32 + 0x8c) = uVar15;
          uVar14 = ~uVar15 + *(int *)((long)puVar20 + 0x8c);
          if (uVar14 < ~uVar15) {
            uVar14 = uVar14 + 1;
          }
          *(uint *)((long)puVar20 + 0x8c) = uVar14;
          if (uVar2 < *(uint *)(puVar20 + 0xf)) {
            if (*(int *)((long)puVar20 + 0x7c) == 0) {
              *(uint *)(puVar20 + 0xf) = uVar2;
              *(uint *)(puVar20 + 0x17) = uVar2 + ((int)puVar20[0x19] - (int)puVar20[0x18]);
            }
            else {
              iVar16 = FUN_ffffff80084ccdf0(puVar20);
              if (iVar16 != 0) {
                    /* WARNING: Does not return */
                pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff8008531ca4);
                (*pcVar10)();
              }
            }
          }
        }
        iVar16 = (uVar29 - param_9) - uVar31;
        if ((0 < iVar16) &&
           (iVar13 = (*param_6)(param_7,lVar26 + param_9,iVar28,iVar16,uVar31,puVar32), iVar13 < 0))
        {
          local_4 = -0xe;
          FUN_ffffff80084c9b70(puVar32);
          goto LAB_ffffff80085313f4;
        }
        iVar28 = iVar28 + iVar16;
        param_8 = uVar25 - uVar29;
        bVar21 = 0;
        iVar16 = 0;
        puVar20 = (undefined8 *)param_3[1];
        uVar14 = 0;
        *puVar32 = param_3;
        puVar32[1] = puVar20;
        param_9 = 0;
        *puVar20 = puVar32;
        param_3[1] = (long)puVar32;
        *(int *)(param_3 + 2) = (int)param_3[2] + 1;
      } while( true );
    }
  }
  plVar27 = (long *)param_3[1];
  if (param_3 == plVar27 || plVar27 == (long *)0x0) {
    plVar27 = (long *)FUN_ffffff80084c5400
                                (param_1,(long)(local_64 + local_2c + param_9 + 0x14),
                                 param_10 & 0x40,&local_4);
    if (plVar27 == (long *)0x0) goto LAB_ffffff80085313ec;
    plVar27[0x19] = plVar27[0x19] + (long)local_64;
    *(int *)(plVar27 + 0x17) = (int)plVar27[0x17] + local_64;
    FUN_ffffff80084cdec8(plVar27,param_9 + local_2c);
    *(undefined4 *)((long)plVar27 + 0x8c) = 0;
    sVar9 = (short)plVar27[0x19] - (short)plVar27[0x18];
    *(short *)((long)plVar27 + 0xb4) = sVar9;
    *(short *)((long)plVar27 + 0xb2) = sVar9 + (short)local_2c;
    plVar19 = (long *)param_3[1];
    *plVar27 = (long)param_3;
    plVar27[1] = (long)plVar19;
    *plVar19 = (long)plVar27;
    param_3[1] = (long)plVar27;
    *(int *)(param_3 + 2) = (int)param_3[2] + 1;
    lVar26 = plVar27[0x18] + (ulong)*(uint *)((long)plVar27 + 0xbc);
LAB_ffffff80085317c8:
    *(byte *)((long)plVar27 + 0x89) = *(byte *)((long)plVar27 + 0x89) | 3;
    local_30 = (undefined2)uVar3;
    *(undefined2 *)(lVar26 + 2) = local_30;
    *(undefined2 *)(plVar27[0x18] + (ulong)*(uint *)((long)plVar27 + 0xbc) + 6) = 2;
  }
  else {
    lVar26 = plVar27[0x18] + (ulong)*(uint *)((long)plVar27 + 0xbc);
    if (*(short *)(lVar26 + 2) == 0) goto LAB_ffffff80085317c8;
  }
  local_4 = FUN_ffffff80084cbcd0(param_1,plVar27,param_6,param_7,param_8 - param_9);
LAB_ffffff80085313ec:
  if (local_4 == 0) {
    return 0;
  }
LAB_ffffff80085313f4:
  puVar32 = (undefined8 *)sp_el0;
  *(int *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) - param_8;
  *(int *)(puVar32 + 2) = *(int *)(puVar32 + 2) + 1;
  lVar26 = tpidr_el1;
  plVar27 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x188) + 0x70 + lVar26);
  do {
    cVar11 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(plVar27,0x10);
    if (bVar7) {
      *plVar27 = *plVar27 + 1;
      cVar11 = ExclusiveMonitorsStatus();
    }
  } while (cVar11 != '\0');
  iVar16 = *(int *)(puVar32 + 2);
  *(int *)(puVar32 + 2) = iVar16 + -1;
  if ((iVar16 + -1 == 0) && (((uint)*puVar32 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return local_4;
}

