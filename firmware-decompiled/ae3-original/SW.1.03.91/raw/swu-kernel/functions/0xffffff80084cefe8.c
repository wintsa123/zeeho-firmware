// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084cefe8
// address: 0xffffff80084cefe8
// body: available
// range: 0xffffff80084cefe8-0xffffff80084cf103 inclusive
// range: 0xffffff80084cf108-0xffffff80084cf5eb inclusive
// range: 0xffffff80084cf5f0-0xffffff80084cf673 inclusive
// range: 0xffffff80084cf678-0xffffff80084cf6a3 inclusive
// range: 0xffffff80084cf6a8-0xffffff80084cf6b3 inclusive
// range: 0xffffff80084cf6b8-0xffffff80084cf6fb inclusive
// range: 0xffffff80084cf700-0xffffff80084cf75b inclusive
// range: 0xffffff80084cf760-0xffffff80084cf76b inclusive
// range: 0xffffff80084cf770-0xffffff80084cf843 inclusive
// range: 0xffffff80084cf848-0xffffff80084cf8bb inclusive
// range: 0xffffff80084cf8c0-0xffffff80084cf8c3 inclusive
// range: 0xffffff80084cf8c8-0xffffff80084cf963 inclusive
// range: 0xffffff80084cf968-0xffffff80084cfab3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80084cefe8(undefined8 *param_1,ulong param_2)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  int iVar11;
  code *pcVar12;
  bool bVar13;
  short sVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined8 uVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  long *plVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  long *plVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  uint uVar33;
  long *plVar34;
  undefined8 *local_80;
  uint local_78;
  uint local_74;
  long *plVar35;
  uint local_30;
  uint local_28;
  undefined1 auStack_14 [4];
  code *local_10;
  undefined1 *local_8;
  
  FUN_ffffff8008014090();
  uVar25 = *(uint *)(param_1 + 0xf);
  lVar2 = param_1[0x18];
  lVar22 = lVar2 + (ulong)*(uint *)((long)param_1 + 0xbc);
  plVar23 = (long *)(lVar22 + 0x30);
  puVar31 = *(undefined8 **)(lVar22 + 8);
  local_30 = (uint)*(byte *)(lVar2 + (ulong)*(uint *)((long)param_1 + 0xbc));
  uVar24 = param_1[0x19] - (lVar2 + (ulong)*(ushort *)((long)param_1 + 0xb6));
  uVar28 = (uint)uVar24;
  local_28 = (uint)*(ushort *)(lVar22 + 2);
  *(uint *)(param_1 + 0xf) = uVar25 + uVar28;
  param_1[0x19] = param_1[0x19] + -(uVar24 & 0xffffffff);
  uVar8 = (uint)*(ushort *)((long)param_1 + 0xb6) - *(int *)(param_1 + 9);
  sVar14 = FUN_ffffff80084e3030(param_1,auStack_14);
  if (sVar14 == 0) {
    return (long *)0xffffffffffffffea;
  }
  uVar21 = param_2 & 1;
  if (sVar14 == 0x689) {
    local_74 = (uint)(param_2 >> 0x20) & 1;
  }
  else if (((uint)param_2 >> 3 & 1) == 0) {
    if (sVar14 == 8) {
      local_74 = (uint)(param_2 >> 1) & 1;
    }
    else {
      if (sVar14 != -0x227a) {
        lVar22 = param_1[0x18];
        local_78 = 0;
        local_74 = 0;
        goto LAB_ffffff80084cf138;
      }
      local_74 = (uint)(param_2 >> 4) & 1;
    }
  }
  else {
    local_74 = 1;
  }
  uVar26 = local_74 & (uint)uVar21;
  if (uVar26 == 0) {
    local_78 = 0;
    lVar22 = param_1[0x18];
    goto LAB_ffffff80084cf138;
  }
  local_74 = uVar26;
  if (local_28 == 0xffff) {
LAB_ffffff80084cf700:
    lVar22 = param_1[0x18];
    local_78 = 0;
  }
  else {
    if (((uint)param_2 >> 0x1d & 1) == 0) {
      if (puVar31 == (undefined8 *)0x0) goto LAB_ffffff80084cf700;
      lVar22 = param_1[0x18];
      lVar2 = lVar22 + (ulong)*(uint *)((long)param_1 + 0xbc);
      if (((ulong)*(ushort *)(lVar2 + 6) << 0x10 & (param_2 ^ 0xffffffffffffffff)) != 0) {
LAB_ffffff80084cf0f8:
        local_78 = 0;
        goto LAB_ffffff80084cf138;
      }
      for (plVar35 = *(long **)(lVar2 + 8); plVar35 != (long *)0x0; plVar35 = (long *)*plVar35) {
        uVar26 = *(uint *)(plVar35 + 0xf);
        if (((*(uint *)(puVar31 + 0xf) != uVar26) && (*plVar35 != 0)) ||
           (uVar26 != *(uint *)((long)plVar35 + 0x7c))) goto LAB_ffffff80084cf0f8;
        uVar25 = uVar25 - uVar26;
      }
      if (*(uint *)(puVar31 + 0xf) == uVar25) goto LAB_ffffff80084cf684;
    }
    else {
      lVar22 = param_1[0x18];
LAB_ffffff80084cf684:
      local_78 = 0;
      if (local_28 != 0) {
        local_78 = uVar25 / local_28;
      }
      if (1 < local_78) {
        local_28 = local_28 * local_78;
        goto LAB_ffffff80084cf138;
      }
    }
    local_78 = 0;
  }
