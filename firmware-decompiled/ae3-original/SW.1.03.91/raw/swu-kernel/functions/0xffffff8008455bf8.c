// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008455bf8
// address: 0xffffff8008455bf8
// body: available
// range: 0xffffff8008455bf8-0xffffff8008455dcb inclusive
// range: 0xffffff8008455dd0-0xffffff8008455e9b inclusive
// range: 0xffffff8008455ea0-0xffffff80084564ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_ffffff8008455bf8
          (long param_1,uint param_2,int param_3,undefined8 param_4,long param_5,undefined8 param_6,
          undefined4 param_7,undefined4 param_8)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined8 uVar12;
  code *pcVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  int iVar18;
  uint uVar19;
  int local_8;
  int local_4;
  
  FUN_ffffff8008014090();
  if ((param_1 != 0) && (uVar9 = FUN_ffffff8008270990(param_1), 0x13 < uVar9)) {
    return (undefined4 *)0xffffffffffffffea;
  }
  if (0xc < param_2) {
    return (undefined4 *)0xffffffffffffffea;
  }
  if (param_3 >> (param_2 & 0x1f) != 0 || param_5 == 0) {
    return (undefined4 *)0xffffffffffffffea;
  }
  if (param_2 != 0) {
    if (*(long *)(param_5 + 0x30) == 0) {
      return (undefined4 *)0xffffffffffffffea;
    }
    if (*(long *)(param_5 + 0x38) == 0) {
      return (undefined4 *)0xffffffffffffffea;
    }
  }
  puVar10 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x418);
  if (puVar10 == (undefined4 *)0x0) {
    return (undefined4 *)&DAT_fffffffffffffff4;
  }
  puVar1 = (undefined8 *)(puVar10 + 0xd0);
  *(undefined8 **)(puVar10 + 0xd0) = puVar1;
  *(undefined8 **)(puVar10 + 0xd2) = puVar1;
  FUN_ffffff8008272a08(puVar10 + 0xd4);
  FUN_ffffff8008071340(puVar10 + 0xde,s__tz_>lock_ffffff80087d82b8,0xffffff8008ad28b0);
  iVar8 = FUN_ffffff8008453b90(0xffffff8008ad2848,&DAT_ffffff8008a63010,puVar10);
  if (iVar8 != 0) {
    FUN_ffffff8008151e68(puVar10);
    return (undefined4 *)(long)iVar8;
  }
  if (param_1 == 0) {
    FUN_ffffff8008278a58(puVar10 + 1,&DAT_ffffff800879ae00,0x14);
    *(undefined8 *)(puVar10 + 0xb8) = param_4;
    *(undefined **)(puVar10 + 0xa6) = &DAT_ffffff8008a630d8;
    puVar10[199] = 1;
    puVar10[0xba] = param_2;
    puVar10[0xbe] = param_7;
    puVar10[0xbf] = param_8;
    *(long *)(puVar10 + 200) = param_5;
    *(undefined8 *)(puVar10 + 0xca) = param_6;
    FUN_ffffff80083701e0(puVar10 + 6,s_thermal_zone_d_ffffff80087d82c8,*puVar10);
    iVar8 = FUN_ffffff8008372390(puVar10 + 6);
    if (iVar8 != 0) goto LAB_ffffff8008456110;
  }
  else {
    puVar14 = puVar10 + 6;
    FUN_ffffff8008278a58(puVar10 + 1,param_1,0x14);
    *(undefined8 *)(puVar10 + 0xb8) = param_4;
    puVar10[199] = 1;
    *(undefined **)(puVar10 + 0xa6) = &DAT_ffffff8008a630d8;
    puVar10[0xba] = param_2;
    puVar10[0xbe] = param_7;
    puVar10[0xbf] = param_8;
    *(long *)(puVar10 + 200) = param_5;
    *(undefined8 *)(puVar10 + 0xca) = param_6;
    FUN_ffffff80083701e0(puVar14,s_thermal_zone_d_ffffff80087d82c8,*puVar10);
    iVar8 = FUN_ffffff8008372390(puVar14);
    if (iVar8 != 0) {
LAB_ffffff8008456110:
      uVar4 = *puVar10;
      FUN_ffffff8008681820(&DAT_ffffff8008a63010);
      FUN_ffffff8008272408(0xffffff8008ad2848,uVar4);
      FUN_ffffff8008681908(&DAT_ffffff8008a63010);
      FUN_ffffff8008151e68(puVar10);
      return (undefined4 *)(long)iVar8;
    }
    iVar8 = FUN_ffffff800836fe30(puVar14,&PTR_s_sync_ffffff8008820677_9_ffffff8008a62f70);
    if (iVar8 != 0) goto LAB_ffffff8008455d70;
  }
  puVar14 = puVar10 + 6;
  iVar8 = FUN_ffffff800836fe30(puVar14,&DAT_ffffff8008a62f90);
  if ((iVar8 != 0) ||
     ((*(long *)(param_5 + 0x20) != 0 &&
      (iVar8 = FUN_ffffff800836fe30(puVar14,&PTR_DAT_ffffff8008a62fb0), iVar8 != 0))))
  goto LAB_ffffff8008455d70;
  lVar17 = (long)(puVar10[0xba] * 0x38);
  lVar11 = FUN_ffffff8008150d68(lVar17,0x24080c0);
  *(long *)(puVar10 + 0xb4) = lVar11;
  if (lVar11 == 0) {
    iVar8 = -0xc;
    goto LAB_ffffff8008455d70;
  }
  lVar11 = FUN_ffffff8008150d68(lVar17,0x24080c0);
  *(long *)(puVar10 + 0xb2) = lVar11;
  if (lVar11 == 0) {
    iVar8 = -0xc;
    FUN_ffffff8008151e68(*(undefined8 *)(puVar10 + 0xb4));
    goto LAB_ffffff8008455d70;
  }
  if (*(long *)(*(long *)(puVar10 + 200) + 0x48) != 0) {
    lVar11 = FUN_ffffff8008150d68(lVar17,0x24080c0);
    *(long *)(puVar10 + 0xb6) = lVar11;
    if (lVar11 == 0) {
      iVar8 = -0xc;
      FUN_ffffff8008151e68(*(undefined8 *)(puVar10 + 0xb4));
      FUN_ffffff8008151e68(*(undefined8 *)(puVar10 + 0xb2));
      goto LAB_ffffff8008455d70;
    }
  }
  if (0 < (int)puVar10[0xba]) {
    iVar8 = 0;
    do {
      lVar11 = (long)iVar8 * 0x38;
      FUN_ffffff800827cb48
                (*(long *)(puVar10 + 0xb4) + lVar11 + 0x20,0x14,
                 s_trip_point__d_type_ffffff80087d8088,iVar8);
      *(long *)(*(long *)(puVar10 + 0xb4) + lVar11) = *(long *)(puVar10 + 0xb4) + lVar11 + 0x20;
      *(undefined2 *)(*(long *)(puVar10 + 0xb4) + lVar11 + 8) = 0x124;
      *(code **)(*(long *)(puVar10 + 0xb4) + lVar11 + 0x10) = FUN_ffffff80084540d8;
      FUN_ffffff800836fe30(puVar14,*(long *)(puVar10 + 0xb4) + lVar11);
      FUN_ffffff800827cb48
                (*(long *)(puVar10 + 0xb2) + lVar11 + 0x20,0x14,
                 s_trip_point__d_temp_ffffff80087d8070,iVar8);
      *(long *)(*(long *)(puVar10 + 0xb2) + lVar11) = *(long *)(puVar10 + 0xb2) + lVar11 + 0x20;
      *(undefined2 *)(*(long *)(puVar10 + 0xb2) + lVar11 + 8) = 0x124;
      *(code **)(*(long *)(puVar10 + 0xb2) + lVar11 + 0x10) = FUN_ffffff8008454030;
      FUN_ffffff800836fe30(puVar14,*(long *)(puVar10 + 0xb2) + lVar11);
      if (*(long *)(*(long *)(puVar10 + 200) + 0x48) != 0) {
        FUN_ffffff800827cb48
                  (*(long *)(puVar10 + 0xb6) + lVar11 + 0x20,0x14,
                   s_trip_point__d_hyst_ffffff80087d8058,iVar8);
        *(long *)(*(long *)(puVar10 + 0xb6) + lVar11) = *(long *)(puVar10 + 0xb6) + lVar11 + 0x20;
        *(undefined2 *)(*(long *)(puVar10 + 0xb6) + lVar11 + 8) = 0x124;
        *(code **)(*(long *)(puVar10 + 0xb6) + lVar11 + 0x10) = FUN_ffffff8008453f78;
        if (*(long *)(*(long *)(puVar10 + 200) + 0x50) != 0) {
          *(ushort *)(*(long *)(puVar10 + 0xb6) + lVar11 + 8) =
               *(ushort *)(*(long *)(puVar10 + 0xb6) + lVar11 + 8) | 0x80;
          *(code **)(*(long *)(puVar10 + 0xb6) + lVar11 + 0x18) = FUN_ffffff8008453eb8;
        }
        FUN_ffffff800836fe30(puVar14,*(long *)(puVar10 + 0xb6) + lVar11);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)puVar10[0xba]);
  }
  if (param_2 == 0) {
LAB_ffffff8008456238:
    iVar8 = FUN_ffffff800836fe30(puVar14,&DAT_ffffff8008a631c8);
    if (iVar8 != 0) goto LAB_ffffff8008455d70;
  }
  else {
    puVar2 = puVar10 + 0xbc;
    bVar6 = false;
    uVar19 = 0;
    do {
      iVar8 = (**(code **)(*(long *)(puVar10 + 200) + 0x30))(puVar10,uVar19,&local_8);
      if (iVar8 != 0) {
        FUN_ffffff800826f480(uVar19,puVar2);
      }
      if (local_8 == 1) {
        bVar6 = true;
      }
      iVar8 = (**(code **)(*(long *)(puVar10 + 200) + 0x38))(puVar10,uVar19,&local_4);
      if (iVar8 != 0) {
        FUN_ffffff800826f480(uVar19,puVar2);
      }
      if (local_4 == 0) {
        FUN_ffffff800826f480(uVar19,puVar2);
      }
      uVar19 = uVar19 + 1;
    } while (param_2 != uVar19);
    if (!bVar6) goto LAB_ffffff8008456238;
  }
  iVar8 = FUN_ffffff800836fe30(puVar14,&DAT_ffffff8008a631e8);
  if ((iVar8 != 0) || (iVar8 = FUN_ffffff800836fe30(puVar14,&DAT_ffffff8008a62fd0), iVar8 != 0)) {
LAB_ffffff8008455d70:
    uVar4 = *puVar10;
    FUN_ffffff8008681820(&DAT_ffffff8008a63010);
    FUN_ffffff8008272408(0xffffff8008ad2848,uVar4);
    FUN_ffffff8008681908(&DAT_ffffff8008a63010);
    FUN_ffffff8008370d60(puVar10 + 6);
    return (undefined4 *)(long)iVar8;
  }
  lVar11 = 0;
  do {
    puVar16 = (undefined8 *)((long)&DAT_ffffff80086fa9d0 + lVar11);
    lVar11 = lVar11 + 8;
    iVar8 = FUN_ffffff800836fe30(puVar14,*puVar16);
    if (iVar8 != 0) goto LAB_ffffff8008455d70;
  } while (lVar11 != 0x40);
  iVar8 = FUN_ffffff800836fe30(puVar14,&DAT_ffffff8008a62ff0);
  if (iVar8 != 0) goto LAB_ffffff8008455d70;
  FUN_ffffff8008681820(&DAT_ffffff8008a62f28);
  if ((*(char **)(puVar10 + 0xca) == (char *)0x0) || (**(char **)(puVar10 + 0xca) == '\0')) {
    uVar12 = _DAT_ffffff8008ad28a0;
  }
  else {
    uVar12 = FUN_ffffff8008454838();
  }
  iVar8 = FUN_ffffff8008452ba0(puVar10,uVar12);
  if (iVar8 != 0) {
    FUN_ffffff8008681908(&DAT_ffffff8008a62f28);
    goto LAB_ffffff8008455d70;
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a62f28);
  if (((*(long *)(puVar10 + 0xca) == 0) || (*(char *)(*(long *)(puVar10 + 0xca) + 0x14) == '\0')) &&
     (iVar8 = FUN_ffffff8008456e08(puVar10), iVar8 != 0)) goto LAB_ffffff8008455d70;
  FUN_ffffff8008681820(&DAT_ffffff8008a62ef0);
  plVar7 = DAT_ffffff8008a62f20;
  DAT_ffffff8008a62f20 = (long *)(puVar10 + 0xe8);
  *(undefined8 **)(puVar10 + 0xe8) = &DAT_ffffff8008a62f18;
  *(long **)(puVar10 + 0xea) = plVar7;
  *plVar7 = (long)(puVar10 + 0xe8);
  FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
  lVar11 = *(long *)(puVar10 + 0xca);
  if (lVar11 == 0) {
    if (**(long **)(puVar10 + 200) == 0) goto LAB_ffffff8008456358;
    FUN_ffffff8008681820(&DAT_ffffff8008a62ef0);
    if (**(long **)(puVar10 + 200) != 0) goto LAB_ffffff80084562ec;
  }
  else {
    FUN_ffffff8008681820(&DAT_ffffff8008a62ef0);
    if (**(long **)(puVar10 + 200) == 0) {
      if (*(long *)(lVar11 + 0x20) != 0) {
        for (puVar16 = DAT_ffffff8008a62f60; puVar15 = puVar16 + -100,
            puVar15 != (undefined8 *)0xffffff8008a62c40; puVar16 = (undefined8 *)*puVar16) {
          iVar8 = *(int *)(lVar11 + 0x18);
          uVar9 = 0;
          while( true ) {
            iVar18 = (int)uVar9;
            uVar9 = -(uVar9 >> 0x1f) & 0xffffffe000000000 | uVar9 << 5;
            if (iVar8 <= iVar18) break;
            if ((*(long *)(*(long *)(lVar11 + 0x20) + uVar9) == 0) &&
               (pcVar13 = *(code **)(*(long *)(lVar11 + 0x20) + uVar9 + 0x18),
               pcVar13 != (code *)0x0)) {
              iVar8 = (*pcVar13)(puVar10,puVar15);
              if (iVar8 == 0) {
                *(undefined8 **)(*(long *)(lVar11 + 0x20) + uVar9) = puVar15;
                lVar17 = *(long *)(lVar11 + 0x20) + uVar9;
                FUN_ffffff80084556d8
                          (puVar10,*(undefined4 *)(lVar17 + 0xc),puVar15,
                           *(undefined8 *)(lVar17 + 0x10),*(undefined4 *)(lVar17 + 8));
              }
              iVar8 = *(int *)(lVar11 + 0x18);
              uVar9 = (ulong)(iVar18 + 1);
            }
            else {
              uVar9 = (ulong)(iVar18 + 1);
            }
          }
        }
      }
    }
    else {
LAB_ffffff80084562ec:
      for (puVar16 = DAT_ffffff8008a62f60; (undefined8 **)puVar16 != &DAT_ffffff8008a62f60;
          puVar16 = (undefined8 *)*puVar16) {
        iVar8 = (*(code *)**(undefined8 **)(puVar10 + 200))(puVar10,puVar16 + -100);
        if (iVar8 != 0) {
          FUN_ffffff8008371618
                    (puVar14,s_binding_zone__s_with_cdev__s_fai_ffffff80087d8268,puVar10 + 1,
                     (long)puVar16 + -0x31c,iVar8);
        }
      }
    }
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a62ef0);
LAB_ffffff8008456358:
  *(undefined4 **)(puVar10 + 0xee) = puVar10 + 0xee;
  *(undefined8 *)(puVar10 + 0xec) = 0xfffffffe0;
  *(undefined4 **)(puVar10 + 0xf0) = puVar10 + 0xee;
  *(code **)(puVar10 + 0xf2) = FUN_ffffff8008454e68;
  FUN_ffffff80080921b8(puVar10 + 0xf4,0x200000,0,0);
  puVar10[0xc3] = 0;
  puVar10[0xc0] = 0xfffbd1b0;
  *(code **)(puVar10 + 0xfa) = FUN_ffffff800803c040;
  *(undefined4 **)(puVar10 + 0xfc) = puVar10 + 0xec;
  puVar16 = *(undefined8 **)(puVar10 + 0xd0);
  while (puVar1 != puVar16) {
    *(undefined1 *)((long)puVar16 + -0x8c) = 0;
    puVar16 = (undefined8 *)*puVar16;
  }
  piVar3 = puVar10 + 199;
  Hint_Prefetch(piVar3,2,0,1);
  do {
    iVar8 = *piVar3;
    if (iVar8 != 1) goto LAB_ffffff80084563fc;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar6) {
      *piVar3 = 0;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  iVar8 = 1;
LAB_ffffff80084563fc:
  if (iVar8 == 0) {
    return puVar10;
  }
  if (_DAT_ffffff8008ad28a8 != 0) {
    return puVar10;
  }
  if (*(long *)(*(long *)(puVar10 + 200) + 0x10) == 0) {
    return puVar10;
  }
  FUN_ffffff8008454cb8(puVar10);
  return puVar10;
}

