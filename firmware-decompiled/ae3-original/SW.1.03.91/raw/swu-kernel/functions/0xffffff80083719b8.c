// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80083719b8
// address: 0xffffff80083719b8
// body: available
// range: 0xffffff80083719b8-0xffffff8008371b7b inclusive
// range: 0xffffff8008371b80-0xffffff8008371b9b inclusive
// range: 0xffffff8008371ba0-0xffffff8008371c7b inclusive
// range: 0xffffff8008371c80-0xffffff8008371c93 inclusive
// range: 0xffffff8008371c98-0xffffff8008371ceb inclusive
// range: 0xffffff8008371cf0-0xffffff8008371cfb inclusive
// range: 0xffffff8008371d00-0xffffff8008371d2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083719b8(long param_1,long param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    return 0xffffffea;
  }
  lVar4 = FUN_ffffff8008274070(param_1 + 0x10);
  lVar1 = lVar4 + -0x10;
  if (lVar1 == 0) {
    return 0xffffffea;
  }
  FUN_ffffff8008385f88();
  if (param_2 == 0) {
    uVar6 = FUN_ffffff8008370ec8(*(undefined8 *)(lVar4 + 0x78),lVar4 + 0x270,0);
    if (uVar6 < 0xfffffffffffff001) {
      uVar2 = FUN_ffffff8008274288(lVar4,uVar6);
      uVar7 = (ulong)uVar2;
      if (uVar2 == 0) {
        lVar5 = *(long *)(lVar4 + -0x10);
        lVar10 = 0;
        *(undefined8 *)(lVar4 + -0x10) = 0;
        if (lVar5 != 0) goto LAB_ffffff8008371a58;
        lVar10 = 0;
        goto LAB_ffffff8008371abc;
      }
      FUN_ffffff8008370a70(lVar4 + 0x270,uVar6);
    }
    else {
      uVar7 = uVar6 & 0xffffffff;
    }
  }
  else {
    lVar5 = FUN_ffffff8008274070(param_2 + 0x10);
    lVar10 = lVar5 + -0x10;
    uVar6 = FUN_ffffff8008370ec8(*(undefined8 *)(lVar4 + 0x78),lVar4 + 0x270,lVar10);
    if (uVar6 < 0xfffffffffffff001) {
      uVar7 = FUN_ffffff8008274288(lVar4,uVar6);
      if ((int)uVar7 == 0) {
        lVar5 = *(long *)(lVar4 + -0x10);
        *(long *)(lVar4 + -0x10) = lVar10;
        if (lVar5 != 0) {
LAB_ffffff8008371a58:
          FUN_ffffff800867b730(*(long *)(lVar4 + -8) + 0x28);
        }
        if (lVar10 != 0) {
          FUN_ffffff800867b878(*(long *)(lVar4 + -8) + 0x28,*(undefined8 *)(lVar10 + 8));
        }
        if (*(long *)(lVar4 + 0x270) != 0) {
          if (lVar5 != 0) {
            FUN_ffffff80081da4f0(lVar4,s_Invalid_device_ffffff80087b9de8 + 8);
          }
          if (lVar10 != 0) {
            uVar2 = FUN_ffffff80081da730(lVar4,lVar10 + 0x10,s_Invalid_device_ffffff80087b9de8 + 8);
            uVar7 = (ulong)uVar2;
            if (uVar2 != 0) {
              FUN_ffffff80081da4f0(lVar4,s_Invalid_device_ffffff80087b9de8 + 8);
              if (lVar5 == 0) {
                iVar3 = FUN_ffffff8008274288(lVar4,0x10);
                if (iVar3 == 0) {
                  FUN_ffffff800867b730(*(long *)(lVar4 + -8) + 0x28);
                  *(undefined8 *)(lVar4 + -0x10) = 0;
                }
              }
              else {
                FUN_ffffff80081da730(lVar4,lVar5 + 0x10,s_Invalid_device_ffffff80087b9de8 + 8);
                iVar3 = FUN_ffffff8008274288(lVar4,lVar5 + 0x10);
                if (iVar3 == 0) {
                  FUN_ffffff800867b730(*(long *)(lVar4 + -8) + 0x28);
                  *(long *)(lVar4 + -0x10) = lVar5;
                  FUN_ffffff800867b878(*(long *)(lVar4 + -8) + 0x28,*(undefined8 *)(lVar5 + 8));
                }
              }
              FUN_ffffff8008370a70(lVar4 + 0x270,uVar6);
              FUN_ffffff8008273d80(lVar10 + 0x10);
              goto LAB_ffffff8008371ae4;
            }
          }
        }
LAB_ffffff8008371abc:
        if (param_3 == 2) {
          FUN_ffffff8008385fd8(lVar10,lVar1);
          if (_DAT_ffffff8008acff90 != 0) {
            FUN_ffffff8008683b40(_DAT_ffffff8008acff90 + 0x10);
            lVar1 = *(long *)(lVar10 + 0x18);
            plVar9 = *(long **)(lVar10 + 0x20);
            *(long **)(lVar1 + 8) = plVar9;
            *plVar9 = lVar1;
            plVar9 = *(long **)(lVar4 + 0x10);
            *(long *)(lVar4 + 0x10) = lVar10 + 0x18;
            *(long *)(lVar10 + 0x18) = lVar4 + 8;
            *(long **)(lVar10 + 0x20) = plVar9;
            *plVar9 = lVar10 + 0x18;
            FUN_ffffff8008683fb8(_DAT_ffffff8008acff90 + 0x10);
          }
        }
        else if (param_3 == 3) {
          FUN_ffffff8008386078(lVar1);
          FUN_ffffff8008371950(lVar1);
        }
        else if ((param_3 == 1) && (FUN_ffffff8008386028(lVar1,lVar10), _DAT_ffffff8008acff90 != 0))
        {
          FUN_ffffff8008683b40(_DAT_ffffff8008acff90 + 0x10);
          lVar1 = *(long *)(lVar4 + 8);
          plVar9 = *(long **)(lVar4 + 0x10);
          *(long **)(lVar1 + 8) = plVar9;
          *plVar9 = lVar1;
          lVar8 = *(long *)(lVar10 + 0x18);
          lVar1 = _DAT_ffffff8008acff90 + 0x10;
          *(long *)(lVar8 + 8) = lVar4 + 8;
          *(long *)(lVar4 + 8) = lVar8;
          *(long *)(lVar4 + 0x10) = lVar10 + 0x18;
          *(long *)(lVar10 + 0x18) = lVar4 + 8;
          FUN_ffffff8008683fb8(lVar1);
        }
        if (lVar5 == 0) {
          FUN_ffffff8008385fb0();
          uVar7 = 0;
          goto LAB_ffffff8008371ae8;
        }
        uVar7 = 0;
        FUN_ffffff8008273d80(lVar5 + 0x10);
        goto LAB_ffffff8008371ae4;
      }
      FUN_ffffff8008370a70(lVar4 + 0x270,uVar6);
      uVar6 = uVar7;
    }
    uVar7 = uVar6 & 0xffffffff;
    if (lVar10 != 0) {
      FUN_ffffff8008273d80(lVar5);
    }
  }
LAB_ffffff8008371ae4:
  FUN_ffffff8008385fb0();
LAB_ffffff8008371ae8:
  FUN_ffffff8008273d80(lVar4);
  return uVar7;
}

