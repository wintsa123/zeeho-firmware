// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0074a6b0
// address: 0x74a6b0
// body: available
// range: 0x74a6b0-0x74aaf3 inclusive
// range: 0x74abe8-0x74ad7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0074a6b0(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  ulong unaff_x22;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [16];
  
  if (*(char *)(param_3 + 0x10) == 'O') {
    lVar15 = *(long *)(param_3 + -0x18);
    if ((lVar15 != 0) && (*(char *)(lVar15 + 0x10) == '\0')) {
      if (((*(byte *)(lVar15 + 0x21) >> 5 & 1) != 0) && (*(int *)(lVar15 + 0x24) - 0x5a9U < 2)) {
        if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
          plVar13 = (long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
          lVar15 = *plVar13;
        }
        else {
          plVar13 = *(long **)(param_3 + -8);
          lVar15 = *plVar13;
        }
        lVar10 = plVar13[3];
        *param_1 = lVar15;
        param_1[1] = 0;
        cVar6 = *(char *)(lVar10 + 0x10);
        param_1[2] = 0;
        if (cVar6 != '\r') {
          lVar10 = 0;
        }
        param_1[3] = lVar10;
        return param_1;
      }
      if ((*(byte *)(lVar15 + 0x21) >> 5 & 1) != 0) {
        if (*(char *)(lVar15 + 0x10) != '\0') {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x74a8b0);
          (*pcVar4)();
        }
        if (*(int *)(lVar15 + 0x24) == 0x5af) {
          if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
            plVar13 = (long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
            lVar15 = *plVar13;
            unaff_x22 = plVar13[3];
          }
          else {
            plVar13 = *(long **)(param_3 + -8);
            lVar15 = *plVar13;
            unaff_x22 = plVar13[3];
          }
          lVar10 = plVar13[6];
          auVar19._8_8_ = lVar15;
          auVar19._0_8_ = lVar10;
          if (*(char *)(lVar10 + 0x10) != '\r') {
            uVar9 = FUN_00f04f48(*(undefined8 *)(param_2 + 0x38));
            lVar14 = FUN_00e9566c(uVar9,0,0);
            if (*(char *)(lVar10 + 0x10) == '$') {
              if ((*(byte *)(lVar10 + 0x17) >> 6 & 1) == 0) {
                plVar13 = (long *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18);
                lVar17 = plVar13[3];
                cVar6 = *(char *)(lVar17 + 0x10);
              }
              else {
                plVar13 = *(long **)(lVar10 + -8);
                lVar17 = plVar13[3];
                cVar6 = *(char *)(lVar17 + 0x10);
              }
              if (cVar6 == '\r') {
                lVar10 = *plVar13;
                lVar14 = lVar17;
              }
            }
            param_1[1] = unaff_x22;
            *param_1 = lVar15;
            param_1[3] = lVar14;
            param_1[2] = lVar10;
            return param_1;
          }
switchD_0074a978_caseD_8:
          *param_1 = auVar19._8_8_;
          param_1[1] = unaff_x22;
          param_1[2] = 0;
          param_1[3] = auVar19._0_8_;
          return param_1;
        }
      }
    }
  }
  else if ((byte)(*(char *)(param_3 + 0x10) - 0x37U) < 2) {
    auVar19 = FUN_0074a20c(param_2,*(undefined8 *)(param_3 + -0x18));
    lVar10 = auVar19._8_8_;
    lVar15 = auVar19._0_8_;
    if ((*(char *)(lVar15 + 0x10) == '9') && (cVar6 = FUN_00ed34e8(), cVar6 == '\0')) {
      uVar12 = (ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff;
      iVar7 = (int)uVar12;
      if (iVar7 - 1U < 3) {
        if (iVar7 == 2) {
LAB_0074a930:
          lVar18 = *(long *)(lVar15 + 0x40);
          uVar9 = *(undefined8 *)(param_2 + 0x18);
          lVar17 = 1;
          lVar14 = lVar18;
          do {
            switch(*(undefined1 *)(lVar14 + 8)) {
            case 1:
              goto switchD_0074a978_caseD_1;
            case 2:
              uVar12 = 0x20;
              goto LAB_0074a9a0;
            case 3:
            case 9:
              uVar12 = 0x40;
              goto LAB_0074a9a0;
            case 4:
              uVar12 = 0x50;
              goto LAB_0074a9a0;
            case 5:
            case 6:
              uVar12 = 0x80;
              goto LAB_0074a9a0;
            case 7:
              uVar12 = FUN_00e9f3a8(uVar9,0);
              uVar12 = (uVar12 & 0x1fffffff) << 3;
              goto LAB_0074a9a0;
            default:
              goto switchD_0074a978_caseD_8;
            case 0xb:
              uVar12 = (ulong)(*(uint *)(lVar14 + 8) >> 8);
              goto LAB_0074a9a0;
            case 0xd:
              plVar13 = (long *)FUN_00ea0920(uVar9);
              uVar12 = *plVar13 << 3;
              goto LAB_0074a9a0;
            case 0xe:
                    /* WARNING: Could not recover jumptable at 0x0074aab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              plVar13 = (long *)(*(code *)((long)(char)(&DAT_0128298c)
                                                       [*(byte *)(*(long *)(lVar14 + 0x18) + 8) - 1]
                                           * 4 + 0x74aab8))();
              return plVar13;
            case 0xf:
              uVar12 = FUN_00e9f3a8(uVar9,*(uint *)(lVar14 + 8) >> 8);
              uVar12 = (uVar12 & 0x1fffffff) << 3;
              goto LAB_0074a9a0;
            case 0x10:
              plVar13 = (long *)(lVar14 + 0x20);
              lVar14 = *(long *)(lVar14 + 0x18);
              lVar17 = lVar17 * *plVar13;
            }
          } while( true );
        }
        lVar14 = *(long *)(lVar15 + uVar12 * -0x18 + 0x18);
        if (*(char *)(lVar14 + 0x10) == '\r') {
          uVar1 = *(uint *)(lVar14 + 0x20);
          unaff_x22 = (ulong)uVar1;
          if (uVar1 < 0x41) {
            bVar5 = *(long *)(lVar14 + 0x18) == 0;
          }
          else {
            uVar8 = FUN_00fd9f6c(lVar14 + 0x18);
            bVar5 = uVar1 == uVar8;
          }
          if (bVar5) goto LAB_0074a930;
        }
      }
    }
LAB_0074a708:
    uVar9 = FUN_00f04f48(*(undefined8 *)(param_2 + 0x38));
    lVar10 = FUN_00e9566c(uVar9,lVar10,0);
    *param_1 = lVar15;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = lVar10;
    return param_1;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return param_1;
switchD_0074a978_caseD_1:
  uVar12 = 0x10;
LAB_0074a9a0:
  uVar8 = FUN_00ea1a00(uVar9,lVar18);
  uVar3 = (ulong)*(uint *)(lVar15 + 0x14) & 0xfffffff;
  uVar1 = (int)uVar3 - 1;
  lVar14 = *(long *)(lVar15 + (ulong)uVar1 * 0x18 + uVar3 * -0x18);
  bVar2 = *(byte *)(lVar14 + 0x10);
  if (0x17 < bVar2) {
    uVar11 = (ulong)uVar8;
    lVar18 = uVar3 * -0x18;
    iVar7 = 0;
    if (uVar11 != 0) {
      iVar7 = (int)(((uVar11 - 1) + (uVar12 * lVar17 + 7 >> 3)) / uVar11);
    }
    if (uVar1 == 1) {
      if (bVar2 != 0x24) {
        lVar17 = *(long *)(lVar15 + lVar18);
        lVar14 = *(long *)(lVar15 + lVar18 + 0x18);
        uVar9 = FUN_00f04f48(*(undefined8 *)(param_2 + 0x38));
        lVar15 = FUN_00e9566c(uVar9,lVar10,0);
        *param_1 = lVar17;
        param_1[1] = lVar14;
        param_1[2] = 0;
        param_1[3] = lVar15;
        return param_1;
      }
      if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
        plVar13 = (long *)(lVar14 + ((ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff) * -0x18);
        lVar14 = plVar13[3];
        cVar6 = *(char *)(lVar14 + 0x10);
      }
      else {
        plVar13 = *(long **)(lVar14 + -8);
        lVar14 = plVar13[3];
        cVar6 = *(char *)(lVar14 + 0x10);
      }
      if (cVar6 == '\r') {
        lVar15 = *(long *)(lVar15 + lVar18);
        lVar17 = *plVar13;
        if (*(uint *)(lVar14 + 0x20) < 0x41) {
          uVar12 = (ulong)(0x40 - *(uint *)(lVar14 + 0x20));
          lVar14 = (*(long *)(lVar14 + 0x18) << (uVar12 & 0x3f)) >> (uVar12 & 0x3f);
        }
        else {
          lVar14 = **(long **)(lVar14 + 0x18);
        }
        uVar9 = FUN_00f04f48(*(undefined8 *)(param_2 + 0x38));
        lVar10 = FUN_00e9566c(uVar9,lVar10 + (int)(iVar7 * uVar8) * lVar14,0);
        *param_1 = lVar15;
        param_1[1] = lVar17;
        param_1[2] = 0;
        param_1[3] = lVar10;
        return param_1;
      }
    }
    else {
      if (bVar2 != 0x24) {
        lVar16 = *(long *)(lVar15 + lVar18);
        lVar14 = *(long *)(lVar15 + lVar18 + 0x30);
        lVar17 = *(long *)(lVar15 + lVar18 + 0x18);
        uVar9 = FUN_00f04f48(*(undefined8 *)(param_2 + 0x38));
        lVar15 = FUN_00e9566c(uVar9,lVar10,0);
        *param_1 = lVar16;
        param_1[1] = lVar17;
        param_1[2] = lVar14;
        param_1[3] = lVar15;
        return param_1;
      }
      if ((*(byte *)(lVar14 + 0x17) >> 6 & 1) == 0) {
        plVar13 = (long *)(lVar14 + ((ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff) * -0x18);
        lVar14 = plVar13[3];
        cVar6 = *(char *)(lVar14 + 0x10);
      }
      else {
        plVar13 = *(long **)(lVar14 + -8);
        lVar14 = plVar13[3];
        cVar6 = *(char *)(lVar14 + 0x10);
      }
      if (cVar6 == '\r') {
        lVar17 = *(long *)(lVar15 + lVar18);
        lVar16 = *plVar13;
        lVar15 = *(long *)(lVar15 + lVar18 + 0x18);
        if (*(uint *)(lVar14 + 0x20) < 0x41) {
          uVar12 = (ulong)(0x40 - *(uint *)(lVar14 + 0x20));
          lVar14 = (*(long *)(lVar14 + 0x18) << (uVar12 & 0x3f)) >> (uVar12 & 0x3f);
        }
        else {
          lVar14 = **(long **)(lVar14 + 0x18);
        }
        uVar9 = FUN_00f04f48(*(undefined8 *)(param_2 + 0x38));
        lVar10 = FUN_00e9566c(uVar9,lVar10 + (int)(iVar7 * uVar8) * lVar14,0);
        *param_1 = lVar17;
        param_1[1] = lVar15;
        param_1[2] = lVar16;
        param_1[3] = lVar10;
        return param_1;
      }
    }
  }
  goto LAB_0074a708;
}

