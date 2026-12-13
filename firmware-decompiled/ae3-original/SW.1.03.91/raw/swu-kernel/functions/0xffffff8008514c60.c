// 功能：功能未能确认；检查条件 param_4 < 2。
// rea decompile_all
// name: FUN_ffffff8008514c60
// address: 0xffffff8008514c60
// body: available
// range: 0xffffff8008514c60-0xffffff8008514e2b inclusive
// range: 0xffffff8008514e30-0xffffff8008514e7b inclusive
// range: 0xffffff8008514e80-0xffffff8008514ebb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008514c60(long param_1,long *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar10 = param_2[1];
  lVar12 = DAT_ffffff80089c0a48 + (long)param_3 * 0x108;
  lVar8 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  if (param_4 < 2) {
    lVar11 = param_2[0xb];
    if (lVar11 == 0) {
      lVar11 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x38);
      if (lVar11 == 0) {
        return 0xfffffff4;
      }
      param_2[0xb] = lVar11;
    }
    if (param_4 == 0) {
      FUN_ffffff8008287c68(lVar12,lVar11);
    }
    uVar3 = FUN_ffffff8008287f88(lVar11);
    uVar7 = (ulong)uVar3;
    if (uVar3 != 0 && uVar3 != 0xfffffff5) {
LAB_ffffff8008514d78:
      lVar9 = 1;
      FUN_ffffff8008288138(lVar11);
      goto LAB_ffffff8008514d2c;
    }
    do {
      while( true ) {
        uVar7 = FUN_ffffff8008287d30(lVar11);
        if (uVar7 == 0) {
          FUN_ffffff8008288138(lVar11);
          goto LAB_ffffff8008514dc4;
        }
        if (0xfffffffffffff000 < uVar7) break;
        if (lVar8 == *(long *)(uVar7 + 0x30)) {
          uVar1 = *(undefined4 *)(param_2[1] + 8);
          uVar2 = *(undefined4 *)(*param_2 + 0x34);
          uVar4 = FUN_ffffff80084c3c38();
          iVar6 = FUN_ffffff8008514af0(uVar7,param_1,lVar10 + 0x18,uVar2,uVar1,uVar4);
          if (iVar6 < 0) {
            uVar7 = 1;
            goto LAB_ffffff8008514d78;
          }
        }
      }
    } while ((int)uVar7 == -0xb);
    lVar9 = 1;
    FUN_ffffff8008288138(lVar11);
    if ((int)uVar7 != 0) goto LAB_ffffff8008514d2c;
LAB_ffffff8008514dc4:
    FUN_ffffff8008287cd0(lVar11);
    FUN_ffffff8008683c80(0xffffff8008ad7020);
    lVar12 = *(long *)(lVar12 + 0xc0);
  }
  else {
    FUN_ffffff8008683c80(0xffffff8008ad7020);
    lVar12 = *(long *)(lVar12 + 0xc0);
  }
  if ((lVar12 == 0) || (lVar12 = lVar12 + -0x18, lVar12 == 0)) {
    lVar9 = 2;
    uVar7 = 0;
  }
  else {
    iVar6 = 2;
    do {
      if ((*(long *)(lVar12 + 0x70) == 0) && (lVar8 == *(long *)(lVar12 + 0x30))) {
        if (param_4 <= iVar6) {
          uVar1 = *(undefined4 *)(param_2[1] + 8);
          uVar2 = *(undefined4 *)(*param_2 + 0x34);
          uVar4 = FUN_ffffff80084c3c38(lVar12);
          iVar5 = FUN_ffffff8008514af0(lVar12,param_1,lVar10 + 0x18,uVar2,uVar1,uVar4);
          if (iVar5 < 0) {
            lVar9 = (long)iVar6;
            uVar7 = 1;
            goto LAB_ffffff8008514d24;
          }
        }
        lVar12 = *(long *)(lVar12 + 0x18);
        iVar6 = iVar6 + 1;
      }
      else {
        lVar12 = *(long *)(lVar12 + 0x18);
      }
    } while ((lVar12 != 0) && (lVar12 = lVar12 + -0x18, lVar12 != 0));
    lVar9 = (long)iVar6;
    uVar7 = 0;
  }
LAB_ffffff8008514d24:
  FUN_ffffff8008684100(0xffffff8008ad7020);
LAB_ffffff8008514d2c:
  param_2[9] = lVar9;
  return uVar7 & 0xffffffff;
}

