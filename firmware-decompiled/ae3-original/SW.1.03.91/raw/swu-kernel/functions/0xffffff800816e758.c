// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800816e758
// address: 0xffffff800816e758
// body: available
// range: 0xffffff800816e758-0xffffff800816e7fb inclusive
// range: 0xffffff800816e800-0xffffff800816e843 inclusive
// range: 0xffffff800816e848-0xffffff800816e8eb inclusive
// range: 0xffffff800816e8f0-0xffffff800816ea5b inclusive
// range: 0xffffff800816ea60-0xffffff800816ea6b inclusive
// range: 0xffffff800816ea70-0xffffff800816eadb inclusive
// range: 0xffffff800816eae0-0xffffff800816eb33 inclusive
// range: 0xffffff800816eb38-0xffffff800816eb53 inclusive
// range: 0xffffff800816eb58-0xffffff800816ec0b inclusive
// range: 0xffffff800816ec10-0xffffff800816ec13 inclusive
// range: 0xffffff800816ec28-0xffffff800816ec33 inclusive
// range: 0xffffff800816ec38-0xffffff800816ec8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800816e758(undefined4 param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  ulong uVar8;
  ushort *puVar9;
  long lVar10;
  code *pcVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined1 uStack0000000000000000;
  int local_8;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar8 = FUN_ffffff800817d298(param_1);
  uVar2 = uVar8 & 0xfffffffffffffffc;
  if (uVar2 == 0) {
    return 0xfffffffffffffff7;
  }
  if ((((*(uint *)(uVar2 + 0x44) >> 0xe & 1) != 0) && (3 < param_2)) && (param_2 != 0x406)) {
    uVar12 = 0xfffffffffffffff7;
    goto LAB_ffffff800816e7d8;
  }
  if (param_2 == 0xf) {
    lVar10 = sp_el0;
    bVar4 = 0xfffffffffffffff7 < param_3;
    uVar1 = param_3 + 8;
    uVar3 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar10 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar12 = 0xfffffffffffffff2;
    if (((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar4)) && uVar1 != uVar3 + !bVar4)
       || ((lVar10 = FUN_ffffff800826f680(&local_8,param_3,8), lVar10 != 0 &&
           (FUN_ffffff8008270600((long)&uStack0000000000000000 - lVar10,0,lVar10), (int)lVar10 != 0)
           ))) goto LAB_ffffff800816e7d8;
    if (local_8 == 1) {
      uVar13 = 0;
    }
    else if (local_8 == 2) {
      uVar13 = 1;
    }
    else {
      uVar13 = 3;
      if (local_8 != 0) goto LAB_ffffff800816e918;
    }
    FUN_ffffff8008086b80();
    lVar10 = FUN_ffffff800803fce0(local_4);
    if (local_4 == 0 || lVar10 != 0) {
      uVar12 = 0;
      FUN_ffffff800816e3a0(uVar2,lVar10,uVar13,1);
      FUN_ffffff8008086d88();
    }
    else {
      uVar12 = 0xfffffffffffffffd;
      FUN_ffffff8008086d88();
    }
    goto LAB_ffffff800816e7d8;
  }
  if (param_2 < 0x10) {
    if (param_2 == 5) {
LAB_ffffff800816eb58:
      iVar7 = FUN_ffffff80081b3ff0(uVar2,param_2,param_3);
      uVar12 = (ulong)iVar7;
      goto LAB_ffffff800816e7d8;
    }
    uVar14 = (uint)param_3;
    if (param_2 < 6) {
      if (param_2 == 2) {
        uVar12 = 0;
        FUN_ffffff800817d358(param_1,uVar14 & 1);
        goto LAB_ffffff800816e7d8;
      }
      if (param_2 < 3) {
        if (param_2 == 0) {
          iVar7 = FUN_ffffff800817d7c8(param_3 & 0xffffffff,uVar2,0);
          uVar12 = (ulong)iVar7;
          goto LAB_ffffff800816e7d8;
        }
        if (param_2 == 1) {
          bVar5 = FUN_ffffff800817d450(param_1);
          uVar12 = (ulong)bVar5;
          goto LAB_ffffff800816e7d8;
        }
      }
      else {
        if (param_2 == 3) {
          uVar12 = (ulong)*(uint *)(uVar2 + 0x40);
          goto LAB_ffffff800816e7d8;
        }
        if (param_2 == 4) {
          puVar9 = *(ushort **)(uVar2 + 0x20);
          if ((((uVar14 ^ *(uint *)(uVar2 + 0x40)) >> 10 & 1) != 0) &&
             ((*(uint *)(puVar9 + 6) >> 2 & 1) != 0)) {
LAB_ffffff800816ea90:
            uVar12 = 0xffffffffffffffff;
            goto LAB_ffffff800816e7d8;
          }
          if (((uVar14 >> 0x12 & 1) != 0) && ((*(uint *)(uVar2 + 0x40) >> 0x12 & 1) == 0)) {
            cVar6 = FUN_ffffff8008179b70();
            if (cVar6 == '\0') goto LAB_ffffff800816ea90;
            puVar9 = *(ushort **)(uVar2 + 0x20);
          }
          if ((((*puVar9 & 0xf000) == 0x1000) || ((uVar14 >> 0x10 & 1) == 0)) ||
             ((*(long *)(uVar2 + 0xf0) != 0 &&
              ((lVar10 = *(long *)(*(long *)(uVar2 + 0xf0) + 0x68), lVar10 != 0 &&
               (*(long *)(lVar10 + 0x58) != 0)))))) {
            pcVar11 = *(code **)(*(long *)(uVar2 + 0x28) + 0xa0);
            if (((pcVar11 == (code *)0x0) || (iVar7 = (*pcVar11)(param_3 & 0xffffffff), iVar7 == 0))
               && (((((*(uint *)(uVar2 + 0x40) ^ uVar14) >> 0xd & 1) == 0 ||
                    (pcVar11 = *(code **)(*(long *)(uVar2 + 0x28) + 0x80), pcVar11 == (code *)0x0))
                   || (iVar7 = (*pcVar11)(param_1,uVar2,param_3 >> 0xd & 1), -1 < iVar7)))) {
              uVar12 = 0;
              FUN_ffffff8008683b40(uVar2 + 0x30);
              *(uint *)(uVar2 + 0x40) = *(uint *)(uVar2 + 0x40) & 0xfffaf3ff | uVar14 & 0x50c00;
              FUN_ffffff8008683fb8(uVar2 + 0x30);
            }
            else {
              uVar12 = (ulong)iVar7;
            }
            goto LAB_ffffff800816e7d8;
          }
        }
      }
    }
    else {
      if (param_2 == 8) {
        uVar12 = 0;
        FUN_ffffff800816e4b8(uVar2,param_3,1);
        goto LAB_ffffff800816e7d8;
      }
      if (param_2 < 8) {
LAB_ffffff800816eb38:
        iVar7 = FUN_ffffff80081b41a8(param_1,uVar2,param_2,param_3);
        uVar12 = (ulong)iVar7;
        goto LAB_ffffff800816e7d8;
      }
      if (param_2 == 10) {
        if (param_3 < 0x41) {
          uVar12 = 0;
          *(uint *)(uVar2 + 0x94) = uVar14;
          goto LAB_ffffff800816e7d8;
        }
      }
      else {
        if (param_2 < 10) {
          iVar7 = FUN_ffffff800816e708(uVar2);
          uVar12 = (ulong)iVar7;
          goto LAB_ffffff800816e7d8;
        }
        if (param_2 == 0xb) {
          uVar12 = (ulong)*(int *)(uVar2 + 0x94);
          goto LAB_ffffff800816e7d8;
        }
      }
    }
  }
  else {
    if (param_2 == 0x401) {
      iVar7 = FUN_ffffff80081b3bd8(uVar2);
      uVar12 = (ulong)iVar7;
      goto LAB_ffffff800816e7d8;
    }
    if (param_2 < 0x402) {
      if (param_2 < 0x27) {
        if (0x24 < param_2) goto LAB_ffffff800816eb38;
        if (param_2 == 0x10) {
          FUN_ffffff8008683c80(uVar2 + 0x78);
          local_4 = FUN_ffffff800803fe10(*(undefined8 *)(uVar2 + 0x80));
          iVar7 = *(int *)(uVar2 + 0x88);
          if (iVar7 == 1) {
            local_8 = 2;
          }
          else if (iVar7 == 0) {
            local_8 = 1;
          }
          else {
            if (iVar7 != 3) {
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(0x800,0xffffff800816ec14);
              (*pcVar11)();
            }
            local_8 = 0;
          }
          FUN_ffffff8008684100(uVar2 + 0x78);
          lVar10 = sp_el0;
          bVar4 = 0xfffffffffffffff7 < param_3;
          uVar1 = param_3 + 8;
          uVar3 = 0;
          if (!bVar4 || uVar1 == 0) {
            uVar3 = *(ulong *)(lVar10 + 8);
          }
          if (bVar4) {
            uVar1 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar4)) &&
              uVar1 != uVar3 + !bVar4) {
            uVar12 = 0xfffffffffffffff2;
          }
          else {
            uVar12 = 0;
            iVar7 = FUN_ffffff800826fd00(param_3,&local_8,8);
            if (iVar7 != 0) {
              uVar12 = 0xfffffffffffffff2;
            }
          }
          goto LAB_ffffff800816e7d8;
        }
        if (param_2 == 0x24) goto LAB_ffffff800816eb58;
      }
      else if (param_2 == 0x400) {
        iVar7 = FUN_ffffff80081b3d60(param_1,uVar2,param_3);
        uVar12 = (ulong)iVar7;
        goto LAB_ffffff800816e7d8;
      }
    }
    else if (param_2 < 0x409) {
      if (0x406 < param_2) {
        uVar12 = FUN_ffffff8008166258(uVar2,param_2,param_3);
        goto LAB_ffffff800816e7d8;
      }
      if (param_2 == 0x402) {
        iVar7 = FUN_ffffff80081a5e70(param_1,uVar2,param_3);
        uVar12 = (ulong)iVar7;
        goto LAB_ffffff800816e7d8;
      }
      if (param_2 == 0x406) {
        iVar7 = FUN_ffffff800817d7c8(param_3 & 0xffffffff,uVar2,0x80000);
        uVar12 = (ulong)iVar7;
        goto LAB_ffffff800816e7d8;
      }
    }
    else if (param_2 < 0x40b) {
      uVar12 = FUN_ffffff800811e3b0(uVar2,param_2,param_3);
      goto LAB_ffffff800816e7d8;
    }
  }
LAB_ffffff800816e918:
  uVar12 = 0xffffffffffffffea;
LAB_ffffff800816e7d8:
  if ((uVar8 & 1) != 0) {
    FUN_ffffff800815d7d8(uVar2);
  }
  return uVar12;
}

