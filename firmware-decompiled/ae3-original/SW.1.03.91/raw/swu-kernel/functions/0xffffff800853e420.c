// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800853e420
// address: 0xffffff800853e420
// body: available
// range: 0xffffff800853e420-0xffffff800853e4b3 inclusive
// range: 0xffffff800853e4b8-0xffffff800853e53b inclusive
// range: 0xffffff800853e540-0xffffff800853e6bb inclusive
// range: 0xffffff800853e6c0-0xffffff800853e6db inclusive
// range: 0xffffff800853e6e0-0xffffff800853e773 inclusive
// range: 0xffffff800853e778-0xffffff800853e78b inclusive
// range: 0xffffff800853e790-0xffffff800853e7a3 inclusive
// range: 0xffffff800853e7a8-0xffffff800853e913 inclusive
// range: 0xffffff800853e918-0xffffff800853e963 inclusive
// range: 0xffffff800853e968-0xffffff800853ea37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800853e420(long param_1,long param_2,int param_3,ulong param_4,uint param_5)

{
  long *plVar1;
  int *piVar2;
  long lVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  code *pcVar15;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  uint local_c;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar7 = (uint)*(ulong *)(param_1 + 0x160);
  if ((*(ulong *)(param_1 + 0x160) & 1) == 0) {
LAB_ffffff800853e478:
    uVar8 = FUN_ffffff80084c5458(*(undefined8 *)(param_1 + 0x228),param_2,param_3,param_4,param_5);
    return uVar8;
  }
  if ((uVar7 >> 3 & 1) == 0) {
    if (*(short *)(param_1 + 0x10) == 2) {
      uVar7 = uVar7 >> 1;
    }
    else {
      if (*(short *)(param_1 + 0x10) != 10) goto LAB_ffffff800853e478;
      uVar7 = uVar7 >> 4;
    }
    if ((uVar7 & 1) == 0) goto LAB_ffffff800853e478;
  }
  FUN_ffffff80084c5920(param_1,0);
  FUN_ffffff8008559c60(param_1);
  if ((param_5 >> 6 & 1) == 0) {
    bVar4 = *(byte *)(param_1 + 0x12);
    local_8 = *(undefined8 *)(param_1 + 0x1e0);
  }
  else {
    bVar4 = *(byte *)(param_1 + 0x12);
    local_8 = 0;
  }
  if (((-0x103 >> (bVar4 & 0x1f) & 1U) != 0) &&
     (((*(char *)(param_1 + 0x12) != '\x03' || (*(long *)(param_1 + 0x738) == 0)) &&
      (iVar9 = FUN_ffffff80084d2e50(param_1,&local_8), iVar9 != 0)))) goto LAB_ffffff800853e514;
  if (((uint)*(undefined8 *)(param_1 + 0x60) >> 0x11 & 1) != 0) {
    FUN_ffffff800826f450(0,*(long *)(param_1 + 0xf8) + 0x20);
  }
  uVar8 = FUN_ffffff800853af70(param_1,&local_c,param_5);
  if ((*(int *)(param_1 + 0x1ac) == 0) && ((*(byte *)(param_1 + 0x222) >> 1 & 1) == 0)) {
    uVar10 = 0;
    if (param_4 != 0) {
      plVar12 = *(long **)(param_1 + 0x248);
      plVar1 = (long *)(param_1 + 0x130);
      lVar19 = 0;
LAB_ffffff800853e594:
      do {
        plVar16 = *(long **)(param_1 + 0x138);
        if (plVar16 == plVar1) {
          plVar16 = (long *)0x0;
        }
        if (plVar12 == (long *)0x0) goto LAB_ffffff800853e614;
        uVar7 = local_c - (int)plVar16[0xf];
        if ((int)uVar7 < 1) goto LAB_ffffff800853e614;
        if ((*(byte *)((long)plVar16 + 0x37) >> 1 & 1) != 0) goto LAB_ffffff800853e614;
        while( true ) {
          uVar14 = (ulong)*(uint *)((long)plVar16 + 0xbc);
          lVar13 = plVar16[0x18];
          if (param_4 < (ulong)(long)(int)uVar7) {
            uVar7 = (uint)param_4;
          }
          lVar18 = lVar13 + uVar14;
          bVar4 = *(byte *)(lVar13 + uVar14);
          uVar17 = (ulong)bVar4;
          if (bVar4 != 0) {
            iVar9 = bVar4 - 1;
            lVar3 = lVar18 + uVar17 * 0x10;
            if ((param_2 == *(long *)(lVar3 + 0x20)) &&
               (iVar11 = *(int *)(lVar3 + 0x2c), iVar11 + *(int *)(lVar3 + 0x28) == param_3)) {
              if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) {
                if (*(int *)(param_1 + 0xd8) < (int)uVar7) {
                  iVar11 = FUN_ffffff80084c4450(param_1,uVar7,0);
                  if (iVar11 == 0) goto LAB_ffffff800853e72c;
                  uVar14 = (ulong)*(uint *)((long)plVar16 + 0xbc);
                  lVar13 = plVar16[0x18];
                }
                lVar18 = lVar13 + uVar14;
                iVar11 = *(int *)(lVar18 + (long)iVar9 * 0x10 + 0x3c);
              }
              *(uint *)(lVar18 + (long)iVar9 * 0x10 + 0x3c) = uVar7 + iVar11;
              goto LAB_ffffff800853e814;
            }
          }
          if ((int)(uint)bVar4 < DAT_ffffff80089bf868) break;
          *(byte *)((long)plVar16 + 0x34) = *(byte *)((long)plVar16 + 0x34) | 8;
          *(undefined4 *)(param_1 + 0x654) = *(undefined4 *)(param_1 + 0x64c);
LAB_ffffff800853e614:
          if ((*(int *)(param_1 + 0x128) <= *(int *)(param_1 + 0x14c)) ||
             ((pcVar15 = *(code **)(*(long *)(param_1 + 0x28) + 0xc0), pcVar15 != (code *)0x0 &&
              (cVar6 = (*pcVar15)(param_1), cVar6 == '\0')))) {
            FUN_ffffff800826f480(2,*(long *)(param_1 + 0x228) + 8);
            goto LAB_ffffff800853e72c;
          }
          plVar16 = (long *)FUN_ffffff800853e2b8
                                      (param_1,0,*(undefined4 *)(param_1 + 0x150),
                                       (long *)*plVar1 == plVar1);
          if (plVar16 == (long *)0x0) goto LAB_ffffff800853e72c;
          FUN_ffffff800853ae40(param_1,plVar16);
          uVar7 = local_c;
        }
        if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) &&
           (*(int *)(param_1 + 0xd8) < (int)uVar7)) {
          iVar9 = FUN_ffffff80084c4450(param_1,uVar7,0);
          uVar17 = (ulong)(uint)bVar4;
          if (iVar9 == 0) goto LAB_ffffff800853e72c;
        }
        lVar13 = param_2;
        if ((*(ulong *)(param_2 + 0x20) & 1) != 0) {
          lVar13 = *(ulong *)(param_2 + 0x20) - 1;
        }
        piVar2 = (int *)(lVar13 + 0x1c);
        Hint_Prefetch(piVar2,2,0,1);
        do {
          cVar6 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar5) {
            *piVar2 = *piVar2 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        lVar13 = plVar16[0x18] + (ulong)*(uint *)((long)plVar16 + 0xbc) + uVar17 * 0x10;
        *(long *)(lVar13 + 0x30) = param_2;
        *(int *)(lVar13 + 0x38) = param_3;
        *(uint *)(lVar13 + 0x3c) = uVar7;
        lVar13 = param_2;
        if ((*(ulong *)(param_2 + 0x20) & 1) != 0) {
          lVar13 = *(ulong *)(param_2 + 0x20) - 1;
        }
        if (*(long *)(lVar13 + 0x10) == -1) {
          *(byte *)((long)plVar16 + 0x86) = *(byte *)((long)plVar16 + 0x86) | 0x80;
        }
        *(char *)(plVar16[0x18] + (ulong)*(uint *)((long)plVar16 + 0xbc)) = (char)uVar17 + '\x01';
LAB_ffffff800853e814:
        lVar13 = plVar16[0x18] + (ulong)*(uint *)((long)plVar16 + 0xbc);
        *(byte *)(lVar13 + 1) = *(byte *)(lVar13 + 1) | 0x20;
        *(uint *)(plVar16 + 0xf) = (int)plVar16[0xf] + uVar7;
        *(uint *)((long)plVar16 + 0x7c) = *(int *)((long)plVar16 + 0x7c) + uVar7;
        *(uint *)(plVar16 + 0x1a) = (int)plVar16[0x1a] + uVar7;
        *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + uVar7;
        if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) {
          *(uint *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) - uVar7;
        }
        *(byte *)((long)plVar16 + 0x89) = *(byte *)((long)plVar16 + 0x89) | 3;
        *(uint *)(param_1 + 0x64c) = *(int *)(param_1 + 0x64c) + uVar7;
        *(undefined2 *)(plVar16 + 6) = 0;
        *(uint *)((long)plVar16 + 0x2c) = *(int *)((long)plVar16 + 0x2c) + uVar7;
        if (lVar19 == 0) {
          *(byte *)((long)plVar16 + 0x34) = *(byte *)((long)plVar16 + 0x34) & 0xf7;
        }
        param_3 = param_3 + uVar7;
        param_4 = param_4 - (long)(int)uVar7;
        lVar19 = lVar19 + (int)uVar7;
        if (param_4 == 0) {
          if (lVar19 == 0) break;
          goto LAB_ffffff800853e97c;
        }
        if ((*(uint *)(plVar16 + 0xf) < local_c) || ((param_5 & 1) != 0)) goto LAB_ffffff800853e76c;
        if ((int)(((*(uint *)(param_1 + 0x568) >> 1) - *(int *)(param_1 + 0x64c)) +
                 *(int *)(param_1 + 0x654)) < 0) {
          *(byte *)((long)plVar16 + 0x34) = *(byte *)((long)plVar16 + 0x34) | 8;
          *(undefined4 *)(param_1 + 0x654) = *(undefined4 *)(param_1 + 0x64c);
          FUN_ffffff800854d760(param_1,uVar8,4);
          plVar12 = *(long **)(param_1 + 0x248);
        }
        else {
          plVar12 = *(long **)(param_1 + 0x248);
          if (plVar16 == plVar12) {
            FUN_ffffff800854d828(param_1,uVar8);
            plVar12 = *(long **)(param_1 + 0x248);
          }
        }
      } while( true );
    }
    goto LAB_ffffff800853e694;
  }
  iVar9 = -0x20;
  goto LAB_ffffff800853e684;
