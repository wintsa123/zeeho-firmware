// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800831ff58
// address: 0xffffff800831ff58
// body: available
// range: 0xffffff800831ff58-0xffffff8008320093 inclusive
// range: 0xffffff8008320098-0xffffff8008320127 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800831ff58(long *param_1,int param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  FUN_ffffff8008014090();
  iVar5 = (int)param_1[1];
  iVar6 = *(int *)((long)param_1 + 0xc);
  if (param_3 != (int *)0x0) {
    *param_3 = iVar6;
    param_3[1] = iVar5;
    param_3[2] = 0;
  }
  if (iVar5 < iVar6) {
    if ((param_2 <= iVar6 && param_2 != iVar5) && (iVar6 < param_2 || iVar5 <= param_2)) {
      return 0;
    }
  }
  else if (iVar5 < param_2 || param_2 <= iVar6) {
    return 0;
  }
  if (param_3 == (int *)0x0) {
    return 1;
  }
  uVar3 = FUN_ffffff8008683c10(param_1 + 0x11);
  lVar4 = FUN_ffffff800831e2e0(param_1,param_2);
  if (lVar4 == 0) {
    piVar7 = (int *)param_1[0x24];
    if (piVar7 != (int *)0x0) {
      iVar5 = 0;
      if (param_2 == *piVar7) {
        lVar4 = *param_1;
        DataSynchronizationBarrier(3,1,0);
        iVar6 = *(int *)(*(long *)(lVar4 + 0x130) + (long)((int)param_1[2] * 0x40 + 0x108));
        while( true ) {
          iVar5 = *(int *)(*(long *)(lVar4 + 0x130) + (long)((int)param_1[2] * 0x40 + 0x118));
          DataSynchronizationBarrier(3,1,0);
          iVar1 = *(int *)(*(long *)(lVar4 + 0x130) + (long)((int)param_1[2] * 0x40 + 0x108));
          DataSynchronizationBarrier(3,1,0);
          if (iVar1 == iVar6) break;
          iVar6 = iVar1;
        }
        if (iVar6 != -0x800) {
          lVar4 = *(long *)(piVar7 + 0x18);
          bVar2 = false;
          if (lVar4 != 0) {
            do {
              if (iVar6 == *(int *)(lVar4 + 0x14)) {
                bVar2 = true;
              }
              else if (bVar2) {
                iVar5 = iVar5 + *(int *)(lVar4 + 0xc);
              }
              lVar4 = *(long *)(lVar4 + 0x18);
            } while (lVar4 != 0);
          }
        }
      }
      goto LAB_ffffff8008320018;
    }
  }
  else {
    lVar4 = *(long *)(lVar4 + 0x60);
    if (lVar4 != 0) {
      iVar5 = 0;
      do {
        piVar7 = (int *)(lVar4 + 0xc);
        lVar4 = *(long *)(lVar4 + 0x18);
        iVar5 = iVar5 + *piVar7;
      } while (lVar4 != 0);
      goto LAB_ffffff8008320018;
    }
  }
  iVar5 = 0;
LAB_ffffff8008320018:
  param_3[2] = iVar5;
  FUN_ffffff8008684008(param_1 + 0x11,uVar3);
  return 1;
}

