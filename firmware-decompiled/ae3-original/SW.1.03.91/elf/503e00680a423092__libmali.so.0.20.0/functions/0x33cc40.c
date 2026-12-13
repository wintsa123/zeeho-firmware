// 功能：功能未能确认；可见将 0 写入 param_3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0033cc40
// address: 0x33cc40
// body: available
// range: 0x33cc40-0x33cf8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033cc40(int param_1,int param_2,long *param_3,undefined8 param_4)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  size_t __n;
  long lVar16;
  byte bVar17;
  byte bVar18;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar12 = FUN_00334800(param_2,0x20);
    iVar10 = FUN_00334800(param_1,0x20);
    uVar14 = iVar10 + 0x3fU & 0xffffffc0;
    __n = (ulong)uVar14 * (uVar12 & 0xffffffff);
    iVar10 = FUN_003a5fa0(param_4,param_3,__n,6);
    if (iVar10 == 0) {
      *(short *)(param_3 + 2) = (short)(uVar12 & 0xffffffff);
      *(short *)((long)param_3 + 0x12) = (short)uVar14;
      uVar12 = 0;
      memset((void *)*param_3,0,__n);
      uVar14 = *(uint *)(param_3 + 4);
      if (uVar14 != 0) {
        do {
          if (*param_3 != 0) {
            lVar16 = param_3[3] + uVar12 * 0x10;
            uVar3 = *(uint *)(param_3[3] + uVar12 * 0x10);
            uVar2 = *(uint *)(lVar16 + 8);
            if (uVar3 <= uVar2) {
              if (*(uint *)(lVar16 + 4) <= *(uint *)(lVar16 + 0xc)) {
                uVar9 = *(ushort *)((long)param_3 + 0x12);
                uVar13 = (ulong)uVar9;
                uVar15 = *(uint *)(lVar16 + 4) >> 5;
                uVar6 = uVar3 >> 8;
                uVar4 = (ulong)uVar6;
                uVar7 = uVar2 >> 8;
                uVar5 = (ulong)uVar7;
                bVar18 = -(char)(1 << ((ulong)(uVar3 >> 5) & 7));
                bVar17 = (char)(1 << (ulong)((uVar2 >> 5 & 7) + 1)) - 1;
                bVar8 = uVar6 == uVar7;
                uVar2 = *(uint *)(lVar16 + 0xc) >> 5;
                lVar16 = *param_3 + (ulong)(uVar9 * uVar15);
                if (bVar8) {
                  bVar18 = bVar17 & bVar18;
                  bVar17 = bVar18;
                }
                uVar11 = (uint)uVar9;
                uVar3 = uVar7;
                if (uVar9 <= uVar7 && uVar7 != uVar11) {
                  uVar3 = uVar11;
                }
                uVar1 = (ulong)(uVar6 + 1);
                if (uVar11 < uVar6 + 1) {
                  uVar1 = uVar13;
                }
                uVar11 = uVar3 - (uint)uVar1;
                if (uVar3 < (uint)uVar1) {
                  uVar11 = 0;
                }
                if ((uVar15 <= uVar2) && (uVar15 < *(ushort *)(param_3 + 2))) {
                  if (uVar11 == 0) {
                    if (bVar8) {
                      do {
                        uVar15 = uVar15 + 1;
                        if (uVar6 < (uint)uVar13) {
                          *(byte *)(lVar16 + uVar4) = bVar18 | *(byte *)(lVar16 + uVar4);
                          uVar13 = (ulong)*(ushort *)((long)param_3 + 0x12);
                        }
                        lVar16 = lVar16 + uVar13;
                        if (uVar2 < uVar15) {
                          uVar14 = *(uint *)(param_3 + 4);
                          goto LAB_0033ce14;
                        }
                      } while (uVar15 < *(ushort *)(param_3 + 2));
                    }
                    else {
                      do {
                        uVar15 = uVar15 + 1;
                        if (uVar6 < (uint)uVar13) {
                          *(byte *)(lVar16 + uVar4) = bVar18 | *(byte *)(lVar16 + uVar4);
                          uVar13 = (ulong)*(ushort *)((long)param_3 + 0x12);
                        }
                        if (uVar7 < (uint)uVar13) {
                          *(byte *)(lVar16 + uVar5) = bVar17 | *(byte *)(lVar16 + uVar5);
                          uVar13 = (ulong)*(ushort *)((long)param_3 + 0x12);
                        }
                        lVar16 = lVar16 + uVar13;
                      } while ((uVar15 <= uVar2) && (uVar15 < *(ushort *)(param_3 + 2)));
                    }
                  }
                  else if (bVar8) {
                    do {
                      uVar15 = uVar15 + 1;
                      memset((void *)(lVar16 + uVar1),0xff,(ulong)uVar11);
                      uVar9 = *(ushort *)((long)param_3 + 0x12);
                      if (uVar6 < uVar9) {
                        *(byte *)(lVar16 + uVar4) = bVar18 | *(byte *)(lVar16 + uVar4);
                        uVar9 = *(ushort *)((long)param_3 + 0x12);
                      }
                      lVar16 = lVar16 + (ulong)uVar9;
                      if (uVar2 < uVar15) {
                        uVar14 = *(uint *)(param_3 + 4);
                        goto LAB_0033ce14;
                      }
                    } while (uVar15 < *(ushort *)(param_3 + 2));
                  }
                  else {
                    do {
                      uVar15 = uVar15 + 1;
                      memset((void *)(lVar16 + uVar1),0xff,(ulong)uVar11);
                      uVar9 = *(ushort *)((long)param_3 + 0x12);
                      if (uVar6 < uVar9) {
                        *(byte *)(lVar16 + uVar4) = bVar18 | *(byte *)(lVar16 + uVar4);
                        uVar9 = *(ushort *)((long)param_3 + 0x12);
                      }
                      if (uVar7 < uVar9) {
                        *(byte *)(lVar16 + uVar5) = bVar17 | *(byte *)(lVar16 + uVar5);
                        uVar9 = *(ushort *)((long)param_3 + 0x12);
                      }
                      lVar16 = lVar16 + (ulong)uVar9;
                      if (uVar2 < uVar15) {
                        uVar14 = *(uint *)(param_3 + 4);
                        goto LAB_0033ce14;
                      }
                    } while (uVar15 < *(ushort *)(param_3 + 2));
                  }
                  uVar14 = *(uint *)(param_3 + 4);
                }
LAB_0033ce14:
                *(undefined1 *)((long)param_3 + 0x15) = 1;
              }
            }
          }
          uVar2 = (int)uVar12 + 1;
          uVar12 = (ulong)uVar2;
        } while (uVar2 < uVar14);
      }
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined1 *)((long)param_3 + 0x16) = 1;
      return;
    }
  }
  *param_3 = 0;
  return;
}

