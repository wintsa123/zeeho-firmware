// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800831fa78
// address: 0xffffff800831fa78
// body: available
// range: 0xffffff800831fa78-0xffffff800831fb07 inclusive
// range: 0xffffff800831fb20-0xffffff800831fbeb inclusive
// range: 0xffffff800831fbf0-0xffffff800831fe23 inclusive
// range: 0xffffff800831fe38-0xffffff800831fe83 inclusive
// range: 0xffffff800831fe90-0xffffff800831fed3 inclusive
// range: 0xffffff800831fed8-0xffffff800831fef3 inclusive
// range: 0xffffff800831fef8-0xffffff800831ff4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800831fa78(long param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  uint *puVar10;
  long *plVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  uVar9 = _DAT_ffffff8008ab1340;
  *(undefined **)(param_1 + 0x1e8) = &DAT_ffffff8008a40728;
  *(undefined8 *)(param_1 + 0x1f0) = 0xffffffffffffffff;
  piVar5 = (int *)FUN_ffffff8008150a88(uVar9,0x24080c0,400);
  if (piVar5 == (int *)0x0) {
    iVar4 = -0xc;
  }
  else {
    plVar6 = (long *)FUN_ffffff8008377210(param_1,0x200,0);
    if (plVar6 == (long *)0x0) {
      iVar4 = -0x16;
    }
    else {
      *(long *)(piVar5 + 0x4e) = *plVar6;
      uVar9 = 0xe8000000000f07;
      if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
        uVar9 = 0xe8000000000707;
      }
      lVar7 = FUN_ffffff800801ab98(*plVar6,(plVar6[1] + 1) - *plVar6,uVar9);
      *(long *)(piVar5 + 0x4c) = lVar7;
      if (lVar7 == 0) {
        iVar4 = -0xc;
        FUN_ffffff8008371618(param_1 + 0x10,s_Remap_I_O_memory_failed__ffffff80087b13d0);
      }
      else {
        iVar3 = FUN_ffffff8008377de8(param_1,0);
        iVar4 = iVar3;
        if (-1 < iVar3) {
          lVar7 = param_1 + 0x10;
          lVar12 = *(long *)(param_1 + 0x60);
          if (lVar12 == 0) {
            lVar12 = *(long *)(param_1 + 0x20);
          }
          iVar4 = FUN_ffffff800807f180(iVar3,FUN_ffffff800831f648,0,0x80,lVar12,piVar5);
          if (iVar4 == 0) {
            lVar12 = FUN_ffffff800830c508(lVar7,s_pgalloc_dma_ffffff8008794260 + 8);
            *(long *)(piVar5 + 0x50) = lVar12;
            if (lVar12 == 0) {
              iVar4 = -0x16;
              FUN_ffffff8008371618(lVar7,s_NO_clock_to_dma____ffffff80087b1408);
            }
            else {
              lVar12 = *(long *)(param_1 + 0x60);
              if (lVar12 == 0) {
                lVar12 = *(long *)(param_1 + 0x20);
              }
              lVar12 = FUN_ffffff800814b5d8(lVar12,lVar7,0x20,4,0);
              *(long *)(piVar5 + 0x62) = lVar12;
              if (lVar12 == 0) {
                iVar4 = -0xc;
              }
              else {
                piVar8 = piVar5 + 0x10;
                *(int **)(piVar5 + 0x5e) = piVar5 + 0x5e;
                *(int **)(param_1 + 0xb0) = piVar5;
                *(int **)(piVar5 + 0x60) = piVar5 + 0x5e;
                piVar1 = piVar5 + 2;
                *(undefined2 *)(piVar5 + 0x52) = 0;
                *(undefined2 *)((long)piVar5 + 0x14a) = 0;
                FUN_ffffff800826f480(0,piVar8);
                FUN_ffffff800826f480(0xb,piVar8);
                FUN_ffffff800826f480(0xc,piVar8);
                iVar4 = 0x10;
                FUN_ffffff800826f480(8,piVar8);
                *(int **)(piVar5 + 2) = piVar1;
                *(int **)(piVar5 + 4) = piVar1;
                *(code **)(piVar5 + 0x20) = FUN_ffffff800831efb0;
                piVar5[0x22] = 0x831f278;
                piVar5[0x23] = -0x80;
                *(code **)(piVar5 + 0x48) = FUN_ffffff800831ff58;
                *(code **)(piVar5 + 0x4a) = FUN_ffffff800831f800;
                *(long *)(piVar5 + 0x18) = lVar7;
                *(code **)(piVar5 + 0x34) = FUN_ffffff8008320a98;
                *(code **)(piVar5 + 0x36) = FUN_ffffff80083207b8;
                *(code **)(piVar5 + 0x38) = FUN_ffffff80083201a8;
                piVar5[0x24] = 0x83205e8;
                piVar5[0x25] = -0x80;
                *(code **)(piVar5 + 0x3e) = FUN_ffffff800831f5b0;
                *(code **)(piVar5 + 0x40) = FUN_ffffff800831ed28;
                *(code **)(piVar5 + 0x42) = FUN_ffffff800831ece0;
                *(code **)(piVar5 + 0x44) = FUN_ffffff800831f3d8;
                FUN_ffffff8008025bc8(piVar5 + 0x54,FUN_ffffff800831eef8,piVar5);
                do {
                  lVar12 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24080c0,0x130);
                  if (lVar12 == 0) {
                    iVar4 = -0xc;
                    FUN_ffffff8008371618(lVar7,s_no_memory_for_channel_ffffff80087b1420);
                    goto LAB_ffffff800831fda8;
                  }
                  iVar2 = *piVar5;
                  *(long *)(lVar12 + 0xd8) = lVar12 + 0xd8;
                  *(long *)(lVar12 + 0xe0) = lVar12 + 0xd8;
                  *(code **)(lVar12 + 0x80) = FUN_ffffff800831eff8;
                  *piVar5 = iVar2 + 1;
                  FUN_ffffff800831e410(lVar12,piVar5);
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
                iVar4 = FUN_ffffff800831dcc0(piVar5);
                if (iVar4 == 0) {
                  iVar4 = FUN_ffffff800831eb40
                                    (*(undefined8 *)(param_1 + 0x240),FUN_ffffff800831f1e8,piVar5);
                  if (iVar4 == 0) {
                    FUN_ffffff800831f990(piVar5 + 0x4e,*(undefined8 *)(piVar5 + 0x50));
                    uVar9 = 0xe8000000000f07;
                    if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
                      uVar9 = 0xe8000000000707;
                    }
                    puVar10 = (uint *)FUN_ffffff800801ab98(0x3000024,4,uVar9);
                    DataSynchronizationBarrier(3,1,0);
                    _DAT_ffffff8008acd024 = *puVar10 & 7;
                    FUN_ffffff80083717d0
                              (lVar7,s_probe_success__Version__s__ffffff80087b1490,
                               s_1_0_1_ffffff80087b1488);
                    return 0;
                  }
                  FUN_ffffff8008371618(lVar7,s_of_dma_controller_register_faile_ffffff80087b1460);
                }
                else {
                  FUN_ffffff8008371700(lVar7,s_Failed_to_register_DMA_engine_de_ffffff80087b1438);
                }
LAB_ffffff800831fda8:
                FUN_ffffff8008026338(piVar5 + 0x54);
                piVar8 = *(int **)(piVar5 + 2);
                while (piVar1 != piVar8) {
                  plVar11 = *(long **)(piVar5 + 2);
                  lVar7 = *plVar11;
                  plVar6 = (long *)plVar11[1];
                  *(long **)(lVar7 + 8) = plVar6;
                  *plVar6 = lVar7;
                  *plVar11 = (long)&DAT_dead000000000100;
                  plVar11[1] = (long)&DAT_dead000000000200;
                  FUN_ffffff8008026338(plVar11 + 7);
                  FUN_ffffff8008151e68(plVar11 + -4);
                  piVar8 = *(int **)(piVar5 + 2);
                }
                uVar9 = *(undefined8 *)(piVar5 + 0x62);
                *(undefined8 *)(param_1 + 0xb0) = 0;
                FUN_ffffff800814bbf8(uVar9);
              }
              FUN_ffffff800830bff0(*(undefined8 *)(piVar5 + 0x50));
            }
            FUN_ffffff800807d970(iVar3,piVar5);
          }
          else {
            FUN_ffffff8008371618(lVar7,s_NO_IRQ_found____ffffff80087b13f0);
          }
        }
        FUN_ffffff800801abe8(*(undefined8 *)(piVar5 + 0x4c));
      }
    }
    FUN_ffffff8008151e68(piVar5);
  }
  return iVar4;
}