LAB_ffffff80084cf138:
  iVar11 = (int)param_1[0x19] - (int)lVar22;
  iVar17 = *(int *)((long)param_1 + 0x7c);
  plVar34 = (long *)0x0;
  uVar20 = *(uint *)(param_1 + 0xf);
  uVar29 = uVar20 - iVar17;
  plVar35 = (long *)0x0;
  uVar25 = 0;
  uVar26 = uVar28;
  local_80 = param_1;
  if (local_28 == 0xffff) goto LAB_ffffff80084cf388;
LAB_ffffff80084cf1bc:
  uVar30 = local_28;
  if (uVar20 - uVar26 < local_28) {
    uVar30 = uVar20 - uVar26;
  }
  puVar32 = puVar31;
  plVar27 = plVar34;
  do {
    uVar20 = (uVar20 - iVar17) - uVar26;
    if ((int)uVar20 < 0) {
      uVar20 = 0;
    }
    if ((uint)uVar21 != 1 || uVar30 < uVar20) {
      uVar20 = uVar30;
    }
    if ((uVar20 == 0 && (int)local_30 <= (int)uVar25) &&
       (uVar16 = *(int *)(puVar32 + 0xf) - *(int *)((long)puVar32 + 0x7c), uVar16 != 0)) {
      if (uVar30 != uVar16) {
        if (uVar21 == 0) goto LAB_ffffff80084cf21c;
        if (uVar30 < uVar16) {
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cf934);
          (*pcVar12)();
        }
      }
      uVar29 = uVar29 + uVar16;
      uVar20 = uVar26 + uVar30;
      lVar22 = puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc);
      plVar23 = (long *)(lVar22 + 0x30);
      bVar4 = *(byte *)(puVar32[0x18] + (ulong)*(uint *)((long)puVar32 + 0xbc));
      local_30 = (uint)bVar4;
      if (uVar29 < uVar20) {
        if (local_30 == 0) {
LAB_ffffff80084cf664:
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cf668);
          (*pcVar12)();
        }
        uVar16 = uVar29 + *(int *)(lVar22 + 0x3c);
        if (uVar20 < uVar16) goto LAB_ffffff80084cf70c;
        uVar25 = 0;
        plVar34 = plVar23;
        uVar29 = uVar16;
        while( true ) {
          uVar25 = uVar25 + 1;
          plVar23 = plVar34 + 2;
          if (uVar20 <= uVar29) break;
          if (bVar4 == uVar25) goto LAB_ffffff80084cf664;
          uVar16 = uVar29 + *(int *)((long)plVar34 + 0x1c);
          if (uVar20 < uVar16) break;
          plVar34 = plVar23;
          uVar29 = uVar16;
        }
      }
      else {
LAB_ffffff80084cf70c:
        uVar25 = 0;
      }
      plVar34 = (long *)FUN_ffffff80084ca6c8(puVar32,0x2080020);
      puVar31 = (undefined8 *)*puVar32;
      if (plVar34 == (long *)0x0) goto LAB_ffffff80084cf6bc;
      if (uVar30 < *(uint *)(plVar34 + 0xf)) {
        if (*(int *)((long)plVar34 + 0x7c) == 0) {
          lVar22 = plVar34[0x18];
          *(uint *)(plVar34 + 0xf) = uVar30;
          uVar16 = (int)plVar34[0x19] - (int)lVar22;
          *(uint *)(plVar34 + 0x17) = uVar30 + uVar16;
          goto LAB_ffffff80084cf850;
        }
        iVar17 = FUN_ffffff80084ccdf0(plVar34,uVar30);
        if (iVar17 == 0) goto LAB_ffffff80084cf848;
LAB_ffffff80084cf954:
        FUN_ffffff80084c9b70(plVar34);
LAB_ffffff80084cf6bc:
        plVar23 = (long *)&DAT_fffffffffffffff4;
        goto joined_r0xffffff80084cf6c0;
      }
