// 功能：功能未能确认；函数体调用了 FUN_007bab68、FUN_007bacdc。
// rea decompile_all
// name: FUN_007ad528
// address: 0x7ad528
// body: available
// range: 0x7ad528-0x7ad6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ad528(long param_1,long *param_2)

{
  ulong *puVar1;
  short sVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [8];
  long local_18;
  
  if ((*(char *)(param_1 + 0x2c) == '\0') || (*param_2 == 0)) {
    return;
  }
  puVar7 = (ulong *)param_2[4];
  puVar1 = puVar7 + (ulong)*(uint *)(param_2 + 5) * 2;
  do {
    while( true ) {
      if (puVar7 == puVar1) {
        uVar5 = (uint)*(ushort *)(param_2 + 0x1f);
        FUN_007bab68(auStack_20,param_2,*(undefined8 *)(param_1 + 0x58));
        do {
          uVar6 = uVar5;
          if (local_18 == 0) {
            return;
          }
          while (uVar5 = uVar6 - 1, 0 < (int)uVar6) {
            FUN_007bacdc(auStack_20);
            uVar6 = uVar5;
            if (local_18 == 0) {
              return;
            }
          }
          FUN_007ad274(auStack_20,*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x40),
                       *(undefined8 *)(param_1 + 0x48),&local_28,&local_24,
                       *(undefined8 *)(param_1 + 0x38));
          uVar6 = *(uint *)(*(long *)(param_1 + 0x78) + (ulong)local_28 * 4);
          iVar3 = uVar6 - local_24;
          if (uVar6 < local_24) {
            iVar3 = 0;
          }
          *(int *)(*(long *)(param_1 + 0x78) + (ulong)local_28 * 4) = iVar3;
          FUN_007bacdc(auStack_20);
        } while( true );
      }
      if ((*puVar7 >> 1 & 3) == 0) break;
LAB_007ad578:
      puVar7 = puVar7 + 2;
    }
    uVar4 = *puVar7 & 0xfffffffffffffff8;
    sVar2 = *(short *)(uVar4 + 0xf8);
    if (sVar2 == 0) goto LAB_007ad578;
    uVar5 = (uint)(ushort)(sVar2 - 1U);
    *(ushort *)(uVar4 + 0xf8) = sVar2 - 1U;
    FUN_007bab68(auStack_20,uVar4,*(undefined8 *)(param_1 + 0x58));
    if (local_18 == 0) goto LAB_007ad578;
    if (sVar2 != 1) {
      do {
        uVar5 = uVar5 - 1;
        FUN_007bacdc(auStack_20);
        if (local_18 == 0) goto LAB_007ad578;
      } while (uVar5 != 0);
    }
    puVar7 = puVar7 + 2;
    FUN_007ad274(auStack_20,*(undefined8 *)(param_1 + 0x50),*(undefined8 *)(param_1 + 0x40),
                 *(undefined8 *)(param_1 + 0x48),&local_28,&local_24,*(undefined8 *)(param_1 + 0x38)
                );
    *(uint *)(*(long *)(param_1 + 0x78) + (ulong)local_28 * 4) =
         *(int *)(*(long *)(param_1 + 0x78) + (ulong)local_28 * 4) + local_24;
  } while( true );
}

