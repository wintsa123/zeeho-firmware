// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_002143a8
// address: 0x2143a8
// body: available
// range: 0x2143a8-0x21492b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_002143a8(undefined8 *param_1,long param_2,long param_3,long param_4,char param_5)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  char local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  void *local_10;
  uint local_8;
  
  if (*(char *)(param_1 + 3) != '\0') {
    local_20 = **(char **)(param_2 + 0x28);
    local_18 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
    if (((byte)(local_20 - 4U) < 3) &&
       (cVar5 = FUN_007f5ac4(param_1[1],0x8d,CONCAT71(uStack_1f,local_20),local_18), cVar5 != '\0'))
    {
      lVar6 = param_3;
      if ((*(short *)(param_3 + 0x18) == 0x82) &&
         (*(short *)(**(long **)(param_3 + 0x20) + 0x18) == 0x88)) {
        lVar6 = param_4;
        param_4 = param_3;
      }
      lVar12 = lVar6;
      if ((*(short *)(param_4 + 0x18) == 0x82) &&
         (*(short *)(**(long **)(param_4 + 0x20) + 0x18) == 0x86)) {
        lVar12 = param_4;
        param_4 = lVar6;
      }
      bVar2 = false;
      if (*(short *)(lVar12 + 0x18) == 0x82) {
        if ((*(long *)(lVar12 + 0x30) == 0) || (*(long *)(*(long *)(lVar12 + 0x30) + 0x20) != 0))
        goto LAB_002143e0;
        lVar6 = (*(long **)(lVar12 + 0x20))[5];
        sVar1 = *(short *)(lVar6 + 0x18);
        if ((sVar1 != 10) && (sVar1 != 0x21)) goto LAB_002143e0;
        lVar6 = *(long *)(lVar6 + 0x50);
        puVar7 = *(undefined8 **)(lVar6 + 0x18);
        if (0x40 < *(uint *)(lVar6 + 0x20)) {
          puVar7 = (undefined8 *)*puVar7;
        }
        if ((puVar7 != (undefined8 *)0xff00) && (puVar7 != (undefined8 *)0xffff)) goto LAB_002143e0;
        lVar12 = **(long **)(lVar12 + 0x20);
        bVar2 = true;
      }
      bVar3 = false;
      if (*(short *)(param_4 + 0x18) == 0x82) {
        if ((*(long *)(param_4 + 0x30) == 0) || (*(long *)(*(long *)(param_4 + 0x30) + 0x20) != 0))
        goto LAB_002143e0;
        lVar6 = (*(long **)(param_4 + 0x20))[5];
        sVar1 = *(short *)(lVar6 + 0x18);
        if ((sVar1 != 10) && (sVar1 != 0x21)) goto LAB_002143e0;
        lVar6 = *(long *)(lVar6 + 0x50);
        puVar7 = *(undefined8 **)(lVar6 + 0x18);
        if (0x40 < *(uint *)(lVar6 + 0x20)) {
          puVar7 = (undefined8 *)*puVar7;
        }
        if (puVar7 != (undefined8 *)0xff) goto LAB_002143e0;
        param_4 = **(long **)(param_4 + 0x20);
        bVar3 = true;
      }
      lVar6 = lVar12;
      if ((*(short *)(lVar12 + 0x18) == 0x88) && (*(short *)(param_4 + 0x18) == 0x86)) {
        lVar6 = param_4;
        param_4 = lVar12;
      }
      if (((((*(short *)(lVar6 + 0x18) == 0x86) && (*(short *)(param_4 + 0x18) == 0x88)) &&
           (*(long *)(lVar6 + 0x30) != 0)) &&
          ((*(long *)(*(long *)(lVar6 + 0x30) + 0x20) == 0 && (*(long *)(param_4 + 0x30) != 0)))) &&
         (*(long *)(*(long *)(param_4 + 0x30) + 0x20) == 0)) {
        plVar11 = *(long **)(lVar6 + 0x20);
        lVar6 = plVar11[5];
        if ((*(short *)(lVar6 + 0x18) != 10) && (*(short *)(lVar6 + 0x18) != 0x21)) {
          lVar6 = 0;
        }
        plVar10 = *(long **)(param_4 + 0x20);
        lVar12 = plVar10[5];
        if ((*(short *)(lVar12 + 0x18) != 10) && (*(short *)(lVar12 + 0x18) != 0x21)) {
          lVar12 = 0;
        }
        if ((lVar12 != 0) && (lVar6 != 0)) {
          puVar7 = *(undefined8 **)(*(long *)(lVar6 + 0x50) + 0x18);
          if (0x40 < *(uint *)(*(long *)(lVar6 + 0x50) + 0x20)) {
            puVar7 = (undefined8 *)*puVar7;
          }
          if (puVar7 == (undefined8 *)&DAT_00000008) {
            puVar7 = *(undefined8 **)(*(long *)(lVar12 + 0x50) + 0x18);
            if (0x40 < *(uint *)(*(long *)(lVar12 + 0x50) + 0x20)) {
              puVar7 = (undefined8 *)*puVar7;
            }
            if (puVar7 == (undefined8 *)&DAT_00000008) {
              uVar14 = plVar11[1];
              lVar6 = *plVar11;
              uVar15 = (ulong)*(uint *)(plVar11 + 1);
              if ((!bVar2) && (*(short *)(lVar6 + 0x18) == 0x82)) {
                if ((*(long *)(lVar6 + 0x30) == 0) ||
                   (*(long *)(*(long *)(lVar6 + 0x30) + 0x20) != 0)) goto LAB_002143e0;
                plVar11 = *(long **)(lVar6 + 0x20);
                sVar1 = *(short *)(plVar11[5] + 0x18);
                if ((sVar1 != 10) && (sVar1 != 0x21)) goto LAB_002143e0;
                lVar6 = *(long *)(plVar11[5] + 0x50);
                puVar7 = *(undefined8 **)(lVar6 + 0x18);
                if (0x40 < *(uint *)(lVar6 + 0x20)) {
                  puVar7 = (undefined8 *)*puVar7;
                }
                if (puVar7 != (undefined8 *)0xff) goto LAB_002143e0;
                uVar15 = (ulong)*(uint *)(plVar11 + 1);
                bVar2 = true;
                lVar6 = *plVar11;
                uVar14 = uVar14 & 0xffffffff00000000;
              }
              uVar9 = plVar10[1];
              lVar12 = *plVar10;
              uVar16 = (ulong)*(uint *)(plVar10 + 1);
              if ((!bVar3) && (*(short *)(lVar12 + 0x18) == 0x82)) {
                if ((*(long *)(lVar12 + 0x30) == 0) ||
                   (*(long *)(*(long *)(lVar12 + 0x30) + 0x20) != 0)) goto LAB_002143e0;
                plVar11 = *(long **)(lVar12 + 0x20);
                sVar1 = *(short *)(plVar11[5] + 0x18);
                if ((sVar1 != 10) && (sVar1 != 0x21)) goto LAB_002143e0;
                lVar12 = *(long *)(plVar11[5] + 0x50);
                puVar7 = *(undefined8 **)(lVar12 + 0x18);
                if (0x40 < *(uint *)(lVar12 + 0x20)) {
                  puVar7 = (undefined8 *)*puVar7;
                }
                if ((puVar7 != (undefined8 *)0xff00) && (puVar7 != (undefined8 *)0xffff))
                goto LAB_002143e0;
                uVar16 = (ulong)*(uint *)(plVar11 + 1);
                bVar3 = true;
                lVar12 = *plVar11;
                uVar9 = uVar9 & 0xffffffff00000000;
              }
              if ((lVar12 == lVar6) && ((int)uVar16 == (int)uVar15)) {
                uVar8 = FUN_0062f470(&local_20);
                uVar4 = (uint)uVar8;
                if ((0x10 < uVar4) && (param_5 != '\0')) {
                  if (!bVar2) goto LAB_002143e0;
                  if (!bVar3) {
                    uVar13 = *param_1;
                    FUN_007c41e4(&local_10,uVar8,uVar4 - 0x10);
                    cVar5 = FUN_007cf4f0(uVar13,lVar12,uVar9 & 0xffffffff00000000 | uVar16,&local_10
                                         ,0);
                    if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
                      operator_delete__(local_10);
                    }
                    if (cVar5 == '\0') goto LAB_002143e0;
                  }
                }
                local_10 = *(void **)(param_2 + 0x40);
                uVar8 = *param_1;
                FUN_00620e6c(&local_10);
                local_8 = *(undefined4 *)(param_2 + 0x3c);
                auVar17 = FUN_007df47c(uVar8,0x8d,&local_10,CONCAT71(uStack_1f,local_20),local_18,
                                       lVar6,uVar14 & 0xffffffff00000000 | uVar15,0);
                if (local_10 != (void *)0x0) {
                  FUN_00ef1b74(&local_10);
                }
                if (0x10 >= uVar4) {
                  return auVar17;
                }
                local_10 = *(void **)(param_2 + 0x40);
                FUN_00620e6c(&local_10);
                uVar8 = *param_1;
                local_8 = *(undefined4 *)(param_2 + 0x3c);
                auVar18 = FUN_00863ca0(param_1,CONCAT71(uStack_1f,local_20),local_18);
                FUN_007e2ee4(uVar8,uVar4 - 0x10,&local_10,auVar18._0_8_,auVar18._8_8_,0,0);
                auVar19 = FUN_007e3d8c(uVar8,0x88,&local_10,CONCAT71(uStack_1f,local_20),local_18,
                                       auVar17._0_8_,auVar17._8_8_);
                uVar14 = auVar17._8_8_ & 0xffffffff00000000 | auVar19._8_8_ & 0xffffffff;
                auVar18._8_8_ = uVar14;
                auVar18._0_8_ = auVar19._0_8_;
                auVar17._8_8_ = uVar14;
                auVar17._0_8_ = auVar19._0_8_;
                if (local_10 == (void *)0x0) {
                  return auVar17;
                }
                FUN_00ef1b74(&local_10);
                return auVar18;
              }
            }
          }
        }
      }
    }
  }
LAB_002143e0:
  return ZEXT816(0);
}

