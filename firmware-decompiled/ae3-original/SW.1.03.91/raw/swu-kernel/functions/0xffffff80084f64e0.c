// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084f64e0
// address: 0xffffff80084f64e0
// body: available
// range: 0xffffff80084f64e0-0xffffff80084f65c3 inclusive
// range: 0xffffff80084f65c8-0xffffff80084f6843 inclusive
// range: 0xffffff80084f6848-0xffffff80084f687b inclusive
// range: 0xffffff80084f6880-0xffffff80084f688b inclusive
// range: 0xffffff80084f6890-0xffffff80084f689b inclusive
// range: 0xffffff80084f68a0-0xffffff80084f68bb inclusive
// range: 0xffffff80084f68c0-0xffffff80084f691b inclusive
// range: 0xffffff80084f6920-0xffffff80084f6de3 inclusive
// range: 0xffffff80084f6de8-0xffffff80084f6fff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084f64e0
              (undefined8 param_1,long param_2,long param_3,long param_4,char *param_5,uint param_6)

{
  int *piVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  undefined2 *puVar14;
  undefined8 *puVar15;
  ushort *puVar16;
  code *pcVar17;
  ulong uVar18;
  ushort *puVar19;
  long lVar20;
  undefined1 auStack_b0 [52];
  undefined4 local_7c;
  undefined8 local_68;
  long local_60;
  undefined2 local_58;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined4 uStack_54;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_20;
  long local_18;
  long local_10;
  ushort *local_8;
  
  FUN_ffffff8008014090();
  lVar20 = *(long *)(param_2 + 0x210);
  iVar8 = FUN_ffffff80084f3290(param_2,param_4);
  if (iVar8 < 0) {
    return iVar8;
  }
  if ((*(long *)(param_4 + 0x98) != 0) || (*(long *)(param_4 + 0xe0) != 0)) {
    uVar12 = FUN_ffffff80084f6450(*(undefined8 *)(param_2 + 0x498),param_4);
    if (0xfffffffffffff000 < uVar12) {
      iVar8 = (int)uVar12;
      goto LAB_ffffff80084f658c;
    }
    cVar7 = FUN_ffffff800850e860(param_1,*(undefined8 *)(uVar12 + 0x48),0xc);
    if (cVar7 == '\0') {
      piVar1 = (int *)(uVar12 + 4);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar10 = *piVar1;
        cVar7 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar10 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      iVar8 = -1;
      if (iVar10 + -1 == 0) {
        FUN_ffffff80084d51d0(uVar12);
      }
      goto LAB_ffffff80084f658c;
    }
    iVar8 = FUN_ffffff80084e1fa8(param_2,uVar12,param_5);
    piVar1 = (int *)(uVar12 + 4);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar10 = *piVar1;
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar10 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar10 + -1 == 0) {
      FUN_ffffff80084d51d0(uVar12);
    }
    if (iVar8 != 0) goto LAB_ffffff80084f658c;
    param_6 = param_6 | 1;
  }
  lVar13 = *(long *)(param_4 + 0x70);
  if (lVar13 != 0) {
    if (*(code **)(lVar20 + 0x60) != (code *)0x0) {
      iVar8 = -0x13;
      if (((uint)*(undefined8 *)(param_2 + 0x48) >> 1 & 1) == 0) goto LAB_ffffff80084f658c;
      local_68 = *(undefined8 *)(lVar13 + 4);
      local_60 = *(long *)(lVar13 + 0xc);
      local_58 = (undefined2)*(undefined8 *)(lVar13 + 0x14);
      uStack_56 = (undefined1)*(undefined2 *)(lVar13 + 0x1c);
      uStack_55 = *(undefined1 *)(lVar13 + 0x1e);
      uStack_54 = CONCAT31(uStack_54._1_3_,*(undefined1 *)(lVar13 + 0x1f));
      iVar8 = (**(code **)(lVar20 + 0x60))(param_2,&local_68);
      if (iVar8 < 0) goto LAB_ffffff80084f658c;
      lVar13 = *(long *)(param_4 + 8);
      param_6 = param_6 | 3;
      goto joined_r0xffffff80084f6670;
    }
LAB_ffffff80084f6914:
    iVar8 = -0x5f;
    goto LAB_ffffff80084f658c;
  }
  lVar13 = *(long *)(param_4 + 8);
