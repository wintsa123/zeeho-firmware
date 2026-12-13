// 功能：功能未能确认；可见使用数据同步屏障、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff800836c7d0
// address: 0xffffff800836c7d0
// body: available
// range: 0xffffff800836c7d0-0xffffff800836c8d3 inclusive
// range: 0xffffff800836c8d8-0xffffff800836c913 inclusive
// range: 0xffffff800836c918-0xffffff800836c953 inclusive
// range: 0xffffff800836c958-0xffffff800836ccbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800836c7d0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint *puVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff8008683c10(param_2 + 0x20);
  uVar1 = *(uint *)(*(long *)(param_2 + 8) + 0x108);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,1,0);
  uVar3 = *(uint *)(*(long *)(param_2 + 8) + 0x184) | *(uint *)(*(long *)(param_2 + 8) + 0x180) |
          uVar1 & 0x3ffff;
  uVar8 = (ulong)uVar3;
  if ((uVar1 & 1) == 0) {
    if ((uVar1 >> 1 & 1) == 0) {
      if ((uVar1 >> 2 & 1) == 0) {
        if ((uVar1 >> 3 & 1) == 0) {
          if ((uVar1 >> 4 & 1) == 0) {
            if ((uVar1 >> 5 & 1) == 0) {
              if ((uVar1 >> 6 & 1) == 0) {
                if ((uVar1 >> 0x10 & 1) == 0) {
                  if ((uVar1 >> 0x11 & 1) == 0) {
                    iVar11 = 0x200000;
                    iVar12 = 0x4000;
                    uVar10 = 0;
                    uVar9 = 0;
                    FUN_ffffff80080fcfec(&DAT_ffffff80087b8108);
                  }
                  else {
                    if (-1 < (int)uVar3) {
                      FUN_ffffff80080fcfec(&DAT_ffffff80087b80f0);
                    }
                    uVar2 = *(uint *)(*(long *)(param_2 + 8) + 0x134);
                    uVar9 = (ulong)uVar2;
                    DataSynchronizationBarrier(3,1,0);
                    uVar10 = *(undefined4 *)(*(long *)(param_2 + 8) + 0x174);
                    DataSynchronizationBarrier(3,1,0);
                    iVar12 = uVar2 + 0x4000;
                    iVar11 = uVar2 + 0x200000;
                  }
                }
                else {
                  if (-1 < (int)uVar3) {
                    FUN_ffffff80080fcfec(&DAT_ffffff80087b80d8);
                  }
                  uVar2 = *(uint *)(*(long *)(param_2 + 8) + 0x130);
                  uVar9 = (ulong)uVar2;
                  DataSynchronizationBarrier(3,1,0);
                  uVar10 = *(undefined4 *)(*(long *)(param_2 + 8) + 0x170);
                  DataSynchronizationBarrier(3,1,0);
                  iVar12 = uVar2 + 0x4000;
                  iVar11 = uVar2 + 0x200000;
                }
              }
              else {
                FUN_ffffff80080fcfec(&DAT_ffffff80087b80c0,&DAT_ffffff80087b6210);
                uVar2 = *(uint *)(*(long *)(param_2 + 8) + 0x128);
                uVar9 = (ulong)uVar2;
                DataSynchronizationBarrier(3,1,0);
                uVar10 = *(undefined4 *)(*(long *)(param_2 + 8) + 0x168);
                DataSynchronizationBarrier(3,1,0);
                iVar12 = uVar2 + 0x4000;
                iVar11 = uVar2 + 0x200000;
              }
            }
            else {
              FUN_ffffff80080fcfec(&DAT_ffffff80087b80c0,&LAB_ffffff80087b8078);
              uVar2 = *(uint *)(*(long *)(param_2 + 8) + 0x124);
              uVar9 = (ulong)uVar2;
              DataSynchronizationBarrier(3,1,0);
              uVar10 = *(undefined4 *)(*(long *)(param_2 + 8) + 0x164);
              DataSynchronizationBarrier(3,1,0);
              iVar12 = uVar2 + 0x4000;
              iVar11 = uVar2 + 0x200000;
            }
          }
          else {
            FUN_ffffff80080fcfec(&DAT_ffffff80087b80c0,&LAB_ffffff80087b8080);
            uVar2 = *(uint *)(*(long *)(param_2 + 8) + 0x120);
            uVar9 = (ulong)uVar2;
            DataSynchronizationBarrier(3,1,0);
            uVar10 = *(undefined4 *)(*(long *)(param_2 + 8) + 0x160);
            DataSynchronizationBarrier(3,1,0);
            iVar12 = uVar2 + 0x4000;
            iVar11 = uVar2 + 0x200000;
          }
        }
        else {
          FUN_ffffff80080fcfec(&DAT_ffffff80087b80c0,s__sINACTIVE_ffffff80087e5dd8 + 8);
          uVar2 = *(uint *)(*(long *)(param_2 + 8) + 0x11c);
          uVar9 = (ulong)uVar2;
          DataSynchronizationBarrier(3,1,0);
          uVar10 = *(undefined4 *)(*(long *)(param_2 + 8) + 0x15c);
          DataSynchronizationBarrier(3,1,0);
          iVar12 = uVar2 + 0x4000;
          iVar11 = uVar2 + 0x200000;
        }
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087b80c0,&DAT_ffffff80087b8088);
        uVar2 = *(uint *)(*(long *)(param_2 + 8) + 0x118);
        uVar9 = (ulong)uVar2;
        DataSynchronizationBarrier(3,1,0);
        uVar10 = *(undefined4 *)(*(long *)(param_2 + 8) + 0x158);
        DataSynchronizationBarrier(3,1,0);
        iVar12 = uVar2 + 0x4000;
        iVar11 = uVar2 + 0x200000;
      }
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087b80c0,&DAT_ffffff80087b7d60);
      uVar2 = *(uint *)(*(long *)(param_2 + 8) + 0x114);
      uVar9 = (ulong)uVar2;
      DataSynchronizationBarrier(3,1,0);
      uVar10 = *(undefined4 *)(*(long *)(param_2 + 8) + 0x154);
      DataSynchronizationBarrier(3,1,0);
      iVar12 = uVar2 + 0x4000;
      iVar11 = uVar2 + 0x200000;
    }
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087b80c0,s_DEBUG_MODE_ffffff80087b8418 + 8);
    uVar2 = *(uint *)(*(long *)(param_2 + 8) + 0x110);
    uVar9 = (ulong)uVar2;
    DataSynchronizationBarrier(3,1,0);
    uVar10 = *(undefined4 *)(*(long *)(param_2 + 8) + 0x150);
    DataSynchronizationBarrier(3,1,0);
    iVar12 = uVar2 + 0x4000;
    iVar11 = uVar2 + 0x200000;
  }
  if ((int)uVar3 < 0) goto LAB_ffffff800836c89c;
  uVar2 = *(uint *)(*_DAT_ffffff8008acff68 + (uVar9 >> 0x14) * 4);
  if ((uVar2 & 3) == 1) {
    uVar6 = (ulong)uVar2 & 0xfffffc00;
    if (uVar6 < 0x40000000) {
      uVar6 = uVar6 + 0x100000000;
    }
    if ((*(uint *)((uVar6 - DAT_ffffff80087f04b0 | 0xffffffc000000000) + (uVar9 >> 0xc & 0xff) * 4)
         >> 1 & 1) == 0) goto LAB_ffffff800836cabc;
    FUN_ffffff80080fcfec(&DAT_ffffff80087b8140,uVar9);
    pcVar7 = s_DEBUG_MODE_ffffff80087b8418 + 8;
  }
  else {
LAB_ffffff800836cabc:
    FUN_ffffff80080fcfec(&DAT_ffffff80087b8128,uVar9);
    uVar8 = (ulong)(uVar3 & 0xffff);
    uVar6 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
    uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
    pcVar7 = (&PTR_s__num_tx_queues_ffffff8008838412_0xe_ffffff80086eb0e0)
             [LZCOUNT((uVar6 >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8) << 0x30)];
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087b8158,pcVar7,uVar9,uVar10,uVar8);
LAB_ffffff800836c89c:
  DataSynchronizationBarrier(3,2,0);
  *(int *)(*(long *)(param_2 + 8) + 0x88) = (int)uVar9;
  DataSynchronizationBarrier(3,2,0);
  *(int *)(*(long *)(param_2 + 8) + 0x8c) = iVar12;
  DataSynchronizationBarrier(3,2,0);
  puVar5 = (uint *)(*(long *)(param_2 + 8) + 0x98);
  *puVar5 = 1;
  while (DataSynchronizationBarrier(3,1,0), (*puVar5 & 1) != 0) {
    puVar5 = (uint *)(*(long *)(param_2 + 8) + 0x98);
  }
  DataSynchronizationBarrier(3,2,0);
  *(int *)(*(long *)(param_2 + 8) + 0xa0) = (int)uVar9;
  DataSynchronizationBarrier(3,2,0);
  puVar5 = (uint *)(*(long *)(param_2 + 8) + 0xa8);
  *puVar5 = 1;
  while (DataSynchronizationBarrier(3,1,0), (*puVar5 & 1) != 0) {
    puVar5 = (uint *)(*(long *)(param_2 + 8) + 0xa8);
  }
  DataSynchronizationBarrier(3,2,0);
  *(int *)(*(long *)(param_2 + 8) + 0xa0) = iVar11;
  DataSynchronizationBarrier(3,2,0);
  puVar5 = (uint *)(*(long *)(param_2 + 8) + 0xa8);
  *puVar5 = 1;
  while (DataSynchronizationBarrier(3,1,0), (*puVar5 & 1) != 0) {
    puVar5 = (uint *)(*(long *)(param_2 + 8) + 0xa8);
  }
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*(long *)(param_2 + 8) + 0x104) = uVar1 & 0x3ffff;
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*(long *)(param_2 + 8) + 0x10) = ~(uVar3 & 0xffff);
  DataSynchronizationBarrier(3,2,0);
  *(undefined4 *)(*(long *)(param_2 + 8) + 0x10) = 0xffffffff;
  FUN_ffffff8008684008(param_2 + 0x20,uVar4);
  return 1;
}

