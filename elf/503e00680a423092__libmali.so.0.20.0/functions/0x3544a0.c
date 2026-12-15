// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_003544a0
// address: 0x3544a0
// body: available
// range: 0x3544a0-0x35460f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x35460c to 0x2092c0 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003544a0(long param_1,byte param_2,byte *param_3,long param_4)

{
  pthread_mutex_t *__mutex;
  uint *puVar1;
  ulong uVar2;
  byte *pbVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xa40);
  uVar12 = (ulong)param_2;
  puVar1 = &__mutex[2].__data.__count + uVar12 * 8;
  pthread_mutex_lock(__mutex);
  if (param_4 != 0) {
    uVar2 = uVar12 * 0x20 + 0x54;
    pbVar3 = param_3 + param_4 * 2;
    pcVar4 = __mutex->__size + uVar2;
    do {
      while( true ) {
        bVar8 = *param_3;
        uVar11 = (ulong)bVar8;
        lVar9 = uVar11 * 0x20;
        puVar1[bVar8 >> 5] = puVar1[bVar8 >> 5] | 1 << (ulong)(bVar8 & 0x1f);
        if ((lVar9 + 100U <= uVar2) || (uVar12 * 0x20 + 100 <= lVar9 + 0x54U)) break;
        param_3 = param_3 + 2;
        *puVar1 = *puVar1 | (&__mutex[2].__data.__count)[uVar11 * 8];
        (&__mutex[2].__data.__owner)[uVar12 * 8] =
             (&__mutex[2].__data.__owner)[uVar12 * 8] | (&__mutex[2].__data.__owner)[uVar11 * 8];
        uVar5 = *(uint *)&(&__mutex[2].__data.__list)[uVar12 * 2].__prev;
        (&__mutex[2].__data.__nusers)[uVar12 * 8] =
             (&__mutex[2].__data.__nusers)[uVar12 * 8] | (&__mutex[2].__data.__nusers)[uVar11 * 8];
        uVar6 = *(uint *)((long)&(&__mutex[2].__data.__list)[uVar12 * 2].__prev + 4);
        uVar7 = *(uint *)&(&__mutex[2].__data.__list)[uVar12 * 2].__next;
        (&__mutex[2].__data.__kind)[uVar12 * 8] =
             (&__mutex[2].__data.__kind)[uVar12 * 8] | (&__mutex[2].__data.__kind)[uVar11 * 8];
        (&__mutex[2].__data.__spins)[uVar12 * 8] =
             (&__mutex[2].__data.__spins)[uVar12 * 8] | (&__mutex[2].__data.__spins)[uVar11 * 8];
        *(uint *)&(&__mutex[2].__data.__list)[uVar12 * 2].__prev =
             uVar5 | *(uint *)&(&__mutex[2].__data.__list)[uVar11 * 2].__prev;
        *(uint *)((long)&(&__mutex[2].__data.__list)[uVar12 * 2].__prev + 4) =
             uVar6 | *(uint *)((long)&(&__mutex[2].__data.__list)[uVar11 * 2].__prev + 4);
        *(uint *)&(&__mutex[2].__data.__list)[uVar12 * 2].__next =
             uVar7 | *(uint *)&(&__mutex[2].__data.__list)[uVar11 * 2].__next;
        if (param_3 == pbVar3) goto LAB_003545fc;
      }
      uVar16 = *(undefined8 *)(__mutex->__size + lVar9 + 0x54U + 8);
      uVar15 = *(undefined8 *)(__mutex->__size + lVar9 + 0x54U);
      param_3 = param_3 + 2;
      uVar14 = *(undefined8 *)(pcVar4 + 8);
      uVar13 = *(undefined8 *)pcVar4;
      uVar18 = *(undefined8 *)(pcVar4 + 0x18);
      uVar17 = *(undefined8 *)(pcVar4 + 0x10);
      *(ulong *)(pcVar4 + 8) =
           CONCAT17((byte)((ulong)uVar16 >> 0x38) | (byte)((ulong)uVar14 >> 0x38),
                    CONCAT16((byte)((ulong)uVar16 >> 0x30) | (byte)((ulong)uVar14 >> 0x30),
                             CONCAT15((byte)((ulong)uVar16 >> 0x28) | (byte)((ulong)uVar14 >> 0x28),
                                      CONCAT14((byte)((ulong)uVar16 >> 0x20) |
                                               (byte)((ulong)uVar14 >> 0x20),
                                               CONCAT13((byte)((ulong)uVar16 >> 0x18) |
                                                        (byte)((ulong)uVar14 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar16 >> 0x10) |
                                                                 (byte)((ulong)uVar14 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar16 >> 8)
                                                                          | (byte)((ulong)uVar14 >>
                                                                                  8),
                                                                          (byte)uVar16 |
                                                                          (byte)uVar14)))))));
      *(ulong *)pcVar4 =
           CONCAT17((byte)((ulong)uVar15 >> 0x38) | (byte)((ulong)uVar13 >> 0x38),
                    CONCAT16((byte)((ulong)uVar15 >> 0x30) | (byte)((ulong)uVar13 >> 0x30),
                             CONCAT15((byte)((ulong)uVar15 >> 0x28) | (byte)((ulong)uVar13 >> 0x28),
                                      CONCAT14((byte)((ulong)uVar15 >> 0x20) |
                                               (byte)((ulong)uVar13 >> 0x20),
                                               CONCAT13((byte)((ulong)uVar15 >> 0x18) |
                                                        (byte)((ulong)uVar13 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar15 >> 0x10) |
                                                                 (byte)((ulong)uVar13 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar15 >> 8)
                                                                          | (byte)((ulong)uVar13 >>
                                                                                  8),
                                                                          (byte)uVar15 |
                                                                          (byte)uVar13)))))));
      uVar14 = *(undefined8 *)(__mutex->__size + lVar9 + 0x6c);
      uVar13 = *(undefined8 *)(__mutex->__size + lVar9 + 100);
      *(ulong *)(pcVar4 + 0x18) =
           CONCAT17((byte)((ulong)uVar14 >> 0x38) | (byte)((ulong)uVar18 >> 0x38),
                    CONCAT16((byte)((ulong)uVar14 >> 0x30) | (byte)((ulong)uVar18 >> 0x30),
                             CONCAT15((byte)((ulong)uVar14 >> 0x28) | (byte)((ulong)uVar18 >> 0x28),
                                      CONCAT14((byte)((ulong)uVar14 >> 0x20) |
                                               (byte)((ulong)uVar18 >> 0x20),
                                               CONCAT13((byte)((ulong)uVar14 >> 0x18) |
                                                        (byte)((ulong)uVar18 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar14 >> 0x10) |
                                                                 (byte)((ulong)uVar18 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar14 >> 8)
                                                                          | (byte)((ulong)uVar18 >>
                                                                                  8),
                                                                          (byte)uVar14 |
                                                                          (byte)uVar18)))))));
      *(ulong *)(pcVar4 + 0x10) =
           CONCAT17((byte)((ulong)uVar13 >> 0x38) | (byte)((ulong)uVar17 >> 0x38),
                    CONCAT16((byte)((ulong)uVar13 >> 0x30) | (byte)((ulong)uVar17 >> 0x30),
                             CONCAT15((byte)((ulong)uVar13 >> 0x28) | (byte)((ulong)uVar17 >> 0x28),
                                      CONCAT14((byte)((ulong)uVar13 >> 0x20) |
                                               (byte)((ulong)uVar17 >> 0x20),
                                               CONCAT13((byte)((ulong)uVar13 >> 0x18) |
                                                        (byte)((ulong)uVar17 >> 0x18),
                                                        CONCAT12((byte)((ulong)uVar13 >> 0x10) |
                                                                 (byte)((ulong)uVar17 >> 0x10),
                                                                 CONCAT11((byte)((ulong)uVar13 >> 8)
                                                                          | (byte)((ulong)uVar17 >>
                                                                                  8),
                                                                          (byte)uVar13 |
                                                                          (byte)uVar17)))))));
    } while (param_3 != pbVar3);
  }
LAB_003545fc:
  iVar10 = pthread_mutex_unlock(__mutex);
  return iVar10;
}