joined_r0xffffff80084f6670:
  if (lVar13 != 0) {
    uVar12 = (ulong)*(byte *)(param_2 + 0x26f);
    if (uVar12 < 0x10) {
      uVar12 = 0x10;
    }
    puVar14 = (undefined2 *)FUN_ffffff8008150d68(uVar12 + 2,0x24000c0);
    if (puVar14 == (undefined2 *)0x0) {
      iVar8 = -0xc;
      goto LAB_ffffff80084f658c;
    }
    lVar13 = *(long *)(param_4 + 8);
    *puVar14 = *(undefined2 *)(param_2 + 0x244);
    FUN_ffffff8008270300(puVar14 + 1,lVar13 + 4,*(undefined1 *)(param_2 + 0x26f));
    iVar8 = FUN_ffffff80084e0028(param_2,puVar14);
    FUN_ffffff8008151e68(puVar14);
    if (iVar8 != 0) goto LAB_ffffff80084f658c;
    param_6 = param_6 | 1;
  }
  if (*(long *)(param_4 + 0x20) != 0) {
    iVar8 = FUN_ffffff80084dacd8(param_2,*(undefined4 *)(*(long *)(param_4 + 0x20) + 4));
    if (iVar8 < 0) goto LAB_ffffff80084f658c;
    param_6 = param_6 | 1;
  }
  if (*(long *)(param_4 + 0xd8) != 0) {
    param_6 = param_6 | 3;
    FUN_ffffff80084d9460(param_2,*(undefined4 *)(*(long *)(param_4 + 0xd8) + 4));
  }
  if ((0 < *(int *)(param_3 + 4)) && (*param_5 != '\0')) {
    iVar8 = FUN_ffffff80084e4480(param_2,param_5);
    if (iVar8 < 0) goto LAB_ffffff80084f658c;
    param_6 = param_6 | 1;
  }
  puVar16 = *(ushort **)(param_4 + 0xa0);
  if (puVar16 != (ushort *)0x0) {
    iVar8 = FUN_ffffff80084e2f60(param_2,puVar16 + 2,(long)(int)(*puVar16 - 4));
    if (iVar8 < 0) goto LAB_ffffff80084f658c;
    param_6 = param_6 | 3;
  }
  if (*(long *)(param_4 + 0x10) != 0) {
    FUN_ffffff8008298888(param_2 + 0x358,*(long *)(param_4 + 0x10),*(undefined1 *)(param_2 + 0x26f))
    ;
    FUN_ffffff80084dab88(8,param_2);
  }
  uVar11 = *(uint *)(param_3 + 8);
  uVar9 = *(uint *)(param_3 + 0xc);
  if (uVar11 == 0) {
    if (uVar9 != 0) goto LAB_ffffff80084f6c4c;
  }
  else {
    if (uVar9 != 0) {
LAB_ffffff80084f6c4c:
      uVar4 = *(uint *)(param_2 + 0x230) & 0xfffffcff | *(ushort *)(param_2 + 0x238) & 0x300;
      uVar11 = (uVar11 ^ uVar4) & uVar9 ^ uVar4;
    }
    iVar8 = FUN_ffffff80084e4eb8(param_2,uVar11);
    if (iVar8 < 0) goto LAB_ffffff80084f658c;
  }
  uVar11 = param_6;
  if (*(long *)(param_4 + 0x50) == 0) {
LAB_ffffff80084f67cc:
    if (*(long *)(param_4 + 0x108) != 0) {
      iVar8 = FUN_ffffff80084d9490(param_2,*(char *)(*(long *)(param_4 + 0x108) + 4) != '\0');
      param_6 = uVar11;
      if (iVar8 != 0) goto LAB_ffffff80084f658c;
      uVar11 = uVar11 | 1;
    }
    if (*(long *)(param_4 + 0x68) != 0) {
      uVar12 = (ulong)*(uint *)(*(long *)(param_4 + 0x68) + 4);
      uVar18 = *(ulong *)(param_2 + 0x418);
      if (uVar12 != uVar18) {
        *(ulong *)(param_2 + 0x418) = uVar12;
        uVar9 = FUN_ffffff80084dab88(0x1e,param_2);
        if (1 < (int)(uVar9 & 0xffff7fff)) {
          *(ulong *)(param_2 + 0x418) = uVar18;
          iVar8 = 1 - (uVar9 & 0xffff7fff);
          param_6 = uVar11;
          goto LAB_ffffff80084f658c;
        }
        uVar11 = uVar11 | 3;
      }
    }
    if (*(long *)(param_4 + 0x80) != 0) {
      FUN_ffffff80084f3d88(param_2,*(undefined1 *)(*(long *)(param_4 + 0x80) + 4));
    }
    param_6 = uVar11;
    if (*(long *)(param_4 + 0x88) != 0) {
      cVar7 = *(char *)(*(long *)(param_4 + 0x88) + 4);
      FUN_ffffff8008683f60(0xffffff8008ad6708);
      cVar2 = *(char *)(param_2 + 0x23d);
      *(char *)(param_2 + 0x23d) = cVar7;
      param_6 = uVar11 | 3;
      if (cVar2 == cVar7) {
        param_6 = uVar11;
      }
      FUN_ffffff8008684338(0xffffff8008ad6708);
    }
    puVar16 = *(ushort **)(param_4 + 0xb0);
    if (puVar16 != (ushort *)0x0) {
      puVar19 = puVar16 + 2;
      iVar10 = *puVar16 - 4;
      if (3 < iVar10) {
        uVar3 = puVar16[2];
        if ((3 < uVar3) && ((int)(uint)uVar3 <= iVar10)) {
          if (((puVar16[3] & 0x3fff) == 1) && (iVar8 = uVar3 - 4, 3 < iVar8)) {
            do {
              iVar8 = FUN_ffffff8008298710(&local_68,0xc,puVar19 + 2,iVar8,&DAT_ffffff80087038b8);
              if (iVar8 < 0) goto LAB_ffffff80084f658c;
              lVar13 = *(long *)(param_2 + 0x210);
              if (local_60 == 0) {
                iVar8 = -0x16;
              }
              else {
                if (*(code **)(lVar13 + 0xb8) == (code *)0x0) goto LAB_ffffff80084f6914;
                iVar8 = (**(code **)(lVar13 + 0xb8))
                                  (param_2,*(undefined4 *)(local_60 + 4),local_60 + 8);
                if (iVar8 < 0) goto LAB_ffffff80084f658c;
              }
              lVar6 = CONCAT44(uStack_54,CONCAT13(uStack_55,CONCAT12(uStack_56,local_58)));
              if (lVar6 != 0) {
                if (*(code **)(lVar13 + 0xc0) == (code *)0x0) goto LAB_ffffff80084f6914;
                iVar8 = (**(code **)(lVar13 + 0xc0))
                                  (param_2,*(undefined4 *)(lVar6 + 4),*(undefined2 *)(lVar6 + 8),
                                   *(undefined1 *)(lVar6 + 0xc),0x81);
                if (iVar8 < 0) goto LAB_ffffff80084f658c;
              }
              if (local_8 != (ushort *)0x0) {
                if (*(code **)(lVar13 + 0xc0) == (code *)0x0) goto LAB_ffffff80084f6914;
                iVar8 = *local_8 - 4;
                if ((((iVar8 < 4) || (local_8[2] < 4)) ||
                    (uVar11 = (uint)local_8[2], iVar8 < (int)uVar11)) ||
                   (((local_8[3] & 0x3fff) != 1 || ((int)(uVar11 - 4) < 4)))) break;
                uVar11 = uVar11 + 3 & 0xfffffffc;
                if (3 < (int)(iVar8 - uVar11)) {
                  uVar3 = *(ushort *)((long)local_8 + (long)(int)uVar11 + 4);
                  if ((3 < uVar3) && ((int)(uint)uVar3 <= (int)(iVar8 - uVar11))) {
                    if (((*(ushort *)((long)local_8 + (long)(int)uVar11 + 6) & 0x3fff) == 1) &&
                       (3 < (int)(uVar3 - 4))) goto LAB_ffffff80084f6914;
                    break;
                  }
                }
                iVar8 = (**(code **)(lVar13 + 0xc0))
                                  (param_2,*(undefined4 *)(local_8 + 4),local_8[6],(char)local_8[8],
                                   local_8[10]);
                if (iVar8 < 0) goto LAB_ffffff80084f658c;
              }
              lVar6 = local_50;
              if (local_50 != 0) {
                if (*(code **)(lVar13 + 0xe0) == (code *)0x0) goto LAB_ffffff80084f6914;
                iVar8 = (**(code **)(lVar13 + 0xe0))
                                  (param_2,*(undefined4 *)(local_50 + 4),auStack_b0);
                if (iVar8 < 0) goto LAB_ffffff80084f658c;
                if (*(code **)(lVar13 + 200) == (code *)0x0) goto LAB_ffffff80084f6914;
                iVar8 = (**(code **)(lVar13 + 200))
                                  (param_2,*(undefined4 *)(lVar6 + 4),local_7c,
                                   *(undefined4 *)(lVar6 + 8));
                if (iVar8 < 0) goto LAB_ffffff80084f658c;
              }
              if (local_38 != 0) {
                if (*(code **)(lVar13 + 200) == (code *)0x0) goto LAB_ffffff80084f6914;
                iVar8 = (**(code **)(lVar13 + 200))
                                  (param_2,*(undefined4 *)(local_38 + 4),
                                   *(undefined4 *)(local_38 + 8),*(undefined4 *)(local_38 + 0xc));
                if (iVar8 < 0) goto LAB_ffffff80084f658c;
              }
              if (local_48 != 0) {
                if (*(code **)(lVar13 + 0xd0) == (code *)0x0) goto LAB_ffffff80084f6914;
                iVar8 = (**(code **)(lVar13 + 0xd0))
                                  (param_2,*(undefined4 *)(local_48 + 4),*(int *)(local_48 + 8) != 0
                                  );
                if (iVar8 < 0) goto LAB_ffffff80084f658c;
              }
              if (local_40 != 0) {
                if (*(code **)(lVar13 + 0xe8) == (code *)0x0) goto LAB_ffffff80084f6914;
                iVar8 = (**(code **)(lVar13 + 0xe8))
                                  (param_2,*(undefined4 *)(local_40 + 4),
                                   *(undefined4 *)(local_40 + 8));
                if (iVar8 < 0) goto LAB_ffffff80084f658c;
              }
              if (local_30 != 0) {
                if (*(code **)(lVar13 + 0x110) == (code *)0x0) goto LAB_ffffff80084f6914;
                iVar8 = (**(code **)(lVar13 + 0x110))
                                  (param_2,*(undefined4 *)(local_30 + 4),*(int *)(local_30 + 8) != 0
                                  );
                if (iVar8 < 0) goto LAB_ffffff80084f658c;
              }
              if (local_20 != 0) {
                if (*(code **)(lVar13 + 0xd8) == (code *)0x0) goto LAB_ffffff80084f6914;
                iVar8 = (**(code **)(lVar13 + 0xd8))
                                  (param_2,*(undefined4 *)(local_20 + 4),*(int *)(local_20 + 8) != 0
                                  );
                if (iVar8 < 0) goto LAB_ffffff80084f658c;
              }
              if (local_18 == 0) {
                if (local_10 != 0) {
                  if ((*(long *)(lVar13 + 0x108) == 0) || (*(short *)(param_2 + 0x244) != 0x20))
                  goto LAB_ffffff80084f6914;
                  iVar8 = (**(code **)(*(long *)(param_2 + 0x210) + 0x108))
                                    (param_2,*(undefined4 *)(local_10 + 4),
                                     *(undefined8 *)(local_10 + 0xc),0xb);
                }
              }
              else {
                if ((*(long *)(lVar13 + 0x108) == 0) || (*(short *)(param_2 + 0x244) != 0x20))
                goto LAB_ffffff80084f6914;
                iVar8 = (**(code **)(*(long *)(param_2 + 0x210) + 0x108))
                                  (param_2,*(undefined4 *)(local_18 + 4),
                                   *(undefined8 *)(local_18 + 0xc),10);
              }
              if (iVar8 < 0) goto LAB_ffffff80084f658c;
              param_6 = param_6 | 3;
              uVar11 = *puVar19 + 3 & 0xfffffffc;
              iVar10 = iVar10 - uVar11;
              puVar19 = (ushort *)((long)puVar19 + (long)(int)uVar11);
              if (((iVar10 < 4) || (uVar3 = *puVar19, uVar3 < 4)) || (iVar10 < (int)(uint)uVar3))
              goto LAB_ffffff80084f6d04;
              if (((puVar19[1] & 0x3fff) != 1) || (iVar8 = uVar3 - 4, iVar8 < 4)) break;
            } while( true );
          }
          goto LAB_ffffff80084f6c38;
        }
      }
    }
LAB_ffffff80084f6d04:
    puVar16 = *(ushort **)(param_4 + 0xc0);
    if (puVar16 != (ushort *)0x0) {
      if (*(long *)(lVar20 + 0xf8) == 0) goto LAB_ffffff80084f6914;
      puVar19 = puVar16 + 2;
      iVar10 = *puVar16 - 4;
      if (((3 < iVar10) && (uVar3 = puVar16[2], 3 < uVar3)) && ((int)(uint)uVar3 <= iVar10)) {
        if (((puVar16[3] & 0x3fff) == 1) && (iVar8 = uVar3 - 4, 3 < iVar8)) {
          do {
            iVar8 = FUN_ffffff8008298710(&local_68,7,puVar19 + 2,iVar8,&DAT_ffffff80087038f0);
            if (iVar8 < 0) goto LAB_ffffff80084f658c;
            if (local_60 == 0) {
              iVar8 = -0x5f;
              goto LAB_ffffff80084f658c;
            }
            iVar8 = (**(code **)(lVar20 + 0xf8))(param_2,*(undefined4 *)(local_60 + 4),&local_68);
            if (iVar8 < 0) goto LAB_ffffff80084f658c;
            param_6 = param_6 | 3;
            uVar11 = *puVar19 + 3 & 0xfffffffc;
            iVar10 = iVar10 - uVar11;
            puVar19 = (ushort *)((long)puVar19 + (long)(int)uVar11);
            if (((iVar10 < 4) || (uVar3 = *puVar19, uVar3 < 4)) || (iVar10 < (int)(uint)uVar3))
            goto LAB_ffffff80084f6d3c;
          } while (((puVar19[1] & 0x3fff) == 1) && (iVar8 = uVar3 - 4, 3 < iVar8));
        }
        goto LAB_ffffff80084f6c38;
      }
    }
LAB_ffffff80084f6d3c:
    puVar16 = *(ushort **)(param_4 + 200);
    if (puVar16 != (ushort *)0x0) {
      iVar8 = FUN_ffffff8008298710(&local_68,7,puVar16 + 2,*puVar16 - 4,&DAT_ffffff80087038f0);
      if (iVar8 < 0) goto LAB_ffffff80084f658c;
      if (*(code **)(lVar20 + 0xf8) == (code *)0x0) goto LAB_ffffff80084f6914;
      iVar8 = (**(code **)(lVar20 + 0xf8))(param_2,0xffffffff,&local_68);
      if (iVar8 < 0) goto LAB_ffffff80084f658c;
      param_6 = param_6 | 3;
    }
    puVar16 = *(ushort **)(param_4 + 0xd0);
    if (((puVar16 != (ushort *)0x0) && (iVar10 = *puVar16 - 4, 3 < iVar10)) &&
       ((3 < puVar16[2] && ((int)(uint)puVar16[2] <= iVar10)))) {
      puVar16 = puVar16 + 2;
      do {
        puVar15 = DAT_ffffff8008a6c498;
        if ((undefined8 **)DAT_ffffff8008a6c498 == &DAT_ffffff8008a6c498) {
LAB_ffffff80084f6ffc:
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f7000);
          (*pcVar17)();
        }
        while ((puVar16[1] & 0xffff3fff) != *(uint *)(puVar15 + 2)) {
          puVar15 = (undefined8 *)*puVar15;
          if ((undefined8 **)puVar15 == &DAT_ffffff8008a6c498) goto LAB_ffffff80084f6ffc;
        }
        if (puVar15 == (undefined8 *)0x0) goto LAB_ffffff80084f6ffc;
        iVar8 = (*(code *)puVar15[6])(param_2,puVar16);
        if (iVar8 < 0) goto LAB_ffffff80084f658c;
        param_6 = param_6 | 3;
        uVar11 = *puVar16 + 3 & 0xfffffffc;
        iVar10 = iVar10 - uVar11;
        puVar16 = (ushort *)((long)puVar16 + (long)(int)uVar11);
      } while (((3 < iVar10) && (3 < *puVar16)) && ((int)(uint)*puVar16 <= iVar10));
    }
    if (*(long *)(param_4 + 0x138) != 0) {
      iVar8 = FUN_ffffff80084d9588(param_2,*(char *)(*(long *)(param_4 + 0x138) + 4) != '\0');
      if (iVar8 != 0) goto LAB_ffffff80084f658c;
      param_6 = param_6 | 3;
    }
    puVar16 = *(ushort **)(param_4 + 0x158);
    if (puVar16 == (ushort *)0x0) {
      iVar8 = 0;
      goto LAB_ffffff80084f658c;
    }
    iVar8 = FUN_ffffff8008298710(&local_68,2,puVar16 + 2,*puVar16 - 4,&DAT_ffffff8008703910);
    if (iVar8 < 0) goto LAB_ffffff80084f658c;
    if (CONCAT44(uStack_54,CONCAT13(uStack_55,CONCAT12(uStack_56,local_58))) == 0) {
      if (local_60 != 0) {
        iVar8 = FUN_ffffff80084d95e0(param_2,*(undefined4 *)(local_60 + 4));
        uVar11 = param_6 | 3;
        if (iVar8 != 0) {
          uVar11 = param_6;
        }
        param_6 = uVar11;
      }
      goto LAB_ffffff80084f658c;
    }
  }
  else {
    iVar10 = *(int *)(*(long *)(param_4 + 0x50) + 4);
    lVar13 = FUN_ffffff80084da4b8(param_2);
    if (lVar13 != 0) {
      if (iVar10 != *(int *)(lVar13 + 0x128)) {
        pcVar17 = *(code **)(*(long *)(lVar13 + 0x210) + 0x130);
        if (pcVar17 == (code *)0x0) goto LAB_ffffff80084f6914;
        iVar8 = (*pcVar17)(lVar13,param_2);
        if (iVar8 != 0) goto LAB_ffffff80084f658c;
        goto LAB_ffffff80084f67c4;
      }
LAB_ffffff80084f67c8:
      uVar11 = param_6 | 1;
      goto LAB_ffffff80084f67cc;
    }
LAB_ffffff80084f67c4:
    if (iVar10 == 0) goto LAB_ffffff80084f67c8;
    lVar13 = FUN_ffffff80084d8d08(*(undefined8 *)(param_2 + 0x498),iVar10);
    if (lVar13 != 0) {
      pcVar17 = *(code **)(*(long *)(lVar13 + 0x210) + 0x128);
      if (pcVar17 == (code *)0x0) goto LAB_ffffff80084f6914;
      iVar8 = (*pcVar17)(lVar13,param_2);
      if (iVar8 != 0) goto LAB_ffffff80084f658c;
      goto LAB_ffffff80084f67c8;
    }
  }
LAB_ffffff80084f6c38:
  iVar8 = -0x16;
LAB_ffffff80084f658c:
  if ((param_6 & 1) != 0) {
    if ((param_6 & 3) != 0) {
      FUN_ffffff80084dff78(param_2);
    }
    if ((iVar8 < 0) && (iVar10 = FUN_ffffff80084f9280(), iVar10 != 0)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e4730,param_2);
    }
  }
  return iVar8;
}

