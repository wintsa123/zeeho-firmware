// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d3d544
// address: 0xd3d544
// body: available
// range: 0xd3d544-0xd3dda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00d3d544(long param_1,long param_2,undefined8 *param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  uint uVar19;
  undefined8 *puVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_4 != 0) {
    uVar17 = *param_3;
    FUN_00ecdb60(param_2);
    uVar8 = FUN_00efe4a4();
    lVar9 = FUN_00e4323c(uVar17,uVar8,6);
    cVar7 = FUN_00d3d4a4();
    if ((((cVar7 != '\0') && (0x10 < *(byte *)(lVar9 + 0x10))) &&
        ((*(char *)(param_2 + 0x10) == 'O' || (*(char *)(param_2 + 0x10) == '\x1d')))) &&
       ((param_2 != lVar9 &&
        (cVar7 = FUN_00d75954(lVar9,1,1,param_2,param_4,1,param_5,0x14), cVar7 == '\0')))) {
      lVar1 = -0x48;
      if (*(char *)(param_2 + 0x10) != '\x1d') {
        lVar1 = -0x18;
      }
      puVar18 = (undefined8 *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
      if (puVar18 == (undefined8 *)(param_2 + lVar1)) {
        uVar14 = 0;
      }
      else {
        uVar21 = 1;
        bVar4 = true;
        uVar14 = 4;
        do {
          uVar3 = uVar21 - 1;
          if (*(char *)(*(long *)*puVar18 + 8) == '\x0f') {
            if (uVar21 == 0) {
              cVar7 = FUN_00ed1710(param_2,0x16);
LAB_00d3d764:
              if (cVar7 == '\0') goto LAB_00d3d9f0;
            }
            else {
              lVar11 = -0x48;
              if (*(char *)(param_2 + 0x10) != '\x1d') {
                lVar11 = -0x18;
              }
              if (*(char *)(param_2 + 0x17) < '\0') {
                lVar12 = FUN_00f0bbd4(param_2);
                if (*(char *)(param_2 + 0x17) < '\0') {
                  auVar22 = FUN_00f0bbd4(param_2);
                  lVar13 = auVar22._0_8_ + auVar22._8_8_;
                }
                else {
                  lVar13 = 0;
                }
                if ((int)(lVar13 - lVar12 >> 4) != 0) {
                  if (-1 < *(char *)(param_2 + 0x17)) goto LAB_00d3da84;
                  lVar12 = FUN_00f0bbd4(param_2);
                  iVar2 = *(int *)(lVar12 + 8);
                  if (-1 < *(char *)(param_2 + 0x17)) goto LAB_00d3daf8;
                  auVar22 = FUN_00f0bbd4(param_2);
                  lVar11 = lVar11 + (ulong)(uint)(*(int *)(auVar22._0_8_ + auVar22._8_8_ + -4) -
                                                 iVar2) * -0x18;
                }
              }
              if (uVar21 < (int)((long)(lVar11 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) *
                                                 0x18) >> 3) * -0x55555555 + 1U) {
                cVar7 = FUN_00ed1770(param_2,uVar3,0x16);
                goto LAB_00d3d764;
              }
              plVar10 = (long *)FUN_00f0bbd4(param_2);
              if (*(char *)(param_2 + 0x17) < '\0') {
                FUN_00f0bbd4(param_2);
              }
              for (; (uVar19 = *(uint *)(plVar10 + 1), uVar3 < uVar19 ||
                     (*(uint *)((long)plVar10 + 0xc) <= uVar3)); plVar10 = plVar10 + 2) {
              }
              if (*(int *)(*plVar10 + 8) == 0) {
                cVar7 = *(char *)(**(long **)(param_2 +
                                             (ulong)uVar19 * 0x18 +
                                             ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18
                                             + (ulong)(uVar3 - uVar19) * 0x18) + 8) == '\x0f';
                goto LAB_00d3d764;
              }
LAB_00d3d9f0:
              lVar11 = -0x48;
              if (*(char *)(param_2 + 0x10) != '\x1d') {
                lVar11 = -0x18;
              }
              if (*(char *)(param_2 + 0x17) < '\0') {
                lVar12 = FUN_00f0bbd4(param_2);
                if (*(char *)(param_2 + 0x17) < '\0') {
                  auVar22 = FUN_00f0bbd4(param_2);
                  lVar13 = auVar22._0_8_ + auVar22._8_8_;
                }
                else {
                  lVar13 = 0;
                }
                if ((int)(lVar13 - lVar12 >> 4) != 0) {
                  if (-1 < *(char *)(param_2 + 0x17)) goto LAB_00d3da84;
                  lVar12 = FUN_00f0bbd4(param_2);
                  iVar2 = *(int *)(lVar12 + 8);
                  if (-1 < *(char *)(param_2 + 0x17)) goto LAB_00d3daf8;
                  auVar22 = FUN_00f0bbd4(param_2);
                  lVar11 = lVar11 + (ulong)(uint)(*(int *)(auVar22._0_8_ + auVar22._8_8_ + -4) -
                                                 iVar2) * -0x18;
                }
              }
              if ((uVar3 < (uint)((int)((long)(lVar11 + ((ulong)*(uint *)(param_2 + 0x14) &
                                                        0xfffffff) * 0x18) >> 3) * -0x55555555)) &&
                 (cVar7 = FUN_00ed1770(param_2,uVar3,6), cVar7 == '\0')) goto LAB_00d3d674;
            }
            puVar16 = *(undefined8 **)(param_1 + 8);
            puVar20 = *(undefined8 **)(param_1 + 0x10);
            local_50 = *puVar18;
            local_48 = 0xffffffffffffffff;
            local_40 = 0;
            local_38 = 0;
            local_30 = 0;
            local_20 = 0xffffffffffffffff;
            local_18 = 0;
            local_10 = 0;
            local_8 = 0;
            local_28 = lVar9;
            if (puVar20 != puVar16) {
              do {
                cVar7 = (**(code **)(*(long *)*puVar16 + 0x18))
                                  ((long *)*puVar16,&local_50,&local_28);
                if (cVar7 != '\x01') {
                  if ((cVar7 == '\x03') || (bVar4 = false, cVar7 != '\0')) goto LAB_00d3d7ec;
                  goto LAB_00d3d674;
                }
                puVar16 = puVar16 + 1;
              } while (puVar20 != puVar16);
            }
            bVar4 = false;
LAB_00d3d7ec:
            if (uVar21 == 0) {
              cVar7 = FUN_00ed1710(param_2,0x24);
              if (cVar7 != '\0') goto LAB_00d3d674;
              cVar7 = FUN_00ed1710(param_2,0x25);
              if (cVar7 != '\0') goto LAB_00d3d96c;
              cVar7 = FUN_00ed1710(param_2,0x24);
joined_r0x00d3d9b8:
              if (cVar7 == '\0') {
                return 7;
              }
            }
            else {
              lVar11 = -0x48;
              if (*(char *)(param_2 + 0x10) != '\x1d') {
                lVar11 = -0x18;
              }
              if (*(char *)(param_2 + 0x17) < '\0') {
                lVar12 = FUN_00f0bbd4(param_2);
                if (*(char *)(param_2 + 0x17) < '\0') {
                  auVar22 = FUN_00f0bbd4(param_2);
                  lVar13 = auVar22._0_8_ + auVar22._8_8_;
                }
                else {
                  lVar13 = 0;
                }
                if ((int)(lVar13 - lVar12 >> 4) != 0) {
                  if (-1 < *(char *)(param_2 + 0x17)) goto LAB_00d3da84;
                  lVar12 = FUN_00f0bbd4(param_2);
                  iVar2 = *(int *)(lVar12 + 8);
                  if (-1 < *(char *)(param_2 + 0x17)) goto LAB_00d3daf8;
                  auVar22 = FUN_00f0bbd4(param_2);
                  lVar11 = lVar11 + (ulong)(uint)(*(int *)(auVar22._0_8_ + auVar22._8_8_ + -4) -
                                                 iVar2) * -0x18;
                }
              }
              if (uVar21 < (int)((long)(lVar11 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) *
                                                 0x18) >> 3) * -0x55555555 + 1U) {
                cVar7 = FUN_00ed1770(param_2,uVar3,0x24);
                if (cVar7 != '\0') goto LAB_00d3d674;
                uVar14 = (uint)*(byte *)(param_2 + 0x17);
              }
              else {
                lVar11 = FUN_00f0bbd4(param_2);
                uVar14 = (uint)*(byte *)(param_2 + 0x17);
                if ((char)*(byte *)(param_2 + 0x17) < '\0') {
                  FUN_00f0bbd4(param_2);
                  uVar14 = (uint)*(byte *)(param_2 + 0x17);
                }
                for (; (uVar3 < *(uint *)(lVar11 + 8) || (*(uint *)(lVar11 + 0xc) <= uVar3));
                    lVar11 = lVar11 + 0x10) {
                }
              }
              bVar6 = *(char *)(param_2 + 0x10) != '\x1d';
              lVar11 = -0x48;
              if (bVar6) {
                lVar11 = -0x18;
              }
              uVar19 = 2;
              if (bVar6) {
                uVar19 = 0;
              }
              if (uVar14 >> 7 != 0) {
                lVar12 = FUN_00f0bbd4(param_2);
                if (*(char *)(param_2 + 0x17) < '\0') {
                  auVar22 = FUN_00f0bbd4(param_2);
                  lVar13 = auVar22._0_8_ + auVar22._8_8_;
                }
                else {
                  lVar13 = 0;
                }
                if ((int)(lVar13 - lVar12 >> 4) != 0) {
                  if (-1 < *(char *)(param_2 + 0x17)) goto LAB_00d3da84;
                  lVar11 = FUN_00f0bbd4(param_2);
                  iVar2 = *(int *)(lVar11 + 8);
                  if (-1 < *(char *)(param_2 + 0x17)) goto LAB_00d3daf8;
                  auVar22 = FUN_00f0bbd4(param_2);
                  lVar11 = (ulong)uVar19 * -0x18 + -0x18 +
                           (ulong)(uint)(*(int *)(auVar22._0_8_ + auVar22._8_8_ + -4) - iVar2) *
                           -0x18;
                }
              }
              if ((int)((long)(lVar11 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * 0x18) >> 3)
                  * -0x55555555 + 1U <= uVar21) {
                plVar10 = (long *)FUN_00f0bbd4(param_2);
                if (*(char *)(param_2 + 0x17) < '\0') {
                  FUN_00f0bbd4(param_2);
                }
                for (; (uVar14 = *(uint *)(plVar10 + 1), uVar3 < uVar14 ||
                       (*(uint *)((long)plVar10 + 0xc) <= uVar3)); plVar10 = plVar10 + 2) {
                }
                if (*(int *)(*plVar10 + 8) == 0) {
                  cVar7 = *(char *)(**(long **)(param_2 +
                                               (ulong)uVar14 * 0x18 +
                                               ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) *
                                               -0x18 + (ulong)(uVar3 - uVar14) * 0x18) + 8) ==
                          '\x0f';
                  goto LAB_00d3d968;
                }
LAB_00d3dbb8:
                uVar14 = 2;
                if (*(char *)(param_2 + 0x10) != '\x1d') {
                  uVar14 = 0;
                }
                if (*(char *)(param_2 + 0x17) < '\0') {
                  lVar11 = FUN_00f0bbd4(param_2);
                  if (-1 < *(char *)(param_2 + 0x17)) {
                    if ((int)(-lVar11 >> 4) != 0) {
LAB_00d3da84:
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(1000,0xd3da90);
                      (*pcVar5)();
                    }
                    goto LAB_00d3dbdc;
                  }
                  auVar22 = FUN_00f0bbd4(param_2);
                  if ((int)((auVar22._0_8_ + auVar22._8_8_) - lVar11 >> 4) == 0) goto LAB_00d3dbdc;
                  if (-1 < *(char *)(param_2 + 0x17)) goto LAB_00d3da84;
                  lVar11 = FUN_00f0bbd4(param_2);
                  iVar2 = *(int *)(lVar11 + 8);
                  if (-1 < *(char *)(param_2 + 0x17)) {
LAB_00d3daf8:
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1000,0xd3db04);
                    (*pcVar5)();
                  }
                  auVar22 = FUN_00f0bbd4(param_2);
                  uVar15 = (ulong)(uint)(*(int *)(auVar22._0_8_ + auVar22._8_8_ + -4) - iVar2);
                }
                else {
LAB_00d3dbdc:
                  uVar15 = 0;
                }
                if ((int)((long)((ulong)uVar14 * -0x18 + -0x18 + uVar15 * -0x18 +
                                ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * 0x18) >> 3) *
                    -0x55555555 + 1U <= uVar21) {
                  lVar9 = FUN_00f0bbd4(param_2);
                  if (*(char *)(param_2 + 0x17) < '\0') {
                    FUN_00f0bbd4(param_2);
                  }
                  for (; (uVar3 < *(uint *)(lVar9 + 8) || (*(uint *)(lVar9 + 0xc) <= uVar3));
                      lVar9 = lVar9 + 0x10) {
                  }
                  return 7;
                }
                cVar7 = FUN_00ed1770(param_2,uVar3,0x24);
                goto joined_r0x00d3d9b8;
              }
              cVar7 = FUN_00ed1770(param_2,uVar3,0x25);
LAB_00d3d968:
              if (cVar7 == '\0') goto LAB_00d3dbb8;
            }
LAB_00d3d96c:
            uVar14 = 5;
          }
LAB_00d3d674:
          puVar18 = puVar18 + 3;
          uVar21 = uVar21 + 1;
        } while (puVar18 != (undefined8 *)(param_2 + lVar1));
        if (!bVar4) {
          return uVar14 | 4;
        }
      }
      return uVar14 & 1;
    }
  }
  return 7;
}

