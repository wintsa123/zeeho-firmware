// 功能：功能未能确认；可见对 switchD_007c5b20::caseD_1 的调用。
// rea decompile_all
// name: FUN_00872258
// address: 0x872258
// body: available
// range: 0x872258-0x87281b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00872258(long *param_1,long param_2)

{
  short *psVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  short sVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  long lVar17;
  code *pcVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 in_stack_fffffffffffffec8;
  undefined4 uVar26;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_50;
  ulong local_48;
  long local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  char local_18;
  undefined7 uStack_17;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar26 = (undefined4)((ulong)in_stack_fffffffffffffec8 >> 0x20);
  if (*(int *)((long)param_1 + 0x14) == 0) {
    return ZEXT816(0);
  }
  local_40 = *(long *)(param_2 + 0x40);
  local_50 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  local_48 = *(ulong *)(*(long *)(param_2 + 0x20) + 0x30);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  lVar19 = local_50;
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  lVar9 = (local_48 & 0xffffffff) * 0x10;
  local_18 = *(char *)(*(long *)(local_50 + 0x28) + lVar9);
  local_10 = *(undefined8 *)(*(long *)(local_50 + 0x28) + lVar9 + 8);
  if (local_18 == '\0') {
    cVar6 = FUN_00b44b28(&local_18);
  }
  else {
    cVar6 = (byte)(local_18 - 2U) < 6;
  }
  if ((cVar6 != '\0') && (*(short *)(lVar19 + 0x18) == 0x83)) {
    plVar10 = *(long **)(lVar19 + 0x20);
    lVar9 = *plVar10;
    lVar19 = plVar10[5];
    uVar13 = (ulong)*(uint *)(plVar10 + 6);
    if (*(short *)(lVar9 + 0x18) == 0x86) {
      uVar11 = (ulong)*(uint *)(plVar10 + 1);
      lVar12 = lVar9;
    }
    else {
      psVar1 = (short *)(lVar19 + 0x18);
      uVar11 = uVar13;
      lVar12 = lVar19;
      lVar19 = lVar9;
      uVar13 = (ulong)*(uint *)(plVar10 + 1);
      if (*psVar1 != 0x86) goto LAB_0087232c;
    }
    uVar20 = (ulong)*(uint *)(*(long **)(lVar12 + 0x20) + 1);
    lVar9 = **(long **)(lVar12 + 0x20);
    cVar6 = FUN_007c9100(lVar12,1,uVar11);
    if (cVar6 != '\0') {
      uVar11 = switchD_007c5b20::caseD_1(&local_50);
      uVar11 = uVar11 >> 1 & 0x7fffffff;
      lVar12 = *(long *)(*(long *)(lVar12 + 0x20) + 0x28);
      sVar5 = *(short *)(lVar12 + 0x18);
      if ((((sVar5 == 10) || (sVar5 == 0x21)) &&
          (cVar6 = FUN_007c4698(*(long *)(lVar12 + 0x50) + 0x18,uVar11), cVar6 != '\0')) &&
         ((*(short *)(lVar19 + 0x18) == 0x9d &&
          (cVar6 = FUN_007c9100(lVar19,1,uVar13), cVar6 != '\0')))) {
        plVar10 = *(long **)(lVar19 + 0x20);
        cVar6 = *(char *)(*(long *)(*plVar10 + 0x28) + (ulong)*(uint *)(plVar10 + 1) * 0x10);
        local_28 = *(undefined8 *)
                    (*(long *)(*plVar10 + 0x28) + (ulong)*(uint *)(plVar10 + 1) * 0x10 + 8);
        local_30 = CONCAT71(local_30._1_7_,cVar6);
        if (cVar6 == '\0') {
          cVar6 = FUN_00b44b28(&local_30);
        }
        else {
          cVar6 = (byte)(cVar6 - 2U) < 6;
        }
        if (cVar6 != '\0') {
          uVar7 = switchD_007c5b20::caseD_1(plVar10);
          if (((uVar7 <= (uint)uVar11) && (*(short *)(lVar9 + 0x18) == 0x9d)) &&
             (cVar6 = FUN_007c9100(lVar9,1,uVar20), cVar6 != '\0')) {
            plVar10 = *(long **)(lVar9 + 0x20);
            local_18 = *(char *)(*(long *)(*plVar10 + 0x28) + (ulong)*(uint *)(plVar10 + 1) * 0x10);
            local_10 = *(undefined8 *)
                        (*(long *)(*plVar10 + 0x28) + (ulong)*(uint *)(plVar10 + 1) * 0x10 + 8);
            if (local_18 == '\0') {
              cVar6 = FUN_00b44b28(&local_18);
            }
            else {
              cVar6 = (byte)(local_18 - 2U) < 6;
            }
            if ((cVar6 != '\0') &&
               (uVar7 = switchD_007c5b20::caseD_1(plVar10), uVar7 <= (uint)uVar11)) {
              lVar12 = **(long **)(lVar19 + 0x20);
              if (*(short *)(lVar12 + 0x18) == 0xac) {
                lVar17 = *(long *)(lVar12 + 0x28);
                lVar12 = (ulong)*(uint *)(*(long **)(lVar19 + 0x20) + 1) * 0x10;
                uVar2 = *(undefined1 *)(lVar17 + lVar12);
                uVar14 = *(undefined8 *)(lVar17 + lVar12 + 8);
              }
              else {
                uVar2 = *(undefined1 *)(*(long *)(lVar19 + 0x28) + uVar13 * 0x10);
                uVar14 = *(undefined8 *)(*(long *)(lVar19 + 0x28) + uVar13 * 0x10 + 8);
              }
              lVar12 = **(long **)(lVar9 + 0x20);
              if (*(short *)(lVar12 + 0x18) == 0xac) {
                lVar17 = *(long *)(lVar12 + 0x28);
                lVar12 = (ulong)*(uint *)(*(long **)(lVar9 + 0x20) + 1) * 0x10;
                uVar3 = *(undefined1 *)(lVar17 + lVar12);
                uVar16 = *(undefined8 *)(lVar17 + lVar12 + 8);
              }
              else {
                lVar12 = uVar20 * 0x10;
                uVar3 = *(undefined1 *)(*(long *)(lVar9 + 0x28) + lVar12);
                uVar16 = *(undefined8 *)(*(long *)(lVar9 + 0x28) + lVar12 + 8);
              }
              pcVar18 = *(code **)(*(long *)param_1[1] + 0xc0);
              if ((pcVar18 != (code *)&LAB_0062af94) &&
                 (cVar6 = (*pcVar18)((long *)param_1[1],uVar2,uVar14,uVar3,uVar16), cVar6 != '\0'))
              {
                uVar13 = FUN_00a7a8d4(*(undefined8 *)(param_2 + 0x60));
                lVar12 = *(long *)(param_2 + 0x60);
                uVar4 = *(undefined2 *)(lVar12 + 0x20);
                local_30 = *(undefined8 *)(lVar12 + 0x28);
                local_28 = *(undefined8 *)(lVar12 + 0x30);
                local_20 = *(undefined8 *)(lVar12 + 0x38);
                auVar23 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),uVar11);
                auVar24 = FUN_007df47c(*param_1,0x9d,&local_40,auVar23._0_8_,auVar23._8_8_,
                                       **(undefined8 **)(lVar19 + 0x20),
                                       (*(undefined8 **)(lVar19 + 0x20))[1],0);
                auVar23 = FUN_007df47c(*param_1,0x9d,&local_40,auVar23._0_8_,auVar23._8_8_,
                                       **(undefined8 **)(lVar9 + 0x20),
                                       (*(undefined8 **)(lVar9 + 0x20))[1],0);
                puVar22 = *(undefined8 **)(param_2 + 0x60);
                puVar15 = *(undefined8 **)(param_2 + 0x20);
                lVar9 = *param_1;
                uVar14 = *puVar15;
                uVar16 = puVar15[1];
                lVar12 = puVar15[10];
                uVar7 = *(uint *)(puVar15 + 0xb);
                uVar20 = puVar15[0xb];
                uVar8 = FUN_00a7a8d4(puVar22);
                uVar21 = uVar20 & 0xffffffff00000000 | (ulong)uVar7;
                local_70 = *puVar22;
                uStack_68 = puVar22[1];
                local_60 = puVar22[2];
                lVar19 = (ulong)uVar7 * 0x10;
                auVar24 = FUN_007d8368(lVar9,uVar14,uVar16,&local_40,auVar24._0_8_,
                                       auVar24._8_8_ & 0xffffffff,lVar12,uVar21,&local_70,
                                       CONCAT44(uVar26,uVar8),uVar4,&local_30);
                lVar9 = *param_1;
                uVar2 = *(undefined1 *)(*(long *)(lVar12 + 0x28) + lVar19);
                uVar14 = *(undefined8 *)(*(long *)(lVar12 + 0x28) + lVar19 + 8);
                auVar25 = FUN_007e2ee4(lVar9,uVar11 >> 3,&local_40,uVar2,uVar14,0,0);
                uVar26 = auVar25._12_4_;
                auVar25 = FUN_007e3d8c(lVar9,0x35,&local_40,uVar2,uVar14,lVar12,uVar21,lVar9,auVar25
                                       ,0);
                lVar19 = *param_1;
                FUN_007c4e6c(&local_18,*(undefined8 *)(param_2 + 0x60),uVar11 >> 3);
                local_70 = CONCAT71(uStack_17,local_18);
                uStack_68 = local_10;
                local_60 = local_8;
                auVar23 = FUN_007d8368(lVar19,auVar24._0_8_,auVar24._8_8_,&local_40,auVar23._0_8_,
                                       auVar23._8_8_ & 0xffffffff,auVar25._0_8_,
                                       uVar20 & 0xffffffff00000000 | auVar25._8_8_ & 0xffffffff,
                                       &local_70,
                                       CONCAT44(uVar26,(int)(uVar13 >> 1)) & 0xffffffff7fffffff,
                                       uVar4,&local_30);
                goto LAB_00872334;
              }
            }
          }
        }
      }
    }
  }
LAB_0087232c:
  auVar23 = ZEXT816(0);
LAB_00872334:
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return auVar23;
}

