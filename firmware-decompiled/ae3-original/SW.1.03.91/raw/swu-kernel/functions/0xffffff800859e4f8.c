// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800859e4f8
// address: 0xffffff800859e4f8
// body: available
// range: 0xffffff800859e4f8-0xffffff800859e79b inclusive
// range: 0xffffff800859e7a0-0xffffff800859e8bb inclusive
// range: 0xffffff800859e8c0-0xffffff800859eaab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800859e4f8(long param_1,long *param_2,ulong param_3)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  ulong *puVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  long local_50;
  long local_48;
  uint local_28;
  undefined4 local_24;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 0x20);
  lVar14 = *param_2;
  uVar15 = *(undefined8 *)(lVar12 + 0x30);
  FUN_ffffff800859f760();
  local_20 = 0;
  local_18 = 0;
  local_10 = 0xffffffff00000000;
  uStack_8 = 0xffffffff;
  if ((param_2[8] != 0) && (iVar8 = FUN_ffffff80084d3708(param_1,param_2,&local_20), iVar8 < 0)) {
    return iVar8;
  }
  local_28 = 0xffffffa1;
  if ((*(uint *)(param_2 + 9) & 1) != 0) goto LAB_ffffff800859e560;
  if ((int)param_2[1] == 0) {
    local_28 = 0xffffff95;
    lVar18 = FUN_ffffff800859a388(lVar12);
    if (lVar18 == 0) goto LAB_ffffff800859e560;
    uVar16 = 0;
    lVar14 = 0;
  }
  else {
    local_28 = FUN_ffffff800859d190(lVar14,(int)param_2[1],&local_24);
    if ((int)local_28 < 0) goto LAB_ffffff800859e560;
    lVar18 = 0;
    uVar16 = local_28;
  }
  if ((((((uint)*(undefined8 *)(param_1 + 8) >> 3 & 1) == 0) || (*(long *)(lVar12 + 0x2a8) != 0)) ||
      (local_28 = FUN_ffffff800859d240(param_1 + 4,*(undefined8 *)(param_1 + 0x20)), local_28 == 0))
     && (local_28 = 0xffffffa6, param_3 <= (ulong)(long)(*(int *)(lVar12 + 0x128) + -0x20))) {
    if (param_3 < 0x3e81) {
      lVar11 = 0;
      uVar17 = 0;
    }
    else {
      uVar10 = param_3 - 16000;
      if (0x11000 < uVar10) {
        uVar10 = 0x11000;
      }
      uVar17 = (int)uVar10 + 0xfffU & 0xfffff000;
      lVar11 = (long)(int)uVar17;
    }
    lVar11 = FUN_ffffff80084c51e8
                       (lVar12,param_3 - lVar11,lVar11,*(uint *)(param_2 + 9) & 0x40,&local_28,3);
    if (lVar11 != 0) {
      uVar7 = FUN_ffffff800859dc30(&local_20,lVar11,1);
      local_28 = uVar7;
      if (-1 < (int)uVar7) {
        uVar13 = (uint)param_3;
        FUN_ffffff80084cdec8(lVar11,uVar13 - uVar17);
        *(uint *)(lVar11 + 0x78) = uVar13;
        *(uint *)(lVar11 + 0x7c) = uVar17;
        local_28 = FUN_ffffff80084d2418(lVar11,0,param_2 + 2,param_3 & 0xffffffff);
        if (local_28 == 0) {
          local_50 = 0;
          local_28 = 0;
          if ((*(uint *)(param_2 + 9) >> 6 & 1) == 0) {
            local_50 = *(long *)(lVar12 + 0x1e0);
          }
LAB_ffffff800859e684:
          if (lVar18 == 0) goto LAB_ffffff800859e850;
LAB_ffffff800859e688:
          iVar8 = FUN_ffffff80084fa0d0(lVar18,lVar11,1);
          if (-1 < iVar8) {
            lVar1 = lVar18 + 0x330;
            bVar4 = false;
            FUN_ffffff8008683b40(lVar1);
            do {
              lVar9 = *(long *)(lVar18 + 0x310);
              local_28 = 0xffffffff;
              if (lVar9 != 0 && lVar12 != lVar9) {
LAB_ffffff800859e918:
                if (bVar4) {
LAB_ffffff800859ea64:
                  FUN_ffffff8008683fb8(lVar12 + 0x330);
                }
                FUN_ffffff8008683fb8(lVar1);
                goto LAB_ffffff800859e884;
              }
              if ((*(ulong *)(lVar18 + 0x60) & 1) != 0) goto LAB_ffffff800859e7fc;
              local_28 = 0xffffffe0;
              if ((*(byte *)(lVar18 + 0x222) & 1) != 0) goto LAB_ffffff800859e918;
              if (*(short *)(lVar12 + 0x14a) != 5) {
                local_28 = 0;
              }
              if ((lVar12 == lVar9 || lVar18 == lVar12) ||
                 (*(uint *)(lVar18 + 0xb8) <= *(uint *)(lVar18 + 0x1b8))) {
                if (!bVar4) goto LAB_ffffff800859e70c;
LAB_ffffff800859e92c:
                FUN_ffffff8008683fb8(lVar12 + 0x330);
LAB_ffffff800859e70c:
                local_48 = lVar18 + 0xa8;
                if (((uint)*(undefined8 *)(lVar18 + 0x60) >> 0xb & 1) != 0) {
                  uVar15 = FUN_ffffff8008099c60(0);
                  *(undefined8 *)(lVar11 + 0x10) = uVar15;
                }
                FUN_ffffff800859c1f0(lVar11,param_1,lVar18);
                FUN_ffffff80084c9238(local_48,lVar11);
                if ((int)(uint)*(byte *)(lVar18 + 0x334) < (int)(uVar7 + 1)) {
                  *(char *)(lVar18 + 0x334) = (char)(uVar7 + 1);
                }
                FUN_ffffff8008683fb8(lVar1);
                (**(code **)(lVar18 + 0x268))(lVar18);
                piVar2 = (int *)(lVar18 + 0x80);
                Hint_Prefetch(piVar2,2,0,1);
                do {
                  iVar8 = *piVar2;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                  if (bVar4) {
                    *piVar2 = iVar8 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                DataMemoryBarrier(2,3);
                if (iVar8 + -1 == 0) {
                  FUN_ffffff80084c7930(lVar18);
                }
                FUN_ffffff800803fee0(local_20);
                local_20 = 0;
                if (local_18 == 0) {
                  return uVar13;
                }
                FUN_ffffff80084d36a0(&local_20);
                return uVar13;
              }
              if (local_50 != 0) {
                local_50 = FUN_ffffff800859aed8(lVar18,local_50);
                local_28 = 0xfffffffc;
                if (local_50 == 0x7fffffffffffffff) {
                  local_28 = 0xfffffe00;
                }
                puVar6 = (ulong *)sp_el0;
                if ((*puVar6 & 1) != 0) goto LAB_ffffff800859e884;
                goto LAB_ffffff800859e684;
              }
              if (!bVar4) {
                FUN_ffffff8008683fb8(lVar1);
                FUN_ffffff800859aca0(lVar12,lVar18);
              }
              if ((lVar18 != *(long *)(lVar12 + 0x310)) ||
                 (iVar8 = FUN_ffffff800859a480(lVar12,lVar18), iVar8 != 0)) {
                local_28 = 0xfffffff5;
                goto LAB_ffffff800859ea64;
              }
              if (bVar4) goto LAB_ffffff800859e92c;
              bVar4 = true;
            } while( true );
          }
          local_28 = uVar13;
        }
      }
      goto LAB_ffffff800859e884;
    }
  }
  goto LAB_ffffff800859e88c;
LAB_ffffff800859e7fc:
  piVar2 = (int *)(lVar18 + 0x80);
  FUN_ffffff8008683fb8(lVar1);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar8 = *piVar2;
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = iVar8 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 + -1 == 0) {
    FUN_ffffff80084c7930(lVar18);
  }
  lVar1 = lVar12 + 0x330;
  if (!bVar4) {
    FUN_ffffff8008683b40(lVar1);
  }
  local_28 = 0;
  if (lVar18 != *(long *)(lVar12 + 0x310)) {
    FUN_ffffff8008683fb8(lVar1);
    if (local_28 == 0) {
LAB_ffffff800859e850:
      local_28 = 0xffffff98;
      if ((lVar14 != 0) &&
         (lVar18 = FUN_ffffff800859afa8
                             (uVar15,lVar14,uVar16,*(undefined2 *)(lVar12 + 0x14a),local_24,
                              &local_28), lVar18 != 0)) goto LAB_ffffff800859e688;
    }
    lVar18 = 0;
    goto LAB_ffffff800859e884;
  }
  *(undefined8 *)(lVar12 + 0x310) = 0;
  FUN_ffffff800859a3e8(lVar12,lVar18);
  FUN_ffffff800806db08(*(undefined8 *)(lVar12 + 0xf8),1,1,0x304);
  FUN_ffffff8008683fb8(lVar1);
  FUN_ffffff800859e478(lVar12,lVar18);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar8 = *piVar2;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = iVar8 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar8 + -1 == 0) {
    FUN_ffffff80084c7930(lVar18);
  }
  lVar18 = 0;
  local_28 = 0xffffff91;
LAB_ffffff800859e884:
  FUN_ffffff80084c9b70(lVar11);
LAB_ffffff800859e88c:
  if (lVar18 != 0) {
    piVar2 = (int *)(lVar18 + 0x80);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar8 = *piVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar4) {
        *piVar2 = iVar8 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar8 + -1 == 0) {
      FUN_ffffff80084c7930(lVar18);
    }
  }
LAB_ffffff800859e560:
  FUN_ffffff800803fee0(local_20);
  local_20 = 0;
  if (local_18 != 0) {
    FUN_ffffff80084d36a0(&local_20);
  }
  return local_28;
}

