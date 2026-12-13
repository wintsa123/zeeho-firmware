// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff80080f5f98
// address: 0xffffff80080f5f98
// body: available
// range: 0xffffff80080f5f98-0xffffff80080f6423 inclusive
// range: 0xffffff80080f6428-0xffffff80080f64c3 inclusive
// range: 0xffffff80080f64c8-0xffffff80080f6503 inclusive
// range: 0xffffff80080f6508-0xffffff80080f665f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_ffffff80080f5f98(long param_1,undefined8 param_2,long param_3,long param_4)

{
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  undefined8 *puVar15;
  ulong *puVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong local_10;
  long local_8;
  
  uVar19 = *(ulong *)(param_3 + 0x38);
  FUN_ffffff80080f9380(param_1,param_2,8);
  uVar18 = (uint)uVar19;
  if ((uVar18 >> 0x10 & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3 + 0x58,8);
  }
  if ((uVar19 & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3 + 0x40,8);
  }
  if ((uVar18 >> 1 & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3 + 0x48,8);
  }
  if ((uVar18 >> 2 & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3 + 0x50,8);
  }
  if ((uVar18 >> 3 & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3,8);
  }
  if ((uVar18 >> 6 & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3 + 0x58,8);
  }
  if ((uVar18 >> 9 & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3 + 0x60,8);
  }
  if ((uVar18 >> 7 & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3 + 0x68,8);
  }
  if ((uVar18 >> 8 & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3 + 0x18,8);
  }
  if ((uVar18 >> 4 & 1) != 0) {
    FUN_ffffff80080ed478(param_1,param_4);
  }
  if ((uVar18 >> 5 & 1) != 0) {
    puVar15 = *(undefined8 **)(param_3 + 0x70);
    if (puVar15 == (undefined8 *)0x0) {
      local_8 = 0;
      FUN_ffffff80080f9380(param_1,&local_8,8);
    }
    else {
      uVar19 = (ulong)(((int)*puVar15 + 1) * 8);
      do {
        uVar20 = *(ulong *)(param_1 + 0x18);
        if (uVar19 < *(ulong *)(param_1 + 0x18)) {
          uVar20 = uVar19;
        }
        uVar19 = uVar19 - uVar20;
        FUN_ffffff8008270300(*(undefined8 *)(param_1 + 0x20),puVar15,uVar20);
        lVar13 = *(long *)(param_1 + 0x18) - uVar20;
        *(long *)(param_1 + 0x18) = lVar13;
        *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + uVar20;
        if (lVar13 == 0) {
          uVar1 = *(int *)(param_1 + 0x28) + 1;
          *(uint *)(param_1 + 0x28) = uVar1;
          uVar1 = *(int *)(*(long *)(param_1 + 8) + 0x18) - 1U & uVar1;
          *(uint *)(param_1 + 0x28) = uVar1;
          uVar7 = *(undefined8 *)(*(long *)(param_1 + 8) + (long)(int)uVar1 * 8 + 0xf0);
          *(undefined8 *)(param_1 + 0x18) = 0x1000;
          *(undefined8 *)(param_1 + 0x20) = uVar7;
        }
        puVar15 = (undefined8 *)((long)puVar15 + uVar20);
      } while (uVar19 != 0);
    }
  }
  if ((uVar18 >> 10 & 1) != 0) {
    puVar16 = *(ulong **)(param_3 + 8);
    if (puVar16 == (ulong *)0x0) {
      local_8 = 4;
      FUN_ffffff80080f9380(param_1,&local_8,8);
    }
    else {
      FUN_ffffff80080f9380(param_1,(long)puVar16 + 0x1c,4);
      do {
        while (pcVar14 = (code *)puVar16[1], pcVar14 == (code *)0x0) {
          uVar20 = (ulong)(uint)puVar16[3];
          uVar19 = puVar16[2];
          do {
            uVar17 = *(ulong *)(param_1 + 0x18);
            if (uVar20 < *(ulong *)(param_1 + 0x18)) {
              uVar17 = uVar20;
            }
            uVar20 = uVar20 - uVar17;
            FUN_ffffff8008270300(*(undefined8 *)(param_1 + 0x20),uVar19,uVar17);
            lVar13 = *(long *)(param_1 + 0x18) - uVar17;
            *(long *)(param_1 + 0x18) = lVar13;
            *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + uVar17;
            if (lVar13 == 0) {
              uVar1 = *(int *)(param_1 + 0x28) + 1;
              *(uint *)(param_1 + 0x28) = uVar1;
              uVar1 = *(int *)(*(long *)(param_1 + 8) + 0x18) - 1U & uVar1;
              *(uint *)(param_1 + 0x28) = uVar1;
              uVar7 = *(undefined8 *)(*(long *)(param_1 + 8) + (long)(int)uVar1 * 8 + 0xf0);
              *(undefined8 *)(param_1 + 0x18) = 0x1000;
              *(undefined8 *)(param_1 + 0x20) = uVar7;
            }
            uVar19 = uVar19 + uVar17;
          } while (uVar20 != 0);
          puVar16 = (ulong *)*puVar16;
          if (puVar16 < (ulong *)0x8) goto joined_r0xffffff80080f6128;
        }
        uVar19 = puVar16[3];
        uVar17 = puVar16[2];
        uVar20 = (ulong)(uint)uVar19;
        do {
          uVar9 = *(ulong *)(param_1 + 0x18);
          if (uVar20 < *(ulong *)(param_1 + 0x18)) {
            uVar9 = uVar20;
          }
          lVar13 = (*pcVar14)(*(undefined8 *)(param_1 + 0x20),uVar17,(uint)uVar19 - uVar20,uVar9);
          uVar8 = uVar9 - lVar13;
          uVar20 = uVar20 - uVar8;
          lVar13 = *(long *)(param_1 + 0x18) - uVar8;
          *(long *)(param_1 + 0x18) = lVar13;
          *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + uVar8;
          if (lVar13 == 0) {
            uVar1 = *(int *)(param_1 + 0x28) + 1;
            *(uint *)(param_1 + 0x28) = uVar1;
            uVar1 = *(int *)(*(long *)(param_1 + 8) + 0x18) - 1U & uVar1;
            *(uint *)(param_1 + 0x28) = uVar1;
            uVar7 = *(undefined8 *)(*(long *)(param_1 + 8) + (long)(int)uVar1 * 8 + 0xf0);
            *(undefined8 *)(param_1 + 0x18) = 0x1000;
            *(undefined8 *)(param_1 + 0x20) = uVar7;
          }
        } while (uVar20 != 0 && uVar9 == uVar8);
        puVar16 = (ulong *)*puVar16;
      } while (7 < puVar16);
joined_r0xffffff80080f6128:
      while (puVar16 != (ulong *)0x0) {
        puVar3 = *(ulong **)(param_1 + 0x18);
        puVar2 = puVar3;
        if (puVar16 < puVar3) {
          puVar2 = puVar16;
        }
        *(long *)(param_1 + 0x18) = (long)puVar3 - (long)puVar2;
        *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + (long)puVar2;
        puVar16 = (ulong *)((long)puVar16 - (long)puVar2);
        if ((long)puVar3 - (long)puVar2 == 0) {
          uVar1 = *(int *)(param_1 + 0x28) + 1;
          *(uint *)(param_1 + 0x28) = uVar1;
          uVar1 = *(int *)(*(long *)(param_1 + 8) + 0x18) - 1U & uVar1;
          *(uint *)(param_1 + 0x28) = uVar1;
          uVar7 = *(undefined8 *)(*(long *)(param_1 + 8) + (long)(int)uVar1 * 8 + 0xf0);
          *(undefined8 *)(param_1 + 0x18) = 0x1000;
          *(undefined8 *)(param_1 + 0x20) = uVar7;
        }
      }
    }
  }
  if ((uVar18 >> 0xb & 1) != 0) {
    plVar10 = *(long **)(param_3 + 0x10);
    if (plVar10 == (long *)0x0) {
      local_8 = 0;
      FUN_ffffff80080f9380(param_1,&local_8,8);
    }
    else {
      lVar13 = *plVar10;
      FUN_ffffff80080f9380(param_1,plVar10,8);
      FUN_ffffff80080f9380(param_1,*(long *)(param_3 + 0x10) + 8,lVar13 * 0x18 & 0xffffffff);
    }
  }
  if ((uVar18 >> 0xc & 1) != 0) {
    local_8 = *(long *)(param_3 + 0x78);
    FUN_ffffff80080f9380(param_1,&local_8,8);
    if (local_8 != 0) {
      FUN_ffffff80080edd50(param_1,*(undefined8 *)(param_3 + 0x80),*(undefined8 *)(param_4 + 0x120))
      ;
    }
  }
  if ((uVar18 >> 0xd & 1) != 0) {
    local_10 = *(ulong *)(param_3 + 0x1c8);
    lVar13 = *(long *)(param_3 + 0x80);
    if (lVar13 == 0) {
      local_8 = 0;
      FUN_ffffff80080f9380(param_1,&local_8,8);
    }
    else {
      FUN_ffffff80080f9380(param_1,&local_10,8);
      if ((*(ulong *)(lVar13 + 0x108) & 0x1f) == 0x10) {
        uVar19 = *(ulong *)(lVar13 + 0x68);
      }
      else {
        uVar19 = *(ulong *)(lVar13 + 0xf8);
      }
      lVar13 = sp_el0;
      uVar7 = *(undefined8 *)(lVar13 + 8);
      *(undefined8 *)(lVar13 + 8) = 0x7fffffffff;
      FUN_ffffff800826f480(4,lVar13);
      DataSynchronizationBarrier(1,3,0);
      InstructionSynchronizationBarrier();
      uVar20 = local_10;
      do {
        uVar11 = *(undefined8 *)(param_1 + 0x20);
        uVar17 = *(ulong *)(param_1 + 0x18);
        if (uVar20 < *(ulong *)(param_1 + 0x18)) {
          uVar17 = uVar20;
        }
        *(int *)(lVar13 + 0x7e8) = *(int *)(lVar13 + 0x7e8) + 1;
        uVar9 = uVar19;
        if ((uVar19 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
          uVar9 = 0;
        }
        lVar12 = FUN_ffffff800826f680(uVar11,uVar9,uVar17);
        iVar4 = *(int *)(lVar13 + 0x7e8) + -1;
        *(int *)(lVar13 + 0x7e8) = iVar4;
        if (iVar4 < 0) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f64c4);
          (*pcVar14)();
        }
        uVar9 = uVar17 - lVar12;
        uVar20 = uVar20 - uVar9;
        uVar19 = uVar19 + uVar9;
        lVar12 = *(long *)(param_1 + 0x18) - uVar9;
        *(long *)(param_1 + 0x18) = lVar12;
        *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + uVar9;
        if (lVar12 == 0) {
          uVar1 = *(int *)(param_1 + 0x28) + 1;
          *(uint *)(param_1 + 0x28) = uVar1;
          uVar1 = *(int *)(*(long *)(param_1 + 8) + 0x18) - 1U & uVar1;
          *(uint *)(param_1 + 0x28) = uVar1;
          uVar11 = *(undefined8 *)(*(long *)(param_1 + 8) + (long)(int)uVar1 * 8 + 0xf0);
          *(undefined8 *)(param_1 + 0x18) = 0x1000;
          *(undefined8 *)(param_1 + 0x20) = uVar11;
        }
      } while (uVar20 != 0 && uVar17 == uVar9);
      lVar13 = sp_el0;
      *(undefined8 *)(lVar13 + 8) = uVar7;
      FUN_ffffff800826f480(4,lVar13);
      DataSynchronizationBarrier(1,3,0);
      InstructionSynchronizationBarrier();
      local_8 = local_10 - (uVar20 & 0xffffffff);
      FUN_ffffff80080f9b80(param_1,uVar20 & 0xffffffff);
      FUN_ffffff80080f9380(param_1,&local_8,8);
    }
  }
  if ((uVar18 >> 0xe & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3 + 0x20,8);
  }
  if ((uVar18 >> 0xf & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3 + 0x30,8);
  }
  if ((uVar18 >> 0x11 & 1) != 0) {
    FUN_ffffff80080f9380(param_1,param_3 + 0x28,8);
  }
  if ((uVar18 >> 0x12 & 1) != 0) {
    local_8 = *(long *)(param_3 + 0x1b8);
    FUN_ffffff80080f9380(param_1,&local_8,8);
    if (local_8 != 0) {
      FUN_ffffff80080edd50
                (param_1,*(undefined8 *)(param_3 + 0x1c0),*(undefined8 *)(param_4 + 0x130));
    }
  }
  if (((*(byte *)(param_4 + 0xf9) >> 6 & 1) == 0) && (iVar4 = *(int *)(param_4 + 0x100), iVar4 != 0)
     ) {
    lVar13 = *(long *)(param_1 + 8);
    plVar10 = (long *)(lVar13 + 0x38);
    Hint_Prefetch(plVar10,2,0,1);
    do {
      lVar12 = *plVar10;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar6) {
        *plVar10 = lVar12 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar4 <= (int)(lVar12 + 1)) {
      Hint_Prefetch(plVar10,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar6) {
          *plVar10 = *plVar10 - (long)iVar4;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      plVar10 = (long *)(lVar13 + 0x40);
      Hint_Prefetch(plVar10,2,0,1);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar6) {
          *plVar10 = *plVar10 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
  }
  return;
}