LAB_ffffff80084cf848:
      lVar22 = plVar34[0x18];
      uVar16 = (int)plVar34[0x19] - (int)lVar22;
LAB_ffffff80084cf850:
      uVar20 = *(uint *)((long)plVar34 + 0xbc);
      uVar33 = uVar28 + iVar11;
      uVar18 = uVar20;
      if ((*(byte *)((long)plVar34 + 0x86) & 1) == 0) {
        if (uVar16 < uVar33) {
          bVar13 = false;
          goto LAB_ffffff80084cf938;
        }
      }
      else {
        iVar17 = 0;
        uVar3 = *(uint *)(lVar22 + (ulong)uVar20 + 0x20);
        bVar13 = (uVar3 & 0xffff) - ((int)uVar3 >> 0x10) != 1;
        if (uVar16 < uVar33) {
LAB_ffffff80084cf938:
          iVar17 = uVar33 - uVar16;
        }
        if (bVar13 || iVar17 != 0) {
          iVar17 = FUN_ffffff80084ccbc8(plVar34,iVar17 + 0x7fU & 0xffffff80,0,0x2080020);
          if (iVar17 != 0) goto LAB_ffffff80084cf954;
          uVar18 = *(uint *)((long)plVar34 + 0xbc);
        }
      }
      *(uint *)(plVar34 + 0x1a) = ((int)plVar34[0x1a] - uVar20) + uVar18;
      FUN_ffffff80084c9a00(plVar34);
      plVar34[0x19] = plVar34[0x19] + -(uVar24 & 0xffffffff);
      *(uint *)(plVar34 + 0xf) = (int)plVar34[0xf] + uVar28;
      local_80 = puVar32;
    }
    else {
LAB_ffffff80084cf21c:
      plVar34 = (long *)FUN_ffffff80084cc840
                                  (uVar28 + iVar11 + uVar20,0x2080020,
                                   ((uint)((ulong)(long)*(char *)((long)param_1 + 0x86) >> 0x1f) & 1
                                   ) << 1,0xffffffff);
      if (plVar34 == (long *)0x0) goto LAB_ffffff80084cf6bc;
      plVar34[0x19] = plVar34[0x19] + (long)iVar11;
      if (*(int *)((long)plVar34 + 0x7c) != 0) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cf6fc);
        (*pcVar12)();
      }
      *(uint *)(plVar34 + 0x17) = uVar28 + (int)plVar34[0x17] + iVar11;
      *(uint *)(plVar34 + 0xf) = (int)plVar34[0xf] + uVar28;
      puVar31 = puVar32;
    }
    if (plVar35 == (long *)0x0) {
      plVar35 = plVar34;
    }
    else {
      *plVar27 = (long)plVar34;
    }
    FUN_ffffff80084ca130(plVar34,param_1);
    FUN_ffffff80084c8f70(plVar34,((int)plVar34[0x19] - (int)plVar34[0x18]) - iVar11);
    *(short *)(plVar34 + 0x10) = *(short *)((long)plVar34 + 0xb4) - *(short *)((long)plVar34 + 0xb6)
    ;
    FUN_ffffff8008270300
              (plVar34[0x19] - (ulong)uVar8,param_1[0x19] + (long)(int)-uVar8,uVar28 + uVar8);
    iVar17 = (int)plVar34[0xf];
    if (iVar17 == uVar30 + uVar28) {
LAB_ffffff80084cf3dc:
      if (local_74 == 0) {
        if ((*(int *)((long)plVar34 + 0x7c) != 0) &&
           ((*(byte *)(plVar34[0x18] + (ulong)*(uint *)((long)plVar34 + 0xbc) + 1) >> 5 & 1) != 0))
        {
          lVar22 = FUN_ffffff80084cd3d0(plVar34);
          if (lVar22 == 0) {
LAB_ffffff80084cf7c4:
            plVar23 = (long *)&DAT_fffffffffffffff4;
LAB_ffffff80084cf6c4:
            do {
              lVar22 = *plVar35;
              FUN_ffffff80084c9b70(plVar35);
              plVar35 = (long *)lVar22;
joined_r0xffffff80084cf6c0:
            } while (plVar35 != (long *)0x0);
            return plVar23;
          }
          iVar17 = (int)plVar34[0xf];
        }
        if ((*(byte *)((long)plVar34 + 0x8b) >> 4 & 1) == 0) {
          *(byte *)((long)plVar34 + 0x89) = *(byte *)((long)plVar34 + 0x89) & 0xfc;
        }
        local_10 = FUN_ffffff80084c8ee8;
        local_8 = &LAB_ffffff80084c8ec8;
        uVar15 = FUN_ffffff80084cb978(plVar34,uVar24 & 0xffffffff,iVar17 - uVar28,0,&local_10);
        *(undefined4 *)(plVar34 + 10) = uVar15;
        *(short *)((long)plVar34 + 0x54) =
             ((short)plVar34[0x19] - (short)plVar34[0x18]) + (short)uVar24;
      }
    }
    else {
      if (uVar21 != 0) {
        plVar27 = (long *)(plVar34[0x18] + (ulong)*(uint *)((long)plVar34 + 0xbc) + 0x30);
        uVar19 = FUN_ffffff80084cdec8(plVar34,uVar20);
        FUN_ffffff8008270300(uVar19,param_1[0x19] + (long)(int)uVar26,uVar20);
        uVar16 = uVar26 + uVar30;
        lVar22 = plVar34[0x18] + (ulong)*(uint *)((long)plVar34 + 0xbc);
        *(byte *)(lVar22 + 1) =
             *(byte *)(param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc) + 1) & 0x20 |
             *(byte *)(lVar22 + 1);
        if (uVar29 < uVar16) {
          uVar33 = uVar29;
          if ((int)uVar25 < (int)local_30) goto LAB_ffffff80084cf534;
          do {
            local_80 = puVar31;
            if (*(int *)(local_80 + 0xf) != *(int *)((long)local_80 + 0x7c)) {
                    /* WARNING: Does not return */
              pcVar12 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cf8c4);
              (*pcVar12)();
            }
            plVar23 = (long *)(local_80[0x18] + (ulong)*(uint *)((long)local_80 + 0xbc) + 0x30);
            local_30 = (uint)*(byte *)(local_80[0x18] + (ulong)*(uint *)((long)local_80 + 0xbc));
            if (local_30 == 0) {
                    /* WARNING: Does not return */
              pcVar12 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cf96c);
              (*pcVar12)();
            }
            puVar31 = (undefined8 *)*local_80;
            uVar25 = 0;
            uVar29 = uVar33;
LAB_ffffff80084cf534:
            do {
              if (0x10 < *(byte *)(plVar34[0x18] + (ulong)*(uint *)((long)plVar34 + 0xbc))) {
                plVar23 = (long *)0xffffffffffffffea;
                iVar17 = FUN_ffffff80084f9280();
                if (iVar17 != 0) {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087e35b0,uVar29,local_28);
                }
                goto LAB_ffffff80084cf6c4;
              }
              if (((*(byte *)(local_80[0x18] + (ulong)*(uint *)((long)local_80 + 0xbc) + 1) >> 3 & 1
                   ) != 0) && (iVar17 = FUN_ffffff80084ca408(local_80,0x2080020), iVar17 != 0))
              goto LAB_ffffff80084cf7c4;
              lVar22 = *plVar23;
              lVar2 = plVar23[1];
              *plVar27 = lVar22;
              plVar27[1] = lVar2;
              if ((*(ulong *)(lVar22 + 0x20) & 1) != 0) {
                lVar22 = *(ulong *)(lVar22 + 0x20) - 1;
              }
              piVar1 = (int *)(lVar22 + 0x1c);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                cVar7 = '\x01';
                bVar13 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar13) {
                  *piVar1 = *piVar1 + 1;
                  cVar7 = ExclusiveMonitorsStatus();
                }
              } while (cVar7 != '\0');
              iVar17 = *(int *)((long)plVar27 + 0xc);
              if (uVar29 < uVar26) {
                *(uint *)(plVar27 + 1) = (int)plVar27[1] + (uVar26 - uVar29);
                *(uint *)((long)plVar27 + 0xc) = iVar17 - (uVar26 - uVar29);
              }
              uVar33 = iVar17 + uVar29;
              *(char *)(plVar34[0x18] + (ulong)*(uint *)((long)plVar34 + 0xbc)) =
                   *(char *)(plVar34[0x18] + (ulong)*(uint *)((long)plVar34 + 0xbc)) + '\x01';
              if (uVar16 < uVar33) {
                *(uint *)((long)plVar27 + 0xc) = *(int *)((long)plVar27 + 0xc) - (uVar33 - uVar16);
                goto LAB_ffffff80084cf3c0;
              }
              uVar25 = uVar25 + 1;
              plVar23 = plVar23 + 2;
              plVar27 = plVar27 + 2;
              uVar29 = uVar33;
              if (uVar16 <= uVar33) goto LAB_ffffff80084cf3c0;
            } while ((int)uVar25 < (int)local_30);
          } while( true );
        }
