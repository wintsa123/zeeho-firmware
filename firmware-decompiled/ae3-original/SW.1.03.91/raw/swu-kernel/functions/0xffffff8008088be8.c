// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008088be8
// address: 0xffffff8008088be8
// body: available
// range: 0xffffff8008088be8-0xffffff8008088cab inclusive
// range: 0xffffff8008088cb0-0xffffff8008088e8b inclusive
// range: 0xffffff8008088e90-0xffffff8008088ed3 inclusive
// range: 0xffffff8008088ed8-0xffffff8008088feb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008088be8(ulong param_1,undefined8 param_2)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  
  FUN_ffffff8008014090();
  uVar14 = param_1;
  if (*(int *)(param_1 + 0x2a8) == *(int *)(param_1 + 0x490)) {
    uVar13 = param_1 + (long)DAT_ffffff80089bd99c * 0x280;
LAB_ffffff8008088c3c:
    if (uVar13 <= param_1) goto LAB_ffffff8008088cb0;
  }
  else {
    *(int *)(param_1 + 0x490) = *(int *)(param_1 + 0x2a8);
    uVar13 = param_1 + (long)DAT_ffffff80089bd99c * 0x280;
    uVar11 = *(ulong *)(param_1 + (long)(DAT_ffffff80089bd998 + -1) * 8 + 0x280);
    if (uVar11 < uVar13) {
      do {
        uVar10 = FUN_ffffff8008683c10(uVar11);
        lVar2 = *(long *)(uVar11 + 0x38);
        uVar13 = uVar11;
        if (lVar2 == *(long *)(uVar11 + 0x40)) {
LAB_ffffff8008088fa0:
          FUN_ffffff8008684008(uVar13,uVar10);
        }
        else {
          *(long *)(uVar11 + 0x38) = *(long *)(uVar11 + 0x40);
          FUN_ffffff8008684008(uVar11,uVar10);
          if (lVar2 == 0) {
            uVar12 = *(ulong *)(uVar11 + 0x48);
            for (uVar13 = *(ulong *)(uVar11 + 0x60); uVar13 != 0; uVar13 = *(ulong *)(uVar13 + 0x60)
                ) {
              uVar10 = FUN_ffffff8008683c10(uVar13);
              if (*(ulong *)(uVar13 + 0x38) != 0) {
                *(ulong *)(uVar13 + 0x38) = *(ulong *)(uVar13 + 0x38) | uVar12;
                goto LAB_ffffff8008088fa0;
              }
              *(ulong *)(uVar13 + 0x38) = uVar12;
              FUN_ffffff8008684008(uVar13,uVar10);
              uVar12 = *(ulong *)(uVar13 + 0x48);
            }
          }
        }
        uVar11 = uVar11 + 0x280;
        uVar13 = param_1 + (long)DAT_ffffff80089bd99c * 0x280;
      } while (uVar11 < uVar13);
      goto LAB_ffffff8008088c3c;
    }
    if (uVar13 <= param_1) {
      return;
    }
  }
  do {
    uVar10 = FUN_ffffff8008683c10(uVar14);
    if ((*(long *)(uVar14 + 0x30) != 0) && (DAT_ffffff8008a8b52a == '\0')) {
      DAT_ffffff8008a8b52a = 1;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff8008088cac);
      (*pcVar7)();
    }
    *(undefined8 *)(uVar14 + 0x30) = *(undefined8 *)(uVar14 + 0x38);
    uVar11 = uVar14 + 0x280;
    FUN_ffffff8008684008(uVar14,uVar10);
    uVar13 = param_1 + (long)DAT_ffffff80089bd99c * 0x280;
    uVar14 = uVar11;
  } while (uVar11 < uVar13);
LAB_ffffff8008088cb0:
  uVar14 = *(ulong *)(param_1 + (long)(DAT_ffffff80089bd998 + -1) * 8 + 0x280);
  if (uVar14 < uVar13) {
    do {
      uVar10 = FUN_ffffff8008683c10(uVar14);
      iVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)*(int *)(uVar14 + 0x50));
      if (*(int *)(uVar14 + 0x54) < iVar8) {
        uVar11 = 0xffffffffffffffff;
        uVar13 = 0;
      }
      else {
        uVar13 = 0;
        do {
          lVar6 = tpidr_el1;
          lVar2 = *(long *)(param_1 + 0x298) + (&DAT_ffffff80089be8c8)[iVar8];
          if (*(int *)(&DAT_ffffff8008978018 + lVar6) == iVar8) {
            uVar13 = uVar13 | *(ulong *)(lVar2 + 0x28);
          }
          else {
            puVar1 = (uint *)(&DAT_ffffff800897cc2c + (&DAT_ffffff80089be8c8)[iVar8]);
            Hint_Prefetch(puVar1,2,0,1);
            do {
              uVar3 = *puVar1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar5) {
                *puVar1 = uVar3;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            uVar11 = *(ulong *)(lVar2 + 0x28);
            if (((uVar3 & 1) == 0) || ((uVar11 & *(ulong *)(uVar14 + 0x28)) == 0)) {
              uVar13 = uVar13 | uVar11;
            }
          }
          iVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar8 + 1));
        } while (iVar8 <= *(int *)(uVar14 + 0x54));
        uVar11 = ~uVar13;
      }
      uVar11 = uVar11 & *(ulong *)(uVar14 + 0x30);
      if (*(long **)(uVar14 + 0x68) != (long *)(uVar14 + 0x68)) {
        *(undefined8 *)(uVar14 + 0x80) = *(undefined8 *)(uVar14 + 0x68);
      }
      FUN_ffffff8008684008(uVar14,uVar10);
      iVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)*(int *)(uVar14 + 0x50));
      if (iVar8 <= *(int *)(uVar14 + 0x54)) {
        do {
          uVar12 = 1L << ((ulong)(uint)(iVar8 - *(int *)(uVar14 + 0x50)) & 0x3f);
          if ((uVar12 & uVar11) != 0) {
            while (iVar9 = FUN_ffffff80080a9550(iVar8,param_2,param_1,0), iVar9 != 0) {
              uVar10 = FUN_ffffff8008683c10(uVar14);
              if ((uVar12 & *(ulong *)(uVar14 + 0x28)) == 0) {
                if ((uVar12 & *(ulong *)(uVar14 + 0x30)) == 0) goto LAB_ffffff8008088f04;
LAB_ffffff8008088f08:
                FUN_ffffff8008684008(uVar14,uVar10);
                goto LAB_ffffff8008088df4;
              }
              if ((uVar12 & *(ulong *)(uVar14 + 0x30)) == 0) {
LAB_ffffff8008088f04:
                uVar11 = uVar11 & (uVar12 ^ 0xffffffffffffffff);
                goto LAB_ffffff8008088f08;
              }
              FUN_ffffff8008684008(uVar14,uVar10);
              FUN_ffffff8008683040(1);
            }
            uVar11 = uVar11 & (uVar12 ^ 0xffffffffffffffff);
          }
LAB_ffffff8008088df4:
          iVar8 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar8 + 1));
        } while (iVar8 <= *(int *)(uVar14 + 0x54));
      }
      if ((uVar13 | uVar11) != 0) {
        FUN_ffffff8008088658(param_1,uVar14,uVar13 | uVar11,0);
      }
      uVar14 = uVar14 + 0x280;
    } while (uVar14 < param_1 + (long)DAT_ffffff80089bd99c * 0x280);
  }
  return;
}

