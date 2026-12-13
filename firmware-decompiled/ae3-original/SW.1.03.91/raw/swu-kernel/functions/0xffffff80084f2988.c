// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084f2988
// address: 0xffffff80084f2988
// body: available
// range: 0xffffff80084f2988-0xffffff80084f2a93 inclusive
// range: 0xffffff80084f2a98-0xffffff80084f2adb inclusive
// range: 0xffffff80084f2ae0-0xffffff80084f2bd3 inclusive
// range: 0xffffff80084f2bd8-0xffffff80084f2be3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80084f2988(long param_1,long *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  code *pcVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  uint *puVar11;
  long lVar12;
  uint *puVar13;
  int iVar14;
  long lVar15;
  int local_10;
  int local_8;
  
  lVar12 = 0;
  iVar14 = 0;
  FUN_ffffff8008014090();
  lVar6 = param_2[9];
  bVar5 = *(byte *)(param_2[1] + 0x10);
  local_8 = (int)param_2[10];
  lVar15 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  do {
    puVar13 = (uint *)(&DAT_ffffff80089c07f8)[lVar12];
    if ((puVar13 != (uint *)0x0 && (int)lVar6 <= (int)lVar12) &&
       ((bVar5 == 0 || ((uint)bVar5 == *puVar13)))) {
      iVar8 = FUN_ffffff80084f25c0
                        (param_1,puVar13,*(undefined4 *)(*param_2 + 0x34),
                         *(undefined4 *)(param_2[1] + 8));
      if (iVar8 < 0) {
LAB_ffffff80084f2ba0:
        lVar12 = (long)(int)lVar12;
        goto LAB_ffffff80084f2a28;
      }
      puVar2 = puVar13 + 0x38;
      puVar11 = *(uint **)(puVar13 + 0x16) + -4;
      if (puVar2 == *(uint **)(puVar13 + 0x16)) {
        iVar14 = 0;
        local_8 = 0;
      }
      else {
        puVar3 = puVar13 + 0x6d;
        iVar14 = 0;
        do {
          while (lVar15 == *(long *)puVar11) {
            if (local_8 <= iVar14) {
              if (((*(int *)(param_1 + 0x7c) != 0) ||
                  (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x14)) ||
                 (piVar9 = (int *)FUN_ffffff800850eb20
                                            (param_1,*(undefined4 *)(*param_2 + 0x34),
                                             *(undefined4 *)(param_2[1] + 8),0x40,4,2),
                 piVar9 == (int *)0x0)) goto LAB_ffffff80084f2ba0;
              FUN_ffffff8008683f08(puVar3);
              uVar4 = *puVar13;
              *(undefined1 *)((long)piVar9 + 0x11) = 0;
              *(char *)(piVar9 + 4) = (char)uVar4;
              *(undefined2 *)((long)piVar9 + 0x12) = 0;
              uVar10 = *(undefined8 *)(puVar13 + 0x10);
              iVar8 = FUN_ffffff8008270990(uVar10);
              iVar8 = FUN_ffffff8008298b38(param_1,1,iVar8 + 1,uVar10);
              local_10 = (int)piVar9;
              if ((iVar8 < 0) || (iVar8 = FUN_ffffff80084eebb0(param_1,puVar11), iVar8 < 0)) {
                FUN_ffffff80086842f0(puVar3);
                if (piVar9 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80084f2bd4);
                  (*pcVar7)();
                }
                FUN_ffffff80084cc680(param_1,local_10 - (int)*(int **)(param_1 + 200));
                goto LAB_ffffff80084f2ba0;
              }
              FUN_ffffff80086842f0(puVar3);
              *piVar9 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - local_10
              ;
            }
            iVar14 = iVar14 + 1;
            puVar1 = puVar11 + 4;
            puVar11 = *(uint **)puVar1 + -4;
            if (puVar2 == *(uint **)puVar1) goto LAB_ffffff80084f2ad4;
          }
          puVar1 = puVar11 + 4;
          puVar11 = *(uint **)puVar1 + -4;
        } while (puVar2 != *(uint **)puVar1);
LAB_ffffff80084f2ad4:
        local_8 = 0;
      }
    }
    lVar12 = lVar12 + 1;
  } while (lVar12 != 3);
  lVar12 = 3;
LAB_ffffff80084f2a28:
  param_2[9] = lVar12;
  param_2[10] = (long)iVar14;
  return *(undefined4 *)(param_1 + 0x78);
}

