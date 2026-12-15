// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_007215d4
// address: 0x7215d4
// body: available
// range: 0x7215d4-0x72198f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007215d4(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  code *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  long *plVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined8 *local_70;
  uint local_68;
  undefined4 local_64;
  undefined8 local_60 [4];
  undefined1 *local_40;
  uint local_38;
  uint local_34;
  undefined1 local_30 [48];
  
  if (((((char)param_2[2] == 'O') && (lVar10 = param_2[-3], lVar10 != 0)) &&
      (*(char *)(lVar10 + 0x10) == '\0')) && ((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0)) {
    uVar8 = *(undefined4 *)(lVar10 + 0x24);
    cVar6 = *(char *)(*param_2 + 8);
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
    }
    uVar9 = 0;
    if (((byte)(cVar6 - 1U) < 6) &&
       (uVar9 = (uint)(*(byte *)((long)param_2 + 0x11) >> 1), uVar9 == 0x7f)) {
      uVar9 = 0xffffffff;
    }
    lVar10 = -0x18;
    uVar4 = *(uint *)((long)param_2 + 0x14);
    if (*(char *)((long)param_2 + 0x17) < '\0') {
      lVar12 = FUN_00f0bbd4(param_2);
      if (*(char *)((long)param_2 + 0x17) < '\0') {
        auVar18 = FUN_00f0bbd4(param_2);
        lVar13 = auVar18._0_8_ + auVar18._8_8_;
      }
      else {
        lVar13 = 0;
      }
      if ((int)(lVar13 - lVar12 >> 4) != 0) {
        if (-1 < *(char *)((long)param_2 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x721868);
          (*pcVar7)();
        }
        lVar10 = FUN_00f0bbd4(param_2);
        iVar5 = *(int *)(lVar10 + 8);
        if (-1 < *(char *)((long)param_2 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x721914);
          (*pcVar7)();
        }
        auVar18 = FUN_00f0bbd4(param_2);
        lVar10 = (ulong)(uint)(*(int *)(auVar18._0_8_ + auVar18._8_8_ + -4) - iVar5) * -0x18 + -0x18
        ;
      }
    }
    plVar3 = (long *)((long)param_2 + lVar10);
    local_70 = local_60;
    plVar16 = param_2 + ((ulong)uVar4 & 0xfffffff) * -3;
    local_68 = 0;
    local_64 = 4;
    uVar17 = ((long)plVar3 - (long)plVar16 >> 3) * -0x5555555555555555;
    if (uVar17 < 5) {
      uVar15 = 0;
      lVar10 = 0;
    }
    else {
      FUN_00ffe354(&local_70,local_70,uVar17,8);
      uVar15 = (ulong)local_68;
      lVar10 = uVar15 << 3;
    }
    plVar11 = (long *)((long)local_70 + lVar10);
    if (plVar16 != plVar3) {
      do {
        if (plVar11 != (long *)0x0) {
          *plVar11 = *plVar16;
        }
        plVar16 = plVar16 + 3;
        plVar11 = plVar11 + 1;
      } while (plVar3 != plVar16);
      uVar15 = (ulong)local_68;
    }
    puVar1 = local_70 + (uVar15 + uVar17 & 0xffffffff);
    local_68 = (uint)(uVar15 + uVar17);
    local_40 = local_30;
    local_38 = 0;
    local_34 = 6;
    lVar10 = *param_2;
    for (puVar2 = local_70; puVar1 != puVar2; puVar2 = puVar2 + 1) {
      uVar14 = *(undefined8 *)*puVar2;
      if (local_34 <= local_38) {
        FUN_00ffe354(&local_40,local_30,0,8);
      }
      *(undefined8 *)(local_40 + (ulong)local_38 * 8) = uVar14;
      local_38 = local_38 + 1;
    }
    uVar9 = FUN_00721398(param_1,uVar8,lVar10,local_40,local_38,uVar9,0xffffffff);
    if (local_40 != local_30) {
      free(local_40);
    }
    uVar8 = 4;
    if (uVar9 < 2) {
      lVar10 = param_2[-3];
      if ((lVar10 == 0) || (*(char *)(lVar10 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0x7218d4);
        (*pcVar7)();
      }
      uVar9 = *(uint *)(lVar10 + 0x24);
      if (uVar9 != 0x57f) {
        if (uVar9 < 0x580) {
          if (uVar9 == 0x550) goto LAB_007218c0;
          if (uVar9 < 0x551) {
            if (uVar9 == 0x53c) {
              uVar8 = 0;
              goto LAB_007217f4;
            }
          }
          else if (uVar9 - 0x55c < 4) goto LAB_007218c0;
        }
        else if (uVar9 < 0x5e3) {
          if ((0x5e0 < uVar9) || (uVar9 == 0x5aa)) goto LAB_007218c0;
        }
        else if (uVar9 == 0x60d) {
          uVar8 = 0;
          goto LAB_007217f4;
        }
        if (local_70 != local_60) {
          free(local_70);
        }
        goto LAB_00721604;
      }
LAB_007218c0:
      uVar8 = 0;
    }
LAB_007217f4:
    if (local_70 != local_60) {
      free(local_70);
      return uVar8;
    }
  }
  else {
LAB_00721604:
    uVar8 = FUN_005ccd60(param_1,param_2,param_3,param_4);
  }
  return uVar8;
}

