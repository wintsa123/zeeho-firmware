// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// rea decompile_all
// name: FUN_0053ecc0
// address: 0x53ecc0
// body: available
// range: 0x53ecc0-0x53f02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x53ed98 to 0x53f360 FUN_0053f360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x53ee3c to 0x53f360 FUN_0053f360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0053ecc0(char *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
  undefined *puVar13;
  char *pcVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  
  pcVar14 = param_1;
  while( true ) {
    cVar2 = *pcVar14;
    while (cVar2 == ' ') {
      pcVar14 = pcVar14 + 1;
      cVar2 = *pcVar14;
    }
    uVar5 = FUN_0053ea40(pcVar14,0x2c);
    bVar1 = uVar5 == 0;
    if (bVar1) {
      uVar5 = FUN_0053ea40(pcVar14,0);
    }
    uVar6 = FUN_0053ea40(pcVar14,0x5f);
    if (uVar6 == 0) break;
    if (uVar5 <= uVar6) {
      uVar10 = 0x2c;
      pcVar8 = "Unexpected \'%c\' in permissions \'%s\'";
      pcVar14 = "In file: ../cdbg/src/mali_cdbg_control.c  line: 229";
      goto LAB_0053ed78;
    }
    uVar7 = FUN_0053ea40(pcVar14,0x20);
    if ((uVar5 < uVar7) || (uVar7 == 0)) {
      uVar7 = uVar5;
    }
    uVar7 = (uVar7 - uVar6) - 1;
    uVar11 = 0;
    puVar13 = &DAT_013b9e94;
    while( true ) {
      iVar3 = FUN_0053e6a0(puVar13,(char *)(uVar6 + 1),uVar7);
      if (iVar3 == 0) break;
      uVar4 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar4;
      puVar13 = puVar13 + 0xc;
      if (uVar4 == 5) goto LAB_0053edec;
    }
    uVar4 = (&DAT_013b9e90)[uVar11 * 3];
    if (uVar4 == 0) {
LAB_0053edec:
      pcVar9 = "Unrecognized feature name \'%.*s\' in permissions \'%s\'";
      pcVar8 = "In file: ../cdbg/src/mali_cdbg_control.c  line: 253";
      pcVar14 = (char *)(uVar6 + 1);
LAB_0053ee1c:
      uVar5 = FUN_0053f360(&DAT_011cafa8,&DAT_011caba0,pcVar8,"process_permissions",pcVar9,
                           uVar7 & 0xffffffff,pcVar14,param_1);
      return uVar5;
    }
    iVar3 = FUN_0053e6a0("ALL",pcVar14,3);
    if (iVar3 == 0) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_013dd450);
      bVar15 = (byte)uVar4;
      bVar16 = (byte)(uVar4 >> 8);
      bVar17 = (byte)(uVar4 >> 0x10);
      bVar18 = (byte)(uVar4 >> 0x18);
      _DAT_013dd3d0 =
           CONCAT17((byte)((ulong)_DAT_013dd3d0 >> 0x38) | bVar18,
                    CONCAT16((byte)((ulong)_DAT_013dd3d0 >> 0x30) | bVar17,
                             CONCAT15((byte)((ulong)_DAT_013dd3d0 >> 0x28) | bVar16,
                                      CONCAT14((byte)((ulong)_DAT_013dd3d0 >> 0x20) | bVar15,
                                               CONCAT13((byte)((ulong)_DAT_013dd3d0 >> 0x18) |
                                                        bVar18,CONCAT12((byte)((ulong)_DAT_013dd3d0
                                                                              >> 0x10) | bVar17,
                                                                        CONCAT11((byte)((ulong)
                                                  _DAT_013dd3d0 >> 8) | bVar16,
                                                  (byte)_DAT_013dd3d0 | bVar15)))))));
      DAT_013dd3d8 = CONCAT17((byte)((ulong)DAT_013dd3d8 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd3d8 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd3d8 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd3d8 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd3d8
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd3d8 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd3d8 >> 8) | bVar16
                                                           ,(byte)DAT_013dd3d8 | bVar15)))))));
      DAT_013dd3e0 = CONCAT17((byte)((ulong)DAT_013dd3e0 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd3e0 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd3e0 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd3e0 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd3e0
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd3e0 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd3e0 >> 8) | bVar16
                                                           ,(byte)DAT_013dd3e0 | bVar15)))))));
      DAT_013dd3e8 = CONCAT17((byte)((ulong)DAT_013dd3e8 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd3e8 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd3e8 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd3e8 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd3e8
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd3e8 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd3e8 >> 8) | bVar16
                                                           ,(byte)DAT_013dd3e8 | bVar15)))))));
      DAT_013dd3f0 = CONCAT17((byte)((ulong)DAT_013dd3f0 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd3f0 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd3f0 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd3f0 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd3f0
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd3f0 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd3f0 >> 8) | bVar16
                                                           ,(byte)DAT_013dd3f0 | bVar15)))))));
      DAT_013dd3f8 = CONCAT17((byte)((ulong)DAT_013dd3f8 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd3f8 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd3f8 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd3f8 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd3f8
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd3f8 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd3f8 >> 8) | bVar16
                                                           ,(byte)DAT_013dd3f8 | bVar15)))))));
      DAT_013dd400 = CONCAT17((byte)((ulong)DAT_013dd400 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd400 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd400 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd400 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd400
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd400 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd400 >> 8) | bVar16
                                                           ,(byte)DAT_013dd400 | bVar15)))))));
      DAT_013dd408 = CONCAT17((byte)((ulong)DAT_013dd408 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd408 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd408 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd408 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd408
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd408 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd408 >> 8) | bVar16
                                                           ,(byte)DAT_013dd408 | bVar15)))))));
      DAT_013dd410 = CONCAT17((byte)((ulong)DAT_013dd410 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd410 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd410 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd410 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd410
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd410 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd410 >> 8) | bVar16
                                                           ,(byte)DAT_013dd410 | bVar15)))))));
      DAT_013dd418 = CONCAT17((byte)((ulong)DAT_013dd418 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd418 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd418 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd418 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd418
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd418 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd418 >> 8) | bVar16
                                                           ,(byte)DAT_013dd418 | bVar15)))))));
      DAT_013dd420 = CONCAT17((byte)((ulong)DAT_013dd420 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd420 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd420 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd420 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd420
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd420 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd420 >> 8) | bVar16
                                                           ,(byte)DAT_013dd420 | bVar15)))))));
      DAT_013dd428 = CONCAT17((byte)((ulong)DAT_013dd428 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd428 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd428 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd428 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd428
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd428 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd428 >> 8) | bVar16
                                                           ,(byte)DAT_013dd428 | bVar15)))))));
      DAT_013dd440 = DAT_013dd440 | uVar4;
      DAT_013dd444 = DAT_013dd444 | uVar4;
      DAT_013dd448 = DAT_013dd448 | uVar4;
      DAT_013dd438 = CONCAT17((byte)((ulong)DAT_013dd438 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd438 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd438 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd438 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd438
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd438 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd438 >> 8) | bVar16
                                                           ,(byte)DAT_013dd438 | bVar15)))))));
      DAT_013dd430 = CONCAT17((byte)((ulong)DAT_013dd430 >> 0x38) | bVar18,
                              CONCAT16((byte)((ulong)DAT_013dd430 >> 0x30) | bVar17,
                                       CONCAT15((byte)((ulong)DAT_013dd430 >> 0x28) | bVar16,
                                                CONCAT14((byte)((ulong)DAT_013dd430 >> 0x20) |
                                                         bVar15,CONCAT13((byte)((ulong)DAT_013dd430
                                                                               >> 0x18) | bVar18,
                                                                         CONCAT12((byte)((ulong)
                                                  DAT_013dd430 >> 0x10) | bVar17,
                                                  CONCAT11((byte)((ulong)DAT_013dd430 >> 8) | bVar16
                                                           ,(byte)DAT_013dd430 | bVar15)))))));
    }
    else {
      uVar7 = uVar6 - (long)pcVar14;
      uVar12 = 0;
      pcVar8 = "UNKNOWN";
      while( true ) {
        iVar3 = FUN_0053e6a0(pcVar8,pcVar14,uVar7);
        if (iVar3 == 0) break;
        uVar12 = uVar12 + 1;
        pcVar8 = pcVar8 + 0x20;
        if (uVar12 == 0x1f) {
          pcVar9 = "Unrecognized module ID \'%.*s\' in permissions \'%s\'";
          pcVar8 = "In file: ../cdbg/src/mali_cdbg_control.c  line: 266";
          goto LAB_0053ee1c;
        }
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_013dd450);
      (&DAT_013dd3d0)[uVar12] = (&DAT_013dd3d0)[uVar12] | uVar4;
    }
    pcVar14 = (char *)(uVar5 + 1);
    uVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_013dd450);
    if (bVar1) {
      return (ulong)uVar4;
    }
  }
  if (*pcVar14 == '\0') {
    uVar10 = 0x2c;
    pcVar8 = "Trailing \'%c\' at end of permissions \'%s\'";
    pcVar14 = "In file: ../cdbg/src/mali_cdbg_control.c  line: 219";
  }
  else {
    uVar10 = 0x5f;
    pcVar8 = "Missing \'%c\' in permissions \'%s\'";
    pcVar14 = "In file: ../cdbg/src/mali_cdbg_control.c  line: 223";
  }
LAB_0053ed78:
  uVar5 = FUN_0053f360(&DAT_011cafa8,&DAT_011caba0,pcVar14,"process_permissions",pcVar8,uVar10,
                       param_1);
  return uVar5;
}

