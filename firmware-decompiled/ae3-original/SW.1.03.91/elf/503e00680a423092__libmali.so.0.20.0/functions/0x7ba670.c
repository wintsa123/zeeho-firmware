// 功能：功能未能确认；通过 *param_1 + 0x70 处的函数指针间接调用。
// rea decompile_all
// name: FUN_007ba670
// address: 0x7ba670
// body: available
// range: 0x7ba670-0x7baadf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ba670(long *param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  uint uVar22;
  long local_20;
  ulong local_10;
  uint local_8;
  uint local_4;
  
  cVar9 = '\0';
  plVar19 = *(long **)(param_1[4] + 0x10);
  if (*(code **)(*param_1 + 0x70) != (code *)&LAB_007a8500) {
    cVar9 = (**(code **)(*param_1 + 0x70))();
  }
  lVar17 = param_1[6];
  iVar10 = (int)(param_1[7] - lVar17 >> 3) * -0x6eb3e453;
  if (iVar10 == 0) {
    return;
  }
  local_20 = 0;
  while( true ) {
    lVar21 = *(long *)(lVar17 + local_20);
    uVar1 = lVar17 + local_20;
    sVar5 = *(short *)(lVar21 + 0x18);
    uVar11 = (uint)sVar5;
    if (sVar5 < 0) break;
    if (sVar5 < 0) goto LAB_007ba8e0;
LAB_007ba714:
    uVar11 = (uint)*(ushort *)(lVar21 + 0x38);
    if (*(ushort *)(lVar21 + 0x38) != 0) {
      do {
        lVar17 = 0;
        uVar22 = 0;
        do {
          lVar13 = *(long *)(lVar21 + 0x20);
          lVar16 = *(long *)(lVar13 + lVar17);
          sVar5 = *(short *)(lVar16 + 0x18);
          if ((((10 < (ushort)(sVar5 - 0x21U)) && (10 < (ushort)(sVar5 - 8U))) && (sVar5 != 0xe1))
             && ((uVar14 = (uint)sVar5, (uVar14 & 0xfffffffb) != 1 &&
                 (uVar20 = param_1[6] + (long)*(int *)(lVar16 + 0x1c) * 0x128, uVar1 != uVar20)))) {
            uVar18 = 0;
            cVar8 = *(char *)(*(long *)(lVar16 + 0x28) +
                             (ulong)*(uint *)(lVar13 + lVar17 + 8) * 0x10);
            if ((uVar22 == 2) &&
               ((*(short *)(lVar21 + 0x18) == 0x2f &&
                (uVar2 = *(uint *)(*(long *)(lVar13 + 0x28) + 0x4c), -1 < (int)uVar2)))) {
              uVar3 = *(uint *)(lVar13 + 0x58);
              if (uVar14 == 0x30) {
                uVar18 = *(uint *)(*(long *)(*(long *)(lVar16 + 0x20) + 0x28) + 0x4c);
                if (uVar2 == uVar18) {
LAB_007ba9f0:
                  if ((uVar18 != 0) &&
                     (plVar12 = (long *)FUN_00b37160(param_1[3],uVar2,
                                                     *(undefined1 *)
                                                      (*(long *)(lVar16 + 0x28) +
                                                      (ulong)uVar3 * 0x10)),
                     -1 < *(char *)(*plVar12 + 0x1a))) {
                    uVar18 = 0;
                  }
                }
                else {
                  uVar18 = 0;
                }
              }
              else {
                if ((int)uVar14 < 0) {
                  uVar18 = 0;
                  lVar13 = *(long *)(param_1[2] + 8) +
                           (-(ulong)(~uVar14 >> 0x1f) & 0xffffffc000000000 | (ulong)~uVar14 << 6);
                  uVar14 = (uint)*(byte *)(lVar13 + 4);
                  if (uVar3 < uVar14) goto LAB_007ba84c;
                  uVar4 = *(ushort *)(*(long *)(lVar13 + 0x20) + (ulong)(uVar3 - uVar14) * 2);
                  uVar18 = (uint)uVar4;
                  if (uVar2 == uVar4) goto LAB_007ba9f0;
                }
                uVar18 = 0;
              }
            }
LAB_007ba84c:
            if (cVar8 == '\x01') {
              local_10 = uVar20 | 6;
              local_8 = 0;
              local_4 = (uint)(*(short *)(lVar16 + 0x18) != 2);
            }
            else {
              local_10 = uVar20 & 0xfffffffffffffff9;
              local_4 = (uint)*(ushort *)(uVar20 + 0xfa);
              local_8 = uVar18;
              if (cVar9 == '\0') {
                (**(code **)(*param_1 + 0x50))(param_1,lVar16,lVar21,uVar22,&local_10);
                pcVar15 = *(code **)(*plVar19 + 0xf0);
                if (pcVar15 != (code *)&LAB_005c4174) {
                  (*pcVar15)(plVar19,uVar20,uVar1,&local_10);
                }
              }
            }
            cVar8 = FUN_00ae15c0(uVar1,&local_10,1);
            if (((cVar8 == '\0') && ((local_10 >> 1 & 3) == 0)) && (1 < *(ushort *)(uVar20 + 0xf8)))
            {
              *(ushort *)(uVar20 + 0xf8) = *(ushort *)(uVar20 + 0xf8) - 1;
            }
          }
          uVar22 = uVar22 + 1;
          lVar17 = lVar17 + 0x28;
        } while (uVar22 != uVar11);
        if ((*(ushort *)(lVar21 + 0x38) == 0) ||
           (plVar12 = (long *)(lVar21 + 0x20),
           lVar17 = (ulong)(*(ushort *)(lVar21 + 0x38) - 1) * 0x28,
           lVar21 = *(long *)(*plVar12 + lVar17),
           *(char *)(*(long *)(lVar21 + 0x28) + (ulong)*(uint *)(*plVar12 + lVar17 + 8) * 0x10) !=
           'x')) break;
        sVar5 = *(short *)(lVar21 + 0x18);
LAB_007ba8dc:
        uVar11 = (uint)sVar5;
        if (-1 < (int)uVar11) goto LAB_007ba714;
LAB_007ba8e0:
        if (*(long *)(*(long *)(param_1[2] + 8) +
                      (-(ulong)(~uVar11 >> 0x1f) & 0xffffffc000000000 | (ulong)~uVar11 << 6) + 0x20)
            == 0) goto LAB_007ba714;
        *(byte *)(uVar1 + 0xfc) = *(byte *)(uVar1 + 0xfc) | 0x80;
        uVar11 = FUN_008cf54c(lVar21);
        if (uVar11 == 0) goto LAB_007ba714;
        while( true ) {
          uVar22 = uVar11 - 1;
          cVar8 = FUN_007c9144(lVar21,uVar22);
          if (cVar8 != '\0') break;
          if (uVar22 == 0) goto LAB_007ba714;
          uVar11 = uVar22;
        }
        if (uVar11 <= *(byte *)(*(long *)(param_1[2] + 8) +
                                (ulong)(uint)~(int)*(short *)(lVar21 + 0x18) * 0x40 + 4))
        goto LAB_007ba714;
        *(byte *)(uVar1 + 0xfc) = *(byte *)(uVar1 + 0xfc) | 0x40;
        uVar11 = (uint)*(ushort *)(lVar21 + 0x38);
        if (uVar11 == 0) break;
      } while( true );
    }
    local_20 = local_20 + 0x128;
    if (local_20 == (ulong)(iVar10 - 1) * 0x128 + 0x128) {
      return;
    }
    lVar17 = param_1[6];
  }
  uVar11 = ~(int)sVar5;
  lVar17 = *(long *)(param_1[2] + 8) +
           (-(ulong)(uVar11 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar11 << 6);
  uVar4 = *(ushort *)(lVar17 + 2);
  if (uVar4 != 0) {
    lVar13 = 0;
    uVar11 = 0;
    do {
      bVar6 = uVar11 <= uVar4;
      bVar7 = uVar4 != uVar11;
      uVar11 = uVar11 + 1;
      if ((bVar6 && bVar7) && ((*(uint *)(*(long *)(lVar17 + 0x28) + lVar13 + 4) & 1) != 0)) {
        *(byte *)(uVar1 + 0xfc) = *(byte *)(uVar1 + 0xfc) | 8;
        break;
      }
      lVar13 = lVar13 + 8;
    } while (uVar11 != uVar4);
  }
  if (((uint)*(undefined8 *)(lVar17 + 8) >> 0x16 & 1) != 0) {
    *(byte *)(uVar1 + 0xfc) = *(byte *)(uVar1 + 0xfc) | 0x10;
  }
  sVar5 = *(short *)(lVar21 + 0x18);
  goto LAB_007ba8dc;
}

