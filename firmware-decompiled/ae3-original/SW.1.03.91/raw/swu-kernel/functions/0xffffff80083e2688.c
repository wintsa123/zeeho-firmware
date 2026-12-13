// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_ffffff80083e2688
// address: 0xffffff80083e2688
// body: available
// range: 0xffffff80083e2688-0xffffff80083e287b inclusive
// range: 0xffffff80083e2880-0xffffff80083e28ab inclusive
// range: 0xffffff80083e28b0-0xffffff80083e28eb inclusive
// range: 0xffffff80083e28f0-0xffffff80083e290b inclusive
// range: 0xffffff80083e2910-0xffffff80083e2947 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083e2688(long param_1,int param_2,int param_3)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  FUN_ffffff8008014090();
  if ((param_2 < 0) || (*(int *)(param_1 + 0x1218) <= param_2)) {
    lVar7 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_io_sync_erase_ffffff80086f45e0,0x240,
               *(undefined4 *)(lVar7 + 0x408));
    FUN_ffffff8008271810();
  }
  if (((*(byte *)(param_1 + 0x12c8) >> 1 & 1) != 0) &&
     (uVar5 = FUN_ffffff80083e0d48(param_1,param_2), (int)uVar5 != 0)) {
    return uVar5;
  }
  if (*(int *)(param_1 + 0x123c) == 0) {
    if (((*(byte *)(param_1 + 0x125c) >> 1 & 1) == 0) ||
       (uVar5 = FUN_ffffff80083e1758(param_1,param_2), (int)uVar5 == 0)) {
      iVar4 = 0;
      if (param_3 != 0) {
        lVar1 = param_1 + 0x1278;
        FUN_ffffff80083e7ad0(param_1,s_run_torture_test_for_PEB__d_ffffff80087c72f0,param_2);
        lVar7 = 0;
        FUN_ffffff8008681820(lVar1);
        do {
          auVar8 = FUN_ffffff80083e23a8(param_1,param_2);
          uVar5 = auVar8._8_8_;
          uVar6 = auVar8._0_8_ & 0xffffffff;
          if (auVar8._0_4_ != 0) {
LAB_ffffff80083e28b8:
            FUN_ffffff8008681908(lVar1,uVar5);
            if (((int)uVar6 == 5) || ((int)uVar6 == -0x4a)) {
              FUN_ffffff80083e7c88
                        (param_1,s_read_problems_on_freshly_erased_P_ffffff80087c73a0,param_2);
              return 0xfffffffb;
            }
            goto LAB_ffffff80083e2808;
          }
          uVar3 = FUN_ffffff80083e0db8
                            (param_1,*(undefined8 *)(param_1 + 0x1270),param_2,0,
                             *(undefined4 *)(param_1 + 0x121c));
          uVar6 = (ulong)uVar3;
          uVar5 = 0xffffffff;
          if (uVar3 != 0) goto LAB_ffffff80083e28b8;
          iVar4 = FUN_ffffff80083e7a48
                            (*(undefined8 *)(param_1 + 0x1270),0xffffffff,
                             *(undefined4 *)(param_1 + 0x121c));
          if (iVar4 == 0) {
            uVar6 = 0xfffffffb;
            FUN_ffffff80083e7c88
                      (param_1,s_erased_PEB__d__but_a_non_0xFF_by_ffffff80087c7310,param_2);
            goto LAB_ffffff80083e2800;
          }
          bVar2 = (&DAT_ffffff80086f45f8)[lVar7];
          lVar7 = lVar7 + 1;
          FUN_ffffff8008270600
                    (*(undefined8 *)(param_1 + 0x1270),bVar2,(long)*(int *)(param_1 + 0x121c));
          uVar3 = FUN_ffffff80083e1ab0
                            (param_1,*(undefined8 *)(param_1 + 0x1270),param_2,0,
                             *(undefined4 *)(param_1 + 0x121c));
          uVar6 = (ulong)uVar3;
          uVar5 = (ulong)~(uint)bVar2;
          if (uVar3 != 0) goto LAB_ffffff80083e28b8;
          FUN_ffffff8008270600
                    (*(undefined8 *)(param_1 + 0x1270),uVar5,(long)*(int *)(param_1 + 0x121c));
          uVar3 = FUN_ffffff80083e0db8
                            (param_1,*(undefined8 *)(param_1 + 0x1270),param_2,0,
                             *(undefined4 *)(param_1 + 0x121c));
          uVar6 = (ulong)uVar3;
          uVar5 = (ulong)(uint)bVar2;
          if (uVar3 != 0) goto LAB_ffffff80083e28b8;
          iVar4 = FUN_ffffff80083e7a48
                            (*(undefined8 *)(param_1 + 0x1270),uVar5,
                             *(undefined4 *)(param_1 + 0x121c));
          if (iVar4 == 0) {
            uVar6 = 0xfffffffb;
            FUN_ffffff80083e7c88
                      (param_1,s_pattern__x_checking_failed_for_P_ffffff80087c7340,bVar2,param_2);
            goto LAB_ffffff80083e2800;
          }
        } while (lVar7 != 3);
        uVar6 = 3;
        FUN_ffffff80083e7ad0(param_1,s_PEB__d_passed_torture_test__do_n_ffffff80087c7368,param_2);
LAB_ffffff80083e2800:
        FUN_ffffff8008681908(lVar1);
LAB_ffffff80083e2808:
        iVar4 = (int)uVar6;
        if (iVar4 < 0) {
          return uVar6;
        }
      }
      uVar3 = FUN_ffffff80083e23a8(param_1,param_2);
      if (uVar3 == 0) {
        uVar3 = iVar4 + 1;
      }
      uVar5 = (ulong)uVar3;
    }
  }
  else {
    FUN_ffffff80083e7c88(param_1,s_read_only_mode_ffffff80087c6e38);
    uVar5 = 0xffffffe2;
  }
  return uVar5;
}

