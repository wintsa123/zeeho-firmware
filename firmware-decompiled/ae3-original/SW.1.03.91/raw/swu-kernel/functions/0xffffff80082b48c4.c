// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80082b48c4
// address: 0xffffff80082b48c4
// body: available
// range: 0xffffff80082b48c4-0xffffff80082b4b63 inclusive
// range: 0xffffff80082b4b68-0xffffff80082b4b9b inclusive
// range: 0xffffff80082b4ba0-0xffffff80082b4c73 inclusive
// range: 0xffffff80082b4c78-0xffffff80082b4c93 inclusive
// range: 0xffffff80082b4c98-0xffffff80082b4cb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082b48c4(long *param_1,long param_2)

{
  uint *puVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint local_20 [8];
  
  FUN_ffffff8008014090();
  uVar6 = *(int *)(param_2 + 0x14) - (int)param_1[4];
  iVar2 = *(int *)(param_1[9] + (ulong)uVar6 * 0xc + 4);
  if (iVar2 == 0xff) {
    uVar3 = FUN_ffffff800846df30(*(undefined8 *)(*param_1 + 0x230),&DAT_ffffff80087a9d00,uVar6);
    if ((uVar3 == 0) || (0xfffffffffffff000 < uVar3)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa018,s_sunxi_pwm_disable_single_ffffff80086c9458);
    }
    else {
      uVar3 = FUN_ffffff800846f130();
      if ((uVar3 != 0) && (uVar3 < 0xfffffffffffff001)) {
        local_20[6] = 0x40;
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(param_1[8] + 0x40) =
             *(uint *)(param_1[8] + 0x40) & (1 << (ulong)(uVar6 & 0x1f) ^ 0xffffffffU);
        FUN_ffffff80082b3d98(uVar6);
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(param_1[8] + (ulong)local_20[6]) =
             *(uint *)(param_1[8] + (ulong)local_20[6]) & 0xffffffef;
        FUN_ffffff80082b3718(uVar3 + 0x10,s_sleep_ffffff80087a6e18);
        return;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa0f0,s_sunxi_pwm_disable_single_ffffff80086c9458);
    }
    return;
  }
  iVar2 = iVar2 - (int)param_1[4];
  local_20[6] = uVar6;
  local_20[7] = iVar2;
  uVar3 = FUN_ffffff800846df30(*(undefined8 *)(*param_1 + 0x230),&DAT_ffffff80087a9d00,uVar6);
  if ((uVar3 == 0) || (0xfffffffffffff000 < uVar3)) {
LAB_ffffff80082b4b30:
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa018,s_sunxi_pwm_disable_dual_ffffff80086c9440);
    return;
  }
  uVar3 = FUN_ffffff800846f130();
  if ((uVar3 != 0) && (uVar3 < 0xfffffffffffff001)) {
    uVar4 = FUN_ffffff800846df30(*(undefined8 *)(*param_1 + 0x230),&DAT_ffffff80087a9d00,iVar2);
    if ((uVar4 == 0) || (0xfffffffffffff000 < uVar4)) goto LAB_ffffff80082b4b30;
    uVar4 = FUN_ffffff800846f130();
    if ((uVar4 != 0) && (uVar4 < 0xfffffffffffff001)) {
      lVar5 = param_1[8];
      lVar7 = 0;
      while( true ) {
        *(undefined4 *)((long)local_20 + lVar7) = 0x40;
        puVar1 = (uint *)(lVar5 + 0x40);
        *(uint *)((long)local_20 + lVar7 + 8) = uVar6;
        *(undefined4 *)((long)local_20 + lVar7 + 0x10) = 1;
        DataSynchronizationBarrier(3,1,0);
        iVar2 = *(int *)((long)local_20 + lVar7 + 0x10);
        uVar6 = 0;
        if (iVar2 != 0) {
          uVar6 = 0xffffffff >> (ulong)(0x20U - iVar2 & 0x1f);
        }
        DataSynchronizationBarrier(3,2,0);
        lVar5 = param_1[8];
        *(uint *)(lVar5 + (ulong)*(uint *)((long)local_20 + lVar7)) =
             *puVar1 & (uVar6 << (ulong)(*(uint *)((long)local_20 + lVar7 + 8) & 0x1f) ^ 0xffffffff)
        ;
        if (lVar7 + 4 == 8) break;
        uVar6 = *(uint *)((long)local_20 + lVar7 + 0x1c);
        lVar7 = lVar7 + 4;
      }
      lVar7 = 0;
      do {
        FUN_ffffff80082b3d98(*(undefined4 *)((long)local_20 + lVar7 + 0x18),(long)local_20 + lVar7);
        *(undefined4 *)((long)local_20 + lVar7 + 8) = 4;
        lVar5 = param_1[8];
        *(undefined4 *)((long)local_20 + lVar7 + 0x10) = 1;
        DataSynchronizationBarrier(3,1,0);
        iVar2 = *(int *)((long)local_20 + lVar7 + 0x10);
        uVar6 = 0;
        if (iVar2 != 0) {
          uVar6 = 0xffffffff >> (ulong)(0x20U - iVar2 & 0x1f);
        }
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(param_1[8] + (ulong)*(uint *)((long)local_20 + lVar7)) =
             *(uint *)(lVar5 + (ulong)*(uint *)((long)local_20 + lVar7)) &
             (uVar6 << (ulong)(*(uint *)((long)local_20 + lVar7 + 8) & 0x1f) ^ 0xffffffff);
        lVar7 = lVar7 + 4;
      } while (lVar7 != 8);
      FUN_ffffff80082b3e78(local_20[6],local_20);
      local_20[2] = 0;
      local_20[4] = 1;
      DataSynchronizationBarrier(3,1,0);
      DataSynchronizationBarrier(3,2,0);
      *(uint *)(param_1[8] + (ulong)local_20[0]) =
           *(uint *)(param_1[8] + (ulong)local_20[0]) & 0xfffffffe;
      FUN_ffffff80082b3718(uVar3 + 0x10,s_sleep_ffffff80087a6e18);
      FUN_ffffff80082b3718(uVar4 + 0x10,s_sleep_ffffff80087a6e18);
      return;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa0f0,s_sunxi_pwm_disable_dual_ffffff80086c9440);
  return;
}

