// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00b0265c
// address: 0xb0265c
// body: available
// range: 0xb0265c-0xb02963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0265c(long param_1)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  short sVar4;
  ushort uVar5;
  bool bVar6;
  char cVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  char *pcVar16;
  long lVar17;
  long *plVar18;
  
  lVar9 = *(long *)(param_1 + 0x78);
  lVar17 = *(long *)(lVar9 + 0x148);
  do {
    if (lVar9 + 0x140 == lVar17) {
      return;
    }
    for (puVar15 = *(ulong **)(lVar17 + 0x20); (ulong *)(lVar17 + 0x18) != puVar15;
        puVar15 = (ulong *)puVar15[1]) {
      sVar4 = *(short *)puVar15[3];
      if (((ushort)(sVar4 - 0x11U) < 2) || ((ushort)(sVar4 - 0xcU) < 2)) goto LAB_00b026d0;
      if ((sVar4 == 1) &&
         (pcVar16 = (char *)puVar15[5], ((uint)*(undefined8 *)(pcVar16 + 0x30) >> 3 & 1) != 0)) {
LAB_00b02754:
        pcVar2 = pcVar16 + (ulong)(uint)puVar15[6] * 0x20;
        for (; pcVar2 != pcVar16; pcVar16 = pcVar16 + 0x20) {
          if (((*pcVar16 == '\x05') && (-1 < *(int *)(pcVar16 + 0x10))) &&
             (plVar18 = *(long **)(*(long *)(param_1 + 0x100) + (long)*(int *)(pcVar16 + 0x10) * 8),
             (int)plVar18[1] != 0)) {
            uVar5 = *(ushort *)((long)puVar15 + 0x36);
            puVar14 = puVar15;
            puVar8 = puVar15;
            if ((uVar5 >> 2 & 1) != 0) {
              do {
                puVar8 = (ulong *)(*puVar8 & 0xfffffffffffffff8);
              } while ((*(ushort *)((long)puVar8 + 0x36) >> 2 & 1) != 0);
            }
            while ((uVar5 >> 3 & 1) != 0) {
              uVar5 = *(ushort *)((long)puVar14[1] + 0x36);
              puVar14 = (ulong *)puVar14[1];
            }
            while ((puVar8 != (ulong *)puVar14[1] && ((ushort)(*(short *)puVar8[3] - 0xcU) < 2))) {
              puVar8 = (ulong *)puVar8[1];
            }
            uVar3 = *(uint *)(*(long *)(param_1 + 0x508) + 0x100);
            lVar11 = *(long *)(*(long *)(param_1 + 0x508) + 0xf0);
            if (uVar3 == 0) {
LAB_00b02944:
              lVar13 = lVar11 + (ulong)uVar3 * 0x10;
            }
            else {
              uVar10 = (ulong)(((uint)((ulong)puVar8 >> 4) & 0xfffffff ^ (uint)puVar8 >> 9) &
                              uVar3 - 1);
              lVar13 = lVar11 + uVar10 * 0x10;
              puVar14 = *(ulong **)(lVar11 + uVar10 * 0x10);
              if (puVar8 != puVar14) {
                if (puVar14 != (ulong *)&DAT_fffffffffffffff8) {
                  iVar12 = 1;
                  do {
                    uVar1 = (int)uVar10 + iVar12;
                    iVar12 = iVar12 + 1;
                    uVar10 = (ulong)(uVar1 & uVar3 - 1);
                    lVar13 = lVar11 + uVar10 * 0x10;
                    puVar14 = *(ulong **)(lVar11 + uVar10 * 0x10);
                    if (puVar8 == puVar14) goto LAB_00b02830;
                  } while (puVar14 != (ulong *)&DAT_fffffffffffffff8);
                }
                goto LAB_00b02944;
              }
            }
LAB_00b02830:
            lVar11 = FUN_009f8ac0(plVar18,*(undefined8 *)(lVar13 + 8));
            if (lVar11 == *plVar18 + (ulong)*(uint *)(plVar18 + 1) * 0x18) {
              *(undefined4 *)(plVar18 + 9) = 0;
              *(undefined4 *)(plVar18 + 1) = 0;
              if (DAT_013bb55c == '\0') {
                FUN_01002ae4(&PTR_s_stack_coloring_013bb540);
              }
              do {
                cVar7 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(0x13bb558,0x10);
                if (bVar6) {
                  cVar7 = ExclusiveMonitorsStatus();
                  DAT_013bb558 = DAT_013bb558 + 1;
                }
              } while (cVar7 != '\0');
            }
          }
        }
      }
      else {
        if (((*(ushort *)((long)puVar15 + 0x36) & 0xc) != 0) &&
           ((*(ushort *)((long)puVar15 + 0x36) & 4) == 0)) {
          cVar7 = FUN_00a59d64(puVar15,0x20000,1);
          if (cVar7 == '\0') goto LAB_00b02884;
LAB_00b02750:
          pcVar16 = (char *)puVar15[5];
          goto LAB_00b02754;
        }
        if ((*(ulong *)((short *)puVar15[3] + 4) >> 0x11 & 1) != 0) goto LAB_00b02750;
LAB_00b02884:
        if ((*(short *)puVar15[3] == 1) &&
           (pcVar16 = (char *)puVar15[5], ((uint)*(undefined8 *)(pcVar16 + 0x30) >> 4 & 1) != 0))
        goto LAB_00b02754;
        if (((*(ushort *)((long)puVar15 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)puVar15 + 0x36) & 4) != 0)) {
          if ((*(ulong *)((short *)puVar15[3] + 4) >> 0x12 & 1) != 0) goto LAB_00b02750;
        }
        else {
          cVar7 = FUN_00a59d64(puVar15,0x40000,1);
          if (cVar7 != '\0') goto LAB_00b02750;
        }
      }
LAB_00b026d0:
      if (((uint)*puVar15 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar15 + 0x36) >> 3 & 1) != 0) {
          puVar15 = (ulong *)puVar15[1];
        }
      }
    }
    lVar17 = *(long *)(lVar17 + 8);
  } while( true );
}