LAB_ffffff80084cf3c0:
        iVar9 = uVar30 - uVar20;
        iVar17 = (int)plVar34[0xf] + iVar9;
        *(int *)(plVar34 + 0xf) = iVar17;
        *(int *)((long)plVar34 + 0x7c) = iVar9;
        *(int *)(plVar34 + 0x1a) = (int)plVar34[0x1a] + iVar9;
        goto LAB_ffffff80084cf3dc;
      }
      if ((*(byte *)((long)plVar34 + 0x8b) >> 4 & 1) == 0) {
        *(byte *)((long)plVar34 + 0x89) = *(byte *)((long)plVar34 + 0x89) & 0xfc;
      }
      uVar19 = FUN_ffffff80084cdec8(plVar34,uVar30);
      uVar15 = FUN_ffffff80084cbfc8(param_1,uVar26,uVar19,uVar30,0);
      *(undefined4 *)(plVar34 + 10) = uVar15;
      *(short *)((long)plVar34 + 0x54) =
           ((short)plVar34[0x19] - (short)plVar34[0x18]) + (short)uVar24;
    }
    uVar20 = *(uint *)(param_1 + 0xf);
    uVar26 = uVar26 + uVar30;
    if (uVar20 <= uVar26) {
      plVar35[1] = (long)plVar34;
      if (local_78 != 0) {
        lVar22 = param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc);
        uVar5 = *(ushort *)(lVar22 + 6);
        uVar6 = *(ushort *)(lVar22 + 2);
        plVar23 = plVar35;
        do {
          *(ushort *)(plVar23[0x18] + (ulong)*(uint *)((long)plVar23 + 0xbc) + 2) = uVar6;
          *(short *)(plVar23[0x18] + (ulong)*(uint *)((long)plVar23 + 0xbc) + 4) = (short)local_78;
          *(ushort *)(plVar23[0x18] + (ulong)*(uint *)((long)plVar23 + 0xbc) + 6) =
               uVar5 & 0xfffb | (ushort)(((uint)(param_2 >> 0x1d) & 1) << 0xd);
          *(uint *)(plVar23 + 9) = uVar28 + ((int)plVar23[0x19] - (int)plVar23[0x18]);
          plVar23 = (long *)*plVar23;
        } while (plVar23 != (long *)0x0);
        uVar28 = (int)plVar34[0xf] - uVar28;
        uVar25 = (uint)uVar6;
        if (uVar28 < uVar6 || uVar28 == uVar25) {
          *(undefined2 *)(plVar34[0x18] + (ulong)*(uint *)((long)plVar34 + 0xbc) + 2) = 0;
        }
        else if (plVar35 != plVar34) {
          uVar10 = 0;
          if (uVar25 != 0) {
            uVar10 = (undefined2)(((uVar25 - 1) + uVar28) / uVar25);
          }
          *(undefined2 *)(plVar34[0x18] + (ulong)*(uint *)((long)plVar34 + 0xbc) + 4) = uVar10;
        }
      }
      if ((code *)param_1[0xc] == FUN_ffffff80084c7f78) {
        lVar22 = plVar34[0x1a];
        *(undefined4 *)(plVar34 + 0x1a) = *(undefined4 *)(param_1 + 0x1a);
        *(int *)(param_1 + 0x1a) = (int)lVar22;
        lVar22 = plVar34[0xc];
        plVar34[0xc] = param_1[0xc];
        param_1[0xc] = lVar22;
        lVar22 = plVar34[3];
        plVar34[3] = param_1[3];
        param_1[3] = lVar22;
      }
      return plVar35;
    }
    iVar17 = *(int *)((long)param_1 + 0x7c);
    if (local_28 != 0xffff) goto LAB_ffffff80084cf1bc;
LAB_ffffff80084cf388:
    uVar30 = *(uint *)(puVar31 + 0xf);
    puVar32 = puVar31;
    plVar27 = plVar34;
  } while( true );
}

