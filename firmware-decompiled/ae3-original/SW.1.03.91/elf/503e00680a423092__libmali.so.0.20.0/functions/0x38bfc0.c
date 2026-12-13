// 功能：功能未能确认；检查条件 param_3 == 4。
// rea decompile_all
// name: FUN_0038bfc0
// address: 0x38bfc0
// body: available
// range: 0x38bfc0-0x38c4b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0038bfc0(long param_1,uint *param_2,uint param_3,uint param_4,uint *param_5,uint *param_6,
            uint param_7,int param_8)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  void *__s;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  size_t __n;
  int iVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[1] = param_3;
  param_2[2] = param_4;
  param_2[6] = param_7;
  uVar14 = *param_5;
  if ((param_4 != 6) && (param_5 != param_6)) {
    uVar14 = uVar14 + *param_6;
  }
  __n = (ulong)(uVar14 + 1) * 0x28;
  __s = (void *)FUN_003a45c0(param_1 + 0x84f90,__n);
  *(void **)(param_2 + 4) = __s;
  uVar8 = 2;
  if (__s != (void *)0x0) {
    memset(__s,0,__n);
    uVar14 = *param_5;
    if (uVar14 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      uVar15 = 0;
      lVar16 = (ulong)param_3 * 4;
      do {
        lVar13 = *(long *)(*(long *)(param_5 + 2) + uVar15 * 8);
        if (*(int *)(lVar13 + lVar16) != -1) {
          lVar6 = FUN_00386200(lVar13);
          if ((lVar6 == 0) || (*(char *)(lVar13 + 0x91) != '\0')) {
            lVar6 = (ulong)uVar11 * 0x28;
            uVar11 = uVar11 + 1;
            *(long *)(*(long *)(param_2 + 4) + lVar6) = lVar13;
            *(undefined4 *)(*(long *)(param_2 + 4) + lVar6 + 8) = *(undefined4 *)(lVar13 + 0x44);
            *(undefined4 *)(*(long *)(param_2 + 4) + lVar6 + 0xc) = *(undefined4 *)(lVar13 + lVar16)
            ;
            *(undefined4 *)(*(long *)(param_2 + 4) + lVar6 + 0x10) = 0xffffffff;
            pcVar1 = "NULL";
            if (*(char **)(lVar13 + 0x50) != (char *)0x0) {
              pcVar1 = *(char **)(lVar13 + 0x50);
            }
            *(char **)(*(long *)(param_2 + 4) + lVar6 + 0x18) = pcVar1;
            *(char **)(*(long *)(param_2 + 4) + lVar6 + 0x20) = "";
          }
          else {
            uVar14 = *(uint *)(lVar13 + 0x18);
            uVar10 = 0;
            iVar12 = *(int *)(lVar13 + lVar16);
            if (uVar14 != 0) {
              do {
                lVar6 = (ulong)uVar11 * 0x28;
                lVar7 = *(long *)(*(long *)(lVar13 + 0x20) + uVar10 * 8);
                uVar9 = (int)uVar10 + 1;
                uVar10 = (ulong)uVar9;
                iVar5 = *(int *)(lVar7 + 0x44);
                if (((((param_3 & 0xfffffffd) == 1 || param_4 == 5) &&
                     (*(char *)(lVar7 + 0x85) != '\0')) || ((iVar5 != 0x47 && (iVar5 != 0x41)))) &&
                   ((iVar5 - 0x46U < 2 || (iVar5 - 0x40U < 2)))) {
                  uVar11 = uVar11 + 1;
                  *(long *)(*(long *)(param_2 + 4) + lVar6) = lVar7;
                  *(int *)(*(long *)(param_2 + 4) + lVar6 + 8) = iVar5;
                  *(int *)(*(long *)(param_2 + 4) + lVar6 + 0xc) = iVar12 + *(int *)(lVar7 + 0x38);
                  *(undefined4 *)(*(long *)(param_2 + 4) + lVar6 + 0x10) = 0xffffffff;
                  pcVar1 = "NULL";
                  if (*(char **)(lVar7 + 0x50) != (char *)0x0) {
                    pcVar1 = *(char **)(lVar7 + 0x50);
                  }
                  *(char **)(*(long *)(param_2 + 4) + lVar6 + 0x18) = pcVar1;
                  *(char **)(*(long *)(param_2 + 4) + lVar6 + 0x20) = "";
                  uVar14 = *(uint *)(lVar13 + 0x18);
                }
              } while (uVar9 < uVar14);
            }
          }
          uVar14 = *param_5;
        }
        uVar9 = (int)uVar15 + 1;
        uVar15 = (ulong)uVar9;
      } while (uVar9 < uVar14);
    }
    if ((param_6 != (uint *)0x0) && (uVar14 = *param_6, uVar14 != 0)) {
      uVar15 = 0;
      do {
        while( true ) {
          lVar16 = *(long *)(*(long *)(param_6 + 2) + uVar15 * 8);
          iVar12 = *(int *)(lVar16 + (ulong)param_4 * 4);
          if (iVar12 != -1) break;
LAB_0038c2b0:
          uVar9 = (int)uVar15 + 1;
          uVar15 = (ulong)uVar9;
          if (uVar14 <= uVar9) goto LAB_0038c2bc;
        }
        lVar13 = FUN_00386200(lVar16);
        if (lVar13 != 0) {
          iVar12 = iVar12 + *(int *)(lVar13 + (ulong)param_4 * 4);
          lVar16 = lVar13;
        }
        iVar5 = *(int *)(lVar16 + 0x44);
        if ((((iVar5 == 0x46) || (iVar5 == 0x40)) || (iVar5 == 0x41)) || (iVar5 == 0x47)) {
LAB_0038c3e8:
          if (uVar11 == 0) goto LAB_0038c434;
          lVar13 = *(long *)(param_2 + 4);
          uVar14 = 0;
          do {
            bVar3 = *(int *)(lVar13 + (ulong)uVar14 * 0x28 + 8) != iVar5;
            uVar9 = 0xffffffff;
            if (!bVar3) {
              uVar9 = uVar14;
            }
            bVar2 = uVar14 == 0xffffffff;
            uVar14 = uVar14 + 1;
          } while ((bVar3 || bVar2) && (uVar14 < uVar11));
LAB_0038c280:
          if (uVar9 != 0xffffffff) {
            *(int *)(lVar13 + (ulong)uVar9 * 0x28 + 0x10) = iVar12;
            pcVar1 = "NULL";
            if (*(char **)(lVar16 + 0x50) != (char *)0x0) {
              pcVar1 = *(char **)(lVar16 + 0x50);
            }
            *(char **)(*(long *)(param_2 + 4) + (ulong)uVar9 * 0x28 + 0x20) = pcVar1;
            uVar14 = *param_6;
            goto LAB_0038c2b0;
          }
        }
        else {
          if (param_3 == 4) {
            if (iVar5 == 0x21) {
              iVar5 = 0x3b;
              goto LAB_0038c3e8;
            }
            if (iVar5 == 0x3b) {
              uVar14 = *param_6;
              goto LAB_0038c2b0;
            }
          }
          if (uVar11 != 0) {
            uVar14 = 0;
            lVar13 = *(long *)(param_2 + 4);
            if (param_8 == 7) {
              uVar10 = 0;
              do {
                cVar4 = FUN_00383800(*(undefined8 *)(lVar13 + uVar10 * 0x28),lVar16);
                uVar14 = (uint)uVar10;
                lVar13 = *(long *)(param_2 + 4);
                uVar9 = 0xffffffff;
                if (cVar4 != '\0') {
                  uVar9 = uVar14;
                }
                uVar10 = (ulong)(uVar14 + 1);
              } while ((cVar4 == '\0' || uVar14 == 0xffffffff) && (uVar14 + 1 < uVar11));
            }
            else {
              do {
                lVar6 = *(long *)(lVar13 + (ulong)uVar14 * 0x28);
                iVar5 = *(int *)(lVar6 + 0x5c);
                if (iVar5 == -1) {
                  iVar5 = FUN_0053e6a0(*(undefined8 *)(lVar6 + 0x50),*(undefined8 *)(lVar16 + 0x50),
                                       0x400);
                  bVar3 = iVar5 == 0;
                  lVar13 = *(long *)(param_2 + 4);
                }
                else {
                  bVar3 = iVar5 == *(int *)(lVar16 + 0x5c);
                }
                bVar2 = uVar14 == 0xffffffff;
                uVar9 = 0xffffffff;
                if (bVar3) {
                  uVar9 = uVar14;
                }
                uVar14 = uVar14 + 1;
              } while ((!bVar3 || bVar2) && (uVar14 < uVar11));
            }
            goto LAB_0038c280;
          }
LAB_0038c434:
          lVar13 = *(long *)(param_2 + 4);
        }
        lVar6 = (ulong)uVar11 * 0x28;
        uVar9 = (int)uVar15 + 1;
        uVar15 = (ulong)uVar9;
        uVar11 = uVar11 + 1;
        *(long *)(lVar13 + lVar6) = lVar16;
        *(undefined4 *)(*(long *)(param_2 + 4) + lVar6 + 8) = *(undefined4 *)(lVar16 + 0x44);
        *(undefined4 *)(*(long *)(param_2 + 4) + lVar6 + 0xc) = 0xffffffff;
        *(int *)(*(long *)(param_2 + 4) + lVar6 + 0x10) = iVar12;
        *(char **)(*(long *)(param_2 + 4) + lVar6 + 0x18) = "";
        pcVar1 = "NULL";
        if (*(char **)(lVar16 + 0x50) != (char *)0x0) {
          pcVar1 = *(char **)(lVar16 + 0x50);
        }
        *(char **)(*(long *)(param_2 + 4) + lVar6 + 0x20) = pcVar1;
        uVar14 = *param_6;
      } while (uVar9 < uVar14);
    }
LAB_0038c2bc:
    *param_2 = uVar11;
    uVar8 = 0;
  }
  return uVar8;
}

