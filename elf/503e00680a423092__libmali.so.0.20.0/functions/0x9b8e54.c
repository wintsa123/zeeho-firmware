// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_009b8e54
// address: 0x9b8e54
// body: available
// range: 0x9b8e54-0x9b9313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_009b8e54(long param_1,long *param_2,undefined8 *param_3,undefined8 param_4,int param_5)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  code *pcVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  undefined8 local_b8;
  undefined4 local_74;
  uint local_64;
  long local_60;
  long local_58;
  long *local_50;
  uint local_48;
  undefined4 local_44;
  long local_40 [2];
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [32];
  
  plVar16 = (long *)*param_3;
  plVar1 = plVar16 + *(uint *)(param_3 + 1);
  if (plVar16 == plVar1) {
    local_74 = 0;
  }
  else {
    local_74 = 0;
    do {
      while (local_60 = *plVar16, (*(byte *)(local_60 + 0x17) >> 6 & 1) != 0) {
        if (*(char *)(**(long **)(local_60 + -8) + 0x10) != '7') goto LAB_009b8ef0;
LAB_009b9020:
        plVar16 = plVar16 + 1;
        FUN_007579c0(param_4,&local_60);
        if (plVar1 == plVar16) goto LAB_009b9040;
      }
      if (*(char *)(*(long *)(local_60 + ((ulong)*(uint *)(local_60 + 0x14) & 0xfffffff) * -0x18) +
                   0x10) == '7') goto LAB_009b9020;
LAB_009b8ef0:
      lVar13 = *(long *)(param_1 + 0x38);
      if (((lVar13 == 0) || (*(char *)(lVar13 + 0x16a51) == '\0')) || (DAT_013e8e60 != '\0')) {
        return 0;
      }
      pcVar6 = (code *)FUN_009b8a60(local_60,param_1 + 0xb8,lVar13,param_1 + 0x158);
      if (pcVar6 == (code *)0x0) goto LAB_009b9020;
      if (*(uint *)(param_2 + 1) == 0) {
        local_b8 = 0;
      }
      else {
        local_b8 = *(undefined8 *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 8 + -8);
      }
      local_28 = 0;
      uStack_24 = 4;
      local_64 = 0;
      local_30 = auStack_20;
      uVar5 = FUN_009b78c8(*(undefined8 *)(param_1 + 0x38),local_60);
      uVar5 = uVar5 & 0xff ^ 1;
      uVar7 = (*pcVar6)(local_60,param_2,param_1 + 0x158,&local_64,&local_30,0,
                        *(undefined8 *)(param_1 + 0x38));
      uVar17 = (ulong)(param_5 + local_64) - (ulong)(byte)uVar5;
      if ((long)uVar17 < 1) {
        uVar17 = 0;
        if (DAT_013e9140 == '\0') {
LAB_009b9064:
          cVar4 = FUN_009b77f4(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x2e0),
                               uVar7);
          if (cVar4 == '\0') goto LAB_009b8fc0;
          goto LAB_009b9078;
        }
        uVar17 = 0;
LAB_009b907c:
        local_48 = 0;
        local_44 = 2;
        local_50 = local_40;
        FUN_009b8e54(param_1,param_2,&local_30,&local_50,uVar17);
        bVar3 = false;
        plVar2 = local_50 + local_48;
        if (local_50 == plVar2) {
LAB_009b92c8:
          FUN_009b5654(param_2,local_b8);
          FUN_007579c0(param_4,&local_60);
          if (local_50 != local_40) {
            free(local_50);
          }
          goto LAB_009b8fd8;
        }
        plVar19 = local_50;
LAB_009b911c:
        do {
          local_58 = *plVar19;
          if ((*(byte *)(local_58 + 0x17) >> 6 & 1) == 0) {
            lVar13 = *(long *)(local_58 + ((ulong)*(uint *)(local_58 + 0x14) & 0xfffffff) * -0x18);
            if (*(char *)(lVar13 + 0x10) == '7') goto LAB_009b9140;
LAB_009b90fc:
            bVar3 = true;
            FUN_007579c0(param_4,&local_58);
          }
          else {
            lVar13 = **(long **)(local_58 + -8);
            if (*(char *)(lVar13 + 0x10) != '7') goto LAB_009b90fc;
LAB_009b9140:
            if (((DAT_013e9140 != '\0') || (local_64 <= uVar5)) ||
               ((lVar13 = *(long *)(lVar13 + 8), lVar13 == 0 || (*(long *)(lVar13 + 8) == 0))))
            goto LAB_009b90fc;
            plVar10 = *(long **)(param_1 + 0x38);
            plVar8 = (long *)FUN_00f0b6b8(lVar13);
            cVar4 = (char)plVar8[2];
            lVar18 = *plVar8;
            if (cVar4 == '?') {
              do {
                if (lVar18 != *plVar8) {
                  plVar19 = plVar19 + 1;
                  if (plVar2 != plVar19) goto LAB_009b911c;
                  goto LAB_009b9254;
                }
                lVar13 = *(long *)(lVar13 + 8);
                if (lVar13 == 0) goto LAB_009b90fc;
                plVar8 = (long *)FUN_00f0b6b8(lVar13);
              } while ((char)plVar8[2] == '?');
            }
            else {
              while (cVar4 == '>') {
                lVar11 = *plVar8;
                if (lVar18 != lVar11) {
                  if (*(char *)(lVar18 + 8) == '\x10') {
                    lVar9 = **(long **)(lVar18 + 0x10);
                  }
                  else {
                    lVar9 = lVar18;
                  }
                  if (*(char *)(lVar11 + 8) == '\x10') {
                    lVar15 = **(long **)(lVar11 + 0x10);
                  }
                  else {
                    lVar15 = lVar11;
                  }
                  lVar12 = lVar11;
                  lVar14 = lVar18;
                  if (*(uint *)(lVar9 + 8) >> 8 <= *(uint *)(lVar15 + 8) >> 8) {
                    lVar12 = lVar18;
                    lVar14 = lVar11;
                  }
                  pcVar6 = *(code **)(*plVar10 + 0x378);
                  if ((pcVar6 == (code *)&LAB_005c52d4) ||
                     (cVar4 = (*pcVar6)(plVar10,lVar12,lVar14), cVar4 == '\0')) break;
                }
                lVar13 = *(long *)(lVar13 + 8);
                if (lVar13 == 0) goto LAB_009b90fc;
                plVar8 = (long *)FUN_00f0b6b8(lVar13);
                cVar4 = (char)plVar8[2];
              }
            }
          }
          plVar19 = plVar19 + 1;
        } while (plVar2 != plVar19);
LAB_009b9254:
        if (!bVar3) goto LAB_009b92c8;
        if (local_50 != local_40) {
          free(local_50);
        }
        if (local_30 != auStack_20) {
          free(local_30);
        }
        local_74 = 1;
      }
      else {
        if (DAT_013e9140 != '\0') {
LAB_009b9078:
          uVar17 = uVar17 & 0xffffffff;
          goto LAB_009b907c;
        }
        if (uVar17 == 1) goto LAB_009b9064;
LAB_009b8fc0:
        FUN_009b5654(param_2,local_b8);
        FUN_007579c0(param_4,&local_60);
LAB_009b8fd8:
        if (local_30 != auStack_20) {
          free(local_30);
        }
      }
      plVar16 = plVar16 + 1;
    } while (plVar1 != plVar16);
  }
LAB_009b9040:
  return local_74;
}

