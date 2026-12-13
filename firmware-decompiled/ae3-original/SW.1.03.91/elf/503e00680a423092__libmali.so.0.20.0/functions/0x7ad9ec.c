// 功能：功能未能确认；通过 lVar11 + 0x138 处的函数指针间接调用。
// rea decompile_all
// name: FUN_007ad9ec
// address: 0x7ad9ec
// body: available
// range: 0x7ad9ec-0x7ade03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007ad9ec(long param_1,long *param_2)

{
  ulong *puVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  code *pcVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  
  if ((*(char *)(param_1 + 0x2c) != '\0') && (lVar16 = *param_2, lVar16 != 0)) {
    sVar5 = *(short *)(lVar16 + 0x18);
    if (sVar5 < 0) {
      uVar9 = ~(int)sVar5;
      if (uVar9 - 7 < 4) {
        return;
      }
      if (uVar9 == 0xe) {
        return;
      }
    }
    else if (sVar5 != 0x2f) {
      return;
    }
    puVar10 = (ulong *)param_2[4];
    puVar1 = puVar10 + (ulong)*(uint *)(param_2 + 5) * 2;
    for (; puVar10 != puVar1; puVar10 = puVar10 + 2) {
      if (((*puVar10 >> 1 & 3) == 0) &&
         (plVar13 = (long *)(*puVar10 & 0xfffffffffffffff8),
         *(int *)((long)plVar13 + 0xec) == (int)plVar13[0xf])) {
        lVar17 = *plVar13;
        sVar5 = *(short *)(lVar17 + 0x18);
        if (sVar5 < 0) {
          uVar9 = ~(int)sVar5;
          if (uVar9 != 9) {
            if ((uVar9 - 7 < 2) || (uVar9 == 10)) {
              plVar13 = *(long **)(param_1 + 0x50);
              lVar11 = *plVar13;
              bVar7 = **(byte **)(lVar17 + 0x28);
              if (*(code **)(lVar11 + 0x138) == (code *)&LAB_0062afdc) {
                plVar15 = (long *)plVar13[(long)(int)(uint)bVar7 + 0xa9];
              }
              else {
                plVar15 = (long *)(**(code **)(lVar11 + 0x138))(plVar13,bVar7);
                plVar13 = *(long **)(param_1 + 0x50);
                lVar11 = *plVar13;
              }
              pcVar14 = *(code **)(lVar11 + 0x140);
              uVar20 = (ulong)*(ushort *)(*plVar15 + 0x18);
              if (pcVar14 != (code *)&LAB_0062afe8) goto LAB_007addac;
              uVar9 = (uint)*(byte *)((long)plVar13 + (long)(int)(uint)bVar7 + 0x928);
              goto LAB_007adb1c;
            }
            uVar9 = (uint)*(byte *)(*(long *)(*(long *)(param_1 + 0x40) + 8) + (ulong)uVar9 * 0x40 +
                                   4);
            if (uVar9 != 0) {
              lVar11 = 0;
              uVar18 = 0;
              do {
                bVar7 = *(byte *)(*(long *)(lVar17 + 0x28) + lVar11);
                cVar6 = FUN_007c9144(lVar17,uVar18);
                if (cVar6 != '\0') {
                  plVar13 = *(long **)(param_1 + 0x50);
                  lVar12 = *plVar13;
                  uVar19 = (uint)bVar7;
                  if (*(code **)(lVar12 + 0x138) == (code *)&LAB_0062afdc) {
                    plVar15 = (long *)plVar13[(long)(int)uVar19 + 0xa9];
                  }
                  else {
                    plVar15 = (long *)(**(code **)(lVar12 + 0x138))(plVar13,bVar7);
                    plVar13 = *(long **)(param_1 + 0x50);
                    lVar12 = *plVar13;
                  }
                  uVar3 = *(ushort *)(*plVar15 + 0x18);
                  uVar2 = *(uint *)(*(long *)(param_1 + 0x78) + (ulong)uVar3 * 4);
                  if (*(code **)(lVar12 + 0x140) == (code *)&LAB_0062afe8) {
                    uVar8 = (uint)*(byte *)((long)plVar13 + (long)(int)uVar19 + 0x928);
                  }
                  else {
                    uVar8 = (**(code **)(lVar12 + 0x140))(plVar13,bVar7);
                    uVar8 = uVar8 & 0xff;
                  }
                  uVar20 = (ulong)uVar3;
                  if (uVar2 < uVar8) {
                    *(undefined4 *)(*(long *)(param_1 + 0x78) + uVar20 * 4) = 0;
                  }
                  else {
                    plVar13 = *(long **)(param_1 + 0x50);
                    if (*(code **)(*plVar13 + 0x140) == (code *)&LAB_0062afe8) {
                      bVar7 = *(byte *)((long)plVar13 + (long)(int)uVar19 + 0x928);
                    }
                    else {
                      bVar7 = (**(code **)(*plVar13 + 0x140))(plVar13,bVar7);
                    }
                    *(uint *)(*(long *)(param_1 + 0x78) + uVar20 * 4) =
                         *(int *)(*(long *)(param_1 + 0x78) + uVar20 * 4) - (uint)bVar7;
                  }
                }
                uVar18 = uVar18 + 1;
                lVar11 = lVar11 + 0x10;
              } while (uVar9 != uVar18);
            }
          }
        }
        else if (sVar5 == 0x30) {
          plVar13 = *(long **)(param_1 + 0x50);
          lVar11 = *plVar13;
          bVar7 = **(byte **)(lVar17 + 0x28);
          if (*(code **)(lVar11 + 0x138) == (code *)&LAB_0062afdc) {
            plVar15 = (long *)plVar13[(long)(int)(uint)bVar7 + 0xa9];
          }
          else {
            plVar15 = (long *)(**(code **)(lVar11 + 0x138))(plVar13,bVar7);
            plVar13 = *(long **)(param_1 + 0x50);
            lVar11 = *plVar13;
          }
          pcVar14 = *(code **)(lVar11 + 0x140);
          uVar20 = (ulong)*(ushort *)(*plVar15 + 0x18);
          if (pcVar14 == (code *)&LAB_0062afe8) {
            uVar9 = (uint)*(byte *)((long)plVar13 + (long)(int)(uint)bVar7 + 0x928);
          }
          else {
LAB_007addac:
            uVar9 = (*pcVar14)(plVar13,bVar7);
            uVar9 = uVar9 & 0xff;
          }
LAB_007adb1c:
          *(uint *)(*(long *)(param_1 + 0x78) + uVar20 * 4) =
               *(int *)(*(long *)(param_1 + 0x78) + uVar20 * 4) + uVar9;
        }
      }
    }
    if ((*(int *)((long)param_2 + 0xe4) != 0) && (*(short *)(lVar16 + 0x18) < 0)) {
      uVar9 = ~(int)*(short *)(lVar16 + 0x18);
      uVar3 = *(ushort *)(lVar16 + 0x3a);
      bVar7 = *(byte *)(*(long *)(*(long *)(param_1 + 0x40) + 8) +
                        (-(ulong)(uVar9 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar9 << 6) + 4);
      uVar20 = (ulong)bVar7;
      uVar9 = (uint)bVar7;
      while (uVar9 != uVar3) {
        bVar7 = *(byte *)(*(long *)(lVar16 + 0x28) + uVar20 * 0x10);
        if (((bVar7 != 0x78) && (bVar7 != 1)) &&
           (cVar6 = FUN_007c9144(lVar16,uVar20), cVar6 != '\0')) {
          plVar13 = *(long **)(param_1 + 0x50);
          lVar17 = *plVar13;
          uVar9 = (uint)bVar7;
          if (*(code **)(lVar17 + 0x138) == (code *)&LAB_0062afdc) {
            plVar15 = (long *)plVar13[(long)(int)uVar9 + 0xa9];
          }
          else {
            plVar15 = (long *)(**(code **)(lVar17 + 0x138))(plVar13,uVar9);
            plVar13 = *(long **)(param_1 + 0x50);
            lVar17 = *plVar13;
          }
          uVar4 = *(ushort *)(*plVar15 + 0x18);
          if (*(code **)(lVar17 + 0x140) == (code *)&LAB_0062afe8) {
            bVar7 = *(byte *)((long)plVar13 + (long)(int)uVar9 + 0x928);
          }
          else {
            bVar7 = (**(code **)(lVar17 + 0x140))(plVar13,uVar9);
          }
          *(uint *)(*(long *)(param_1 + 0x78) + (ulong)uVar4 * 4) =
               *(int *)(*(long *)(param_1 + 0x78) + (ulong)uVar4 * 4) + (uint)bVar7;
        }
        uVar9 = (int)uVar20 + 1;
        uVar20 = (ulong)uVar9;
      }
    }
  }
  return;
}

