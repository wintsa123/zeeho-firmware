// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800841ae28
// address: 0xffffff800841ae28
// body: available
// range: 0xffffff800841ae28-0xffffff800841b02b inclusive
// range: 0xffffff800841b030-0xffffff800841b1ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800841ae28(long *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  if ((int)param_1[0x11] == 0) {
    uVar7 = FUN_ffffff800841d408(_DAT_ffffff8008ad20e0,3);
    uVar2 = *(uint *)(param_2 + 0x18);
    uVar3 = *(ushort *)((long)param_1 + 0x5e);
    if (uVar2 == *(uint *)(param_2 + 0x68)) {
      if (uVar2 <= uVar3) goto LAB_ffffff800841af64;
    }
    else if (uVar2 - *(uint *)(param_2 + 0x68) <= (uint)uVar3) goto LAB_ffffff800841af64;
    if (((*(int *)(param_2 + 0x60) == 0) || ((char)param_1[0xf] == '\0')) || (uVar7 != uVar3)) {
LAB_ffffff800841af64:
      uVar10 = FUN_ffffff80084186d8(param_1,param_2);
      return uVar10;
    }
    bVar1 = *(byte *)((long)param_1 + 0x7c) & 0x7f;
    uVar9 = FUN_ffffff800841dc00(_DAT_ffffff8008ad20e0);
    FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,bVar1);
    uVar10 = FUN_ffffff800841d578(_DAT_ffffff8008ad20e0,bVar1);
    FUN_ffffff800841f0e0(*(undefined8 *)(*(long *)(param_1[4] + 0x9d8) + 0x60),3);
    FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,uVar9);
    uVar3 = *(ushort *)((long)param_1 + 0x5e);
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar2 = (uint)(*(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x68)) / (uint)uVar3;
    }
    iVar5 = uVar2 * uVar3;
    if (_DAT_ffffff8008ad213c != 0) {
      FUN_ffffff80080fcfec
                (s_dr___ep_d__0x_p___d___d___d__ffffff80087ce550,(char)param_1[0xf],param_2 + 0x10,
                 *(int *)(param_2 + 0x18),*(int *)(param_2 + 0x68),iVar5);
    }
    *(undefined4 *)(param_1 + 0x11) = 1;
    *(int *)((long)param_1 + 0x8c) = iVar5;
    FUN_ffffff8008683fb8(param_1[4]);
    FUN_ffffff800841d1a8(param_1,param_2,*(undefined4 *)(param_2 + 0x20),iVar5);
    FUN_ffffff800841d2e0(param_1,uVar10,*(undefined4 *)(param_2 + 0x20),iVar5);
    FUN_ffffff8008683b40(param_1[4]);
  }
  else {
    lVar11 = param_1[0x10];
    if (lVar11 != 0) {
      uVar3 = *(ushort *)(*(long *)(lVar11 + 0x10) + (ulong)(*(int *)(lVar11 + 4) * 0x10 + 0x548));
      DataSynchronizationBarrier(3,1,0);
      uVar4 = *(ushort *)(*(long *)(lVar11 + 0x10) + (ulong)(*(int *)(lVar11 + 4) * 0x10 + 0x54c));
      DataSynchronizationBarrier(3,1,0);
      iVar5 = FUN_ffffff800841d408(_DAT_ffffff8008ad20e0,3);
      if (_DAT_ffffff8008ad213c != 0) {
        FUN_ffffff80080fcfec
                  (s_read_fifo__dma_working____rx_cnt_ffffff80087ce420,iVar5,
                   *(undefined4 *)(lVar11 + 4),uVar3,uVar4);
      }
      iVar8 = 0;
      do {
        iVar6 = FUN_ffffff800841fb90(_DAT_ffffff8008ad20e0,3);
        if (iVar6 == 0) {
          if (_DAT_ffffff8008ad213c == 0) {
            return 0;
          }
          FUN_ffffff80080fcfec(s__confirm_rx_ready__rx_ready_flag_ffffff80087ce570,0,iVar8);
          goto LAB_ffffff800841afc0;
        }
        iVar8 = iVar8 + 1;
        FUN_ffffff800826ffd8(0x53e3);
      } while (iVar8 != 100);
      if (_DAT_ffffff8008ad213c != 0) {
        FUN_ffffff80080fcfec(s__confirm_rx_ready__rx_ready_flag_ffffff80087ce570,1,100);
      }
      if (iVar5 == 0) {
        iVar8 = FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,3,1);
        if (iVar8 == 0) goto LAB_ffffff800841b050;
        FUN_ffffff80080fcfec(s_USBC_Dev_WriteDataStatus__failed_ffffff80087cdc58);
        *(undefined4 *)(param_2 + 100) = 0xffffffb5;
      }
      else if ((0 < iVar5) && (iVar5 < (int)(uint)*(ushort *)((long)param_1 + 0x5e))) {
LAB_ffffff800841b050:
        iVar8 = (uint)uVar3 - (uint)uVar4;
        *(int *)(param_2 + 0x18) = iVar5 + iVar8;
        iVar5 = _DAT_ffffff8008ad213c;
        *(int *)((long)param_1 + 0x8c) = iVar8;
        if (iVar5 != 0) {
          FUN_ffffff80080fcfec
                    (s_reassign__req_length____d__req_a_ffffff80087ce478,
                     *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x68));
        }
        FUN_ffffff800841cfb8(param_1[0x10]);
        FUN_ffffff800841cf40(param_1[0x10]);
        param_1[0x10] = 0;
        FUN_ffffff8008684008(param_1[4],0);
        FUN_ffffff800841aaa0(param_1[4],param_1,param_2);
        FUN_ffffff8008683c10(param_1[4]);
        return 1;
      }
    }
LAB_ffffff800841afc0:
    if (((_DAT_ffffff8008ad213c != 0) &&
        (FUN_ffffff80080fcfec
                   (s_ERR__dma_is_busy__read_fifo__ep__ffffff80087ce4c0,param_1,(char)param_1[0xf],
                    param_2,param_2 + 0x10,*(undefined8 *)(param_2 + 0x10),
                    *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x68)),
        param_1 != (long *)*param_1)) && (lVar11 = *param_1, lVar11 != 0)) {
      FUN_ffffff80080fcfec
                (s_ERR__dma_is_busy__read_fifo__req_ffffff80087ce510,lVar11,lVar11 + 0x10,
                 *(undefined8 *)(lVar11 + 0x10),*(undefined4 *)(lVar11 + 0x18),
                 *(undefined4 *)(lVar11 + 0x68));
    }
  }
  return 0;
}

