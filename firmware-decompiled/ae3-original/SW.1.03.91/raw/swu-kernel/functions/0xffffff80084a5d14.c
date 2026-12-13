// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80084a5d14
// address: 0xffffff80084a5d14
// body: available
// range: 0xffffff80084a5d14-0xffffff80084a5ed3 inclusive
// range: 0xffffff80084a5ed8-0xffffff80084a5ff3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084a5d14(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x230);
  uVar3 = FUN_ffffff800846cbc8(uVar11,param_2,0,0,0);
  if ((int)uVar3 < 0) {
    FUN_ffffff8008371618
              (*(undefined8 *)(param_1 + 0x18),s_ASoC__Property___s__does_not_exi_ffffff80087deb08,
               param_2);
    uVar11 = 0xffffffea;
  }
  else if ((uVar3 & 1) == 0) {
    iVar1 = (int)uVar3 >> 1;
    if (iVar1 == 0) {
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x18),s_ASoC__Property___s_s_length_is_z_ffffff80087dea68
                 ,param_2);
      uVar11 = 0xffffffea;
    }
    else {
      lVar6 = FUN_ffffff80083798c8(*(undefined8 *)(param_1 + 0x18),(long)iVar1 * 0x140,0x24080c0);
      if (lVar6 != 0) {
        iVar9 = 0;
        lVar10 = lVar6;
        while( true ) {
          iVar4 = FUN_ffffff800846cbc8(uVar11,param_2,&uStack_10,1,iVar9);
          uVar2 = uStack_10;
          if (0 < iVar4) {
            iVar4 = 0;
          }
          if (iVar4 != 0) {
            FUN_ffffff8008371618
                      (*(undefined8 *)(param_1 + 0x18),
                       s_ASoC__Property___s__index__d_rea_ffffff80087deb88,param_2,iVar9);
            return 0xffffffea;
          }
          iVar4 = 0;
          lVar8 = -0x7ff7901c30;
          iVar5 = FUN_ffffff8008270a20(uStack_10,s_Microphone_ffffff80087deaf8,10);
          while (iVar5 != 0) {
            iVar4 = iVar4 + 1;
            if (iVar4 == 4) {
              FUN_ffffff8008371618
                        (*(undefined8 *)(param_1 + 0x18),
                         s_ASoC__DAPM_widget___s__is_not_su_ffffff80087debb8,uVar2);
              return 0xffffffea;
            }
            uVar12 = *(undefined8 *)(lVar8 + 8);
            lVar8 = lVar8 + 0x140;
            uVar7 = FUN_ffffff8008270990(uVar12);
            iVar5 = FUN_ffffff8008270a20(uVar2,uVar12,uVar7);
          }
          FUN_ffffff8008270300(lVar10,&DAT_ffffff80086fe290 + (long)iVar4 * 0x140,0x140);
          iVar4 = FUN_ffffff800846cbc8(uVar11,param_2,&local_8,1,iVar9 + 1);
          if (0 < iVar4) {
            iVar4 = 0;
          }
          if (iVar4 != 0) break;
          iVar9 = iVar9 + 2;
          *(undefined8 *)(lVar10 + 8) = local_8;
          lVar10 = lVar10 + 0x140;
          if (iVar1 << 1 == iVar9) {
            *(long *)(param_1 + 0x188) = lVar6;
            *(int *)(param_1 + 400) = iVar1;
            return 0;
          }
        }
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_1 + 0x18),
                   s_ASoC__Property___s__index__d_rea_ffffff80087deb88,param_2,iVar9 + 1);
        return 0xffffffea;
      }
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x18),
                 s_ASoC__Could_not_allocate_memory_f_ffffff80087deb58);
      uVar11 = 0xfffffff4;
    }
  }
  else {
    FUN_ffffff8008371618
              (*(undefined8 *)(param_1 + 0x18),s_ASoC__Property___s__length_is_no_ffffff80087deb30,
               param_2);
    uVar11 = 0xffffffea;
  }
  return uVar11;
}

