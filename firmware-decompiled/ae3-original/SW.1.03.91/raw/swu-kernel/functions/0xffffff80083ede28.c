// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x400 处的操作。
// rea decompile_all
// name: FUN_ffffff80083ede28
// address: 0xffffff80083ede28
// body: available
// range: 0xffffff80083ede28-0xffffff80083ee0bb inclusive
// range: 0xffffff80083ee1dc-0xffffff80083ee213 inclusive
// range: 0xffffff80083ee218-0xffffff80083ee223 inclusive
// range: 0xffffff80083ee228-0xffffff80083ee233 inclusive
// range: 0xffffff80083ee238-0xffffff80083ee2b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083ede28(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  bVar4 = false;
  lVar1 = param_1 + 0x488;
  lVar11 = 1;
  FUN_ffffff8008014090();
  lVar10 = param_2[2];
  lVar2 = lVar10 + 0x308;
  FUN_ffffff80083ed278(lVar10,1);
  uVar7 = FUN_ffffff8008683c10(lVar1);
  *(long *)(param_1 + 0x490) = *(long *)(param_1 + 0x490) + 1;
  FUN_ffffff8008684008(lVar1,uVar7);
  uVar7 = FUN_ffffff8008683c10(lVar2);
  *(long *)(lVar10 + 0x310) = *(long *)(lVar10 + 0x310) + 1;
  FUN_ffffff8008684008(lVar2,uVar7);
  plVar8 = (long *)*param_2;
  if (param_2 != plVar8) {
    do {
      plVar9 = plVar8 + -10;
      FUN_ffffff80083eacc0(lVar1,plVar9,param_1);
      FUN_ffffff80083eacc0(lVar2,plVar9,param_1);
      if ((*plVar9 == 0) && (plVar8[-9] == 0)) {
        if ((int)plVar8[-8] != 0) {
          FUN_ffffff8008371618(param_2[2],s_Bufferless_transfer_has_length___ffffff80087c8f68);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x400) = 0;
        iVar5 = (**(code **)(param_1 + 0x468))(param_1,param_2[2],plVar9);
        if (iVar5 < 0) {
          uVar7 = FUN_ffffff8008683c10(lVar1);
          *(long *)(param_1 + 0x4a0) = *(long *)(param_1 + 0x4a0) + 1;
          FUN_ffffff8008684008(lVar1,uVar7);
          uVar7 = FUN_ffffff8008683c10(lVar2);
          *(long *)(lVar10 + 800) = *(long *)(lVar10 + 800) + 1;
          FUN_ffffff8008684008(lVar2,uVar7);
          FUN_ffffff8008371618(param_2[2],s_SPI_transfer_failed___d_ffffff80087c8f30,iVar5);
          goto LAB_ffffff80083ee29c;
        }
        if (iVar5 != 0) {
          uVar7 = 0x3ffffffffffffffe;
          uVar3 = 0;
          if ((ulong)*(uint *)((long)plVar8 + -4) != 0) {
            uVar3 = ((ulong)*(uint *)(plVar8 + -8) * 8000) / (ulong)*(uint *)((long)plVar8 + -4);
          }
          uVar3 = uVar3 * 2 + 200;
          if (uVar3 < 0x100000000) {
            uVar7 = FUN_ffffff800808f218(uVar3 & 0xffffffff,0x3ffffffffffffffe);
          }
          lVar11 = FUN_ffffff8008680938(param_1 + 0x400,uVar7);
        }
        if (lVar11 == 0) {
          uVar7 = FUN_ffffff8008683c10(lVar1);
          *(long *)(param_1 + 0x4a8) = *(long *)(param_1 + 0x4a8) + 1;
          FUN_ffffff8008684008(lVar1,uVar7);
          uVar7 = FUN_ffffff8008683c10(lVar2);
          *(long *)(lVar10 + 0x328) = *(long *)(lVar10 + 0x328) + 1;
          FUN_ffffff8008684008(lVar2,uVar7);
          FUN_ffffff8008371618(param_2[2],s_SPI_transfer_timed_out_ffffff80087c8f50);
          *(undefined4 *)(param_2 + 7) = 0xffffff92;
        }
      }
      iVar6 = (int)param_2[7];
      if (iVar6 != -0x73) {
        iVar5 = 0;
        if (bVar4) goto LAB_ffffff80083ee004;
        goto LAB_ffffff80083ee1e8;
      }
      if (*(short *)((long)plVar8 + -6) != 0) {
        FUN_ffffff8008270010(*(short *)((long)plVar8 + -6));
      }
      if ((*(byte *)(plVar8 + -1) & 1) != 0) {
        if ((long *)*plVar8 == param_2) {
          bVar4 = true;
        }
        else {
          FUN_ffffff80083ed278(param_2[2],0);
          FUN_ffffff800826ffd8(0xa7c6);
          FUN_ffffff80083ed278(param_2[2],1);
        }
      }
      *(int *)((long)param_2 + 0x34) = *(int *)((long)param_2 + 0x34) + (int)plVar8[-8];
      plVar8 = (long *)*plVar8;
    } while (param_2 != plVar8);
    iVar5 = 0;
    if (bVar4) goto LAB_ffffff80083edff8;
  }
LAB_ffffff80083ee1e8:
  iVar5 = 0;
LAB_ffffff80083ee29c:
  FUN_ffffff80083ed278(param_2[2],0);
LAB_ffffff80083edff8:
  iVar6 = (int)param_2[7];
  if ((int)param_2[7] == -0x73) {
    *(int *)(param_2 + 7) = iVar5;
    iVar6 = iVar5;
  }
LAB_ffffff80083ee004:
  if ((iVar6 != 0) && (*(code **)(param_1 + 0x470) != (code *)0x0)) {
    (**(code **)(param_1 + 0x470))(param_1,param_2);
  }
  FUN_ffffff80083ec8f0(param_1,param_2);
  FUN_ffffff80083edba0(param_1);
  return iVar5;
}

