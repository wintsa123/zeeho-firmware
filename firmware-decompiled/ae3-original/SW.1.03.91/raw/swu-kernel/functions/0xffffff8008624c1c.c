// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270600、FUN_ffffff8008270990。
// rea decompile_all
// name: FUN_ffffff8008624c1c
// address: 0xffffff8008624c1c
// body: available
// range: 0xffffff8008624c1c-0xffffff8008624c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008624c1c(long *param_1)

{
  ushort uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  char *pcVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  undefined1 uStack_f8;
  undefined8 uStack_f7;
  char acStack_7 [7];
  
  FUN_ffffff8008014090();
  lVar11 = *param_1;
  if (((((*(ulong *)(lVar11 + 0x40) & 1) != 0) &&
       (((uint)*(undefined8 *)(lVar11 + 0xf08) >> 2 & 1) == 0)) &&
      ((*(byte *)(lVar11 + 0x26c) & 1) != 0)) &&
     ((((uint)*(undefined8 *)(lVar11 + 0xf08) >> 0xf & 1) != 0 &&
      (((uint)*(undefined8 *)(lVar11 + 0xf08) >> 6 & 1) == 0)))) {
    FUN_ffffff8008270600(&uStack_f8,0,0xf1);
    uVar3 = FUN_ffffff8008270990(lVar11 + 0x6b);
    plVar5 = &uStack_f7;
    if (uVar3 != 0) {
      if (uVar3 < 0x31) {
        uStack_f7._0_1_ = (char)uVar3 + '\x01';
        lVar12 = uVar3 + 2;
        uStack_f7._1_1_ = 9;
      }
      else {
        lVar12 = 0x32;
        uStack_f7._0_1_ = '1';
        uVar3 = 0x30;
        uStack_f7._1_1_ = 8;
      }
      FUN_ffffff8008270300((long)&uStack_f7 + 2,lVar11 + 0x6b,uVar3);
      plVar5 = (long *)((long)&uStack_f7 + lVar12);
    }
    plVar6 = plVar5;
    if (*(char *)(lVar11 + 0x2de) != '\x7f') {
      plVar6 = (long *)((long)plVar5 + 3);
      *(char *)((long)plVar5 + 1) = '\n';
      *(char *)plVar5 = '\x02';
      *(char *)((long)plVar5 + 2) = *(char *)(lVar11 + 0x2de);
    }
    plVar5 = plVar6;
    if (*(short *)(lVar11 + 0x310) != 0) {
      plVar5 = (long *)((long)plVar6 + 10);
      *(char *)((long)plVar6 + 1) = '\x10';
      *(char *)plVar6 = '\t';
      *(undefined2 *)((long)plVar6 + 2) = *(undefined2 *)(lVar11 + 0x310);
      *(undefined2 *)((long)plVar6 + 4) = *(undefined2 *)(lVar11 + 0x312);
      *(undefined2 *)((long)plVar6 + 6) = *(undefined2 *)(lVar11 + 0x314);
      *(undefined2 *)(plVar6 + 1) = *(undefined2 *)(lVar11 + 0x316);
    }
    if (3 < (long)(acStack_7 + -(long)plVar5)) {
      plVar4 = *(long **)(lVar11 + 0xb78);
      plVar6 = (long *)(lVar11 + 0xb78);
      if (plVar6 != plVar4) {
        plVar10 = (long *)0x0;
        plVar9 = plVar5;
        do {
          if (((char)plVar4[4] == '\x10') &&
             (uVar1 = *(ushort *)((long)plVar4 + 0x1c), uVar1 != 0x1200 && 0x10ff < uVar1)) {
            plVar7 = plVar9;
            if (plVar10 == (long *)0x0) {
              *(char *)plVar9 = '\x01';
              *(char *)((long)plVar9 + 1) = '\x03';
              plVar7 = (long *)((long)plVar9 + 2);
              plVar10 = plVar9;
            }
            if (acStack_7 + -(long)plVar5 < (char *)((long)plVar7 + (2 - (long)plVar5))) {
              pcVar8 = acStack_7 + -(long)plVar7;
              *(char *)((long)plVar10 + 1) = '\x02';
              goto LAB_ffffff8008624e34;
            }
            plVar9 = (long *)((long)plVar7 + 2);
            *(char *)plVar7 = (char)uVar1;
            *(char *)((long)plVar7 + 1) = (char)(uVar1 >> 8);
            *(char *)plVar10 = (char)*plVar10 + '\x02';
          }
          plVar4 = (long *)*plVar4;
        } while (plVar6 != plVar4);
        pcVar8 = acStack_7 + -(long)plVar9;
        plVar7 = plVar9;
LAB_ffffff8008624e34:
        if ((5 < (long)pcVar8) && (plVar5 = *(long **)(lVar11 + 0xb78), plVar5 != plVar6)) {
          plVar9 = (long *)0x0;
          plVar4 = plVar7;
          do {
            if ((char)plVar5[4] == ' ') {
              plVar10 = plVar4;
              if (plVar9 == (long *)0x0) {
                *(char *)plVar4 = '\x01';
                *(char *)((long)plVar4 + 1) = '\x05';
                plVar10 = (long *)((long)plVar4 + 2);
                plVar9 = plVar4;
              }
              if (pcVar8 < (char *)((long)plVar10 + (4 - (long)plVar7))) {
                pcVar8 = acStack_7 + -(long)plVar10;
                *(char *)((long)plVar9 + 1) = '\x04';
                goto LAB_ffffff8008624eac;
              }
              plVar4 = (long *)((long)plVar10 + 4);
              *(undefined4 *)plVar10 = *(undefined4 *)((long)plVar5 + 0x1c);
              *(char *)plVar9 = (char)*plVar9 + '\x04';
            }
            plVar5 = (long *)*plVar5;
          } while (plVar5 != plVar6);
          pcVar8 = acStack_7 + -(long)plVar4;
          plVar10 = plVar4;
LAB_ffffff8008624eac:
          if ((0x11 < (long)pcVar8) && (plVar5 = *(long **)(lVar11 + 0xb78), plVar5 != plVar6)) {
            plVar9 = (long *)0x0;
            plVar4 = plVar10;
            do {
              if ((char)plVar5[4] == -0x80) {
                plVar7 = plVar4;
                if (plVar9 == (long *)0x0) {
                  *(char *)plVar4 = '\x01';
                  *(char *)((long)plVar4 + 1) = '\a';
                  plVar7 = (long *)((long)plVar4 + 2);
                  plVar9 = plVar4;
                }
                if ((long)pcVar8 < (long)((long)plVar7 + (0x10 - (long)plVar10))) {
                  *(char *)((long)plVar9 + 1) = '\x06';
                  break;
                }
                lVar12 = plVar5[3];
                plVar4 = plVar7 + 2;
                *plVar7 = plVar5[2];
                plVar7[1] = lVar12;
                *(char *)plVar9 = (char)*plVar9 + '\x10';
              }
              plVar5 = (long *)*plVar5;
            } while (plVar5 != plVar6);
          }
        }
      }
    }
    iVar2 = FUN_ffffff8008270110(&uStack_f7,lVar11 + 0x16d,0xf0);
    if (iVar2 != 0) {
      FUN_ffffff8008270300(lVar11 + 0x16d,&uStack_f7,0xf0);
      FUN_ffffff8008624640(param_1,0xc52,0xf1,&uStack_f8,0);
    }
  }
  return;
}

