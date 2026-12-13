// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080f3b40
// address: 0xffffff80080f3b40
// body: available
// range: 0xffffff80080f3b40-0xffffff80080f3c53 inclusive
// range: 0xffffff80080f3c58-0xffffff80080f3e63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80080f3b40(long param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  undefined1 auStack_110 [128];
  long local_20;
  long lStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar7 = tpidr_el1;
  if (*(int *)(&DAT_ffffff80089807e8 + lVar7) != 0) {
    FUN_ffffff80080f2420(param_1,param_2,0);
  }
  if (DAT_ffffff80089be7d0 != 0) {
    uStack_8 = 0;
    local_10 = 0x200000000000;
    local_20 = param_1;
    lStack_18 = param_2;
    FUN_ffffff80080f1298(FUN_ffffff80080ecf38,&local_20,0);
  }
  plVar10 = (long *)(param_1 + 0x728);
  plVar11 = (long *)(param_2 + 0x728);
  do {
    plVar12 = (long *)*plVar10;
    if (plVar12 != (long *)0x0) {
      lVar7 = tpidr_el1;
      lVar7 = *(long *)(*plVar12 + 0x40) + lVar7;
      lVar4 = *(long *)(lVar7 + 0xe8);
      if (lVar4 != 0) {
        FUN_ffffff8008086b80(lVar4,auStack_110 + 0x80);
        plVar8 = (long *)*plVar11;
        if (plVar8 == (long *)0x0) {
LAB_ffffff80080f3c2c:
          FUN_ffffff8008086d88();
        }
        else {
          plVar9 = (long *)plVar12[0x16];
          plVar5 = (long *)plVar8[0x16];
          if ((plVar9 == (long *)0x0 && plVar5 == (long *)0x0) ||
             ((plVar12 != plVar5 && plVar8 != plVar9) && plVar9 != plVar5))
          goto LAB_ffffff80080f3c2c;
          plVar5 = plVar12 + 1;
          plVar9 = plVar8 + 1;
          FUN_ffffff8008683b40(plVar5);
          FUN_ffffff8008683b40(plVar9);
          if (((int)plVar12[0x19] == 0) && ((int)plVar8[0x19] == 0)) {
            if ((plVar12 != (long *)plVar8[0x16]) || (plVar12[0x18] != plVar8[0x17])) {
              plVar6 = (long *)plVar12[0x16];
              if (plVar8 == plVar6) {
                if (plVar12[0x17] == plVar8[0x18]) goto LAB_ffffff80080f3d08;
              }
              else if (plVar6 == (long *)0x0) goto LAB_ffffff80080f3ce0;
              if (((long *)plVar8[0x16] != plVar6) || (plVar12[0x17] != plVar8[0x17]))
              goto LAB_ffffff80080f3ce0;
            }
LAB_ffffff80080f3d08:
            plVar12[0x13] = param_2;
            plVar8[0x13] = param_1;
            lVar7 = plVar12[0x1a];
            plVar12[0x1a] = plVar8[0x1a];
            plVar8[0x1a] = lVar7;
            *plVar10 = (long)plVar8;
            *plVar11 = (long)plVar12;
            if (*(int *)((long)plVar12 + 0x84) != 0) {
              lVar4 = FUN_ffffff80080a3b20();
              lVar7 = plVar12[0x15];
              plVar12[0x15] = lVar4;
              plVar12[0x14] = (plVar12[0x14] - lVar7) + lVar4;
              plVar6 = (long *)plVar8[0xd];
              plVar12 = plVar12 + 0xd;
              plVar13 = (long *)*plVar12;
              if (plVar13 != plVar12) {
                do {
                  if (plVar8 + 0xd == plVar6) break;
                  if ((*(byte *)((long)plVar13 + 0xf9) >> 3 & 1) != 0) {
                    if ((int)plVar13[0x11] == 0) {
LAB_ffffff80080f3dcc:
                      FUN_ffffff80080ebbe0(plVar13);
                    }
                    else if ((int)plVar13[0x11] == 1) {
                      (**(code **)(plVar13[0xf] + 0xa0))(plVar13);
                      goto LAB_ffffff80080f3dcc;
                    }
                    plVar1 = plVar13 + 0x12;
                    lVar7 = plVar6[0x12];
                    Hint_Prefetch(plVar1,2,0,1);
                    do {
                      lVar4 = *plVar1;
                      cVar2 = '\x01';
                      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
                      if (bVar3) {
                        *plVar1 = lVar7;
                        cVar2 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar2 != '\0');
                    DataMemoryBarrier(2,3);
                    plVar6[0x12] = lVar4;
                    lVar7 = plVar13[0x14];
                    plVar13[0x14] = plVar6[0x14];
                    plVar6[0x14] = lVar7;
                    lVar7 = plVar13[0x15];
                    plVar13[0x15] = plVar6[0x15];
                    plVar6[0x15] = lVar7;
                    FUN_ffffff80080f3a00(plVar13);
                    FUN_ffffff80080f3a00(plVar6);
                  }
                  plVar13 = (long *)*plVar13;
                  plVar6 = (long *)*plVar6;
                } while (plVar13 != plVar12);
              }
            }
            FUN_ffffff8008683fb8(plVar9);
            FUN_ffffff8008683fb8(plVar5);
            FUN_ffffff8008086d88();
            goto LAB_ffffff80080f3ba4;
          }
LAB_ffffff80080f3ce0:
          FUN_ffffff8008683fb8(plVar9);
          FUN_ffffff8008683fb8(plVar5);
          FUN_ffffff8008086d88();
        }
        FUN_ffffff8008683b40(plVar12 + 1);
        FUN_ffffff80080f23d0(lVar7,plVar12);
        FUN_ffffff8008683fb8(plVar12 + 1);
      }
    }
LAB_ffffff80080f3ba4:
    plVar10 = plVar10 + 1;
    plVar11 = plVar11 + 1;
    if (plVar10 == (long *)(param_1 + 0x738)) {
      lVar7 = tpidr_el1;
      return *(undefined4 *)(&DAT_ffffff80089807f0 + lVar7);
    }
  } while( true );
}