LAB_ffffff800853e72c:
  FUN_ffffff800853acc8(param_1,param_5 & 0xffff7fff,uVar8,4,local_c);
  iVar9 = FUN_ffffff80084d3038(param_1,&local_8);
  if (iVar9 == 0) {
    uVar8 = FUN_ffffff800853af70(param_1,&local_c,param_5);
LAB_ffffff800853e76c:
    plVar12 = *(long **)(param_1 + 0x248);
    goto LAB_ffffff800853e594;
  }
  if (lVar19 != 0) {
LAB_ffffff800853e97c:
    plVar12 = *(long **)(param_1 + 0x138);
    if (plVar12 == plVar1) {
      plVar12 = (long *)0x0;
    }
    FUN_ffffff800853b070(param_1,*(undefined2 *)(param_1 + 0x220),plVar12);
    uVar10 = (undefined4)lVar19;
    if ((param_5 >> 0x11 & 1) == 0) {
      FUN_ffffff800853acc8(param_1,param_5,uVar8,*(byte *)(param_1 + 0x58b) & 0xf,local_c);
    }
    goto LAB_ffffff800853e694;
  }
LAB_ffffff800853e514:
  if (*(int *)(param_1 + 0x140) == 0 && iVar9 == -0xb) {
    (**(code **)(param_1 + 0x270))(param_1);
  }
LAB_ffffff800853e684:
  uVar10 = FUN_ffffff80084d3518(param_1,param_5,iVar9);
LAB_ffffff800853e694:
  FUN_ffffff80084c63a8(param_1);
  return uVar10;
}

