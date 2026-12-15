// 功能：功能未能确认；根据 (char)param_1[2] 分派处理分支。
// rea decompile_all
// name: FUN_009b94c0
// address: 0x9b94c0
// body: available
// range: 0x9b94c0-0x9b99cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_009b94c0(long *param_1,undefined8 *param_2,long *param_3,long *param_4,undefined8 param_5,
                 int param_6)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  size_t __size;
  undefined8 *__ptr;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  long *plVar16;
  code *pcVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined1 auVar21 [12];
  ulong local_50;
  undefined4 local_48;
  ulong local_18;
  int local_10;
  undefined4 uStack_c;
  
  auVar21 = FUN_005deaf0(param_3,param_1);
  plVar12 = auVar21._0_8_;
  if (*param_3 == param_3[1]) {
    plVar16 = (long *)(*param_3 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
  }
  else {
    plVar16 = (long *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
  }
  if (plVar12 != plVar16) {
    lVar15 = *plVar12;
    while ((lVar15 + 2U < 2 && (plVar12 = plVar12 + 1, plVar12 != plVar16))) {
      lVar15 = *plVar12;
    }
  }
  uVar19 = auVar21._8_4_ & 0xff;
  uVar20 = auVar21._8_4_ & 0xff;
  if (uVar20 != 0) {
    switch((char)param_1[2]) {
    case '$':
    case '9':
    case 'F':
    case 'G':
      break;
    default:
      goto switchD_009b959c_caseD_25;
    case '(':
    case '0':
      lVar15 = FUN_009b5820(param_1);
      if (*(char *)(lVar15 + 0x10) != '\r') {
        return uVar19;
      }
      break;
    case 'H':
    case 'I':
      lVar15 = *param_1;
      plVar12 = (long *)FUN_009b5850(param_1);
      if (lVar15 == *plVar12) {
        return uVar19;
      }
      if ((*(byte *)(lVar15 + 8) & 0xfb) != 0xb) {
        return uVar20;
      }
    }
    lVar15 = FUN_00ecdb68(param_1);
    cVar5 = FUN_00e78644(lVar15 + 0x70,0x22);
    if (cVar5 == '\0') {
      cVar5 = FUN_00e78644(lVar15 + 0x70,0x11);
    }
    lVar15 = param_1[1];
    if (lVar15 != 0) {
      iVar18 = param_6 + 1;
      if (param_6 < 0x14) {
        do {
          uVar9 = FUN_00f0b6b8(lVar15);
          cVar6 = *(char *)(uVar9 + 0x10);
          if (cVar6 == '7') {
            uVar7 = FUN_00f0b738(lVar15);
            uVar20 = *(uint *)(param_2 + 1);
            if (uVar20 < *(uint *)((long)param_2 + 0xc)) {
              puVar10 = (undefined8 *)*param_2;
              lVar13 = (ulong)uVar20 << 4;
            }
            else {
              uVar1 = (ulong)*(uint *)((long)param_2 + 0xc) + 2;
              uVar11 = uVar1 | uVar1 >> 1;
              uVar11 = uVar11 | uVar11 >> 2;
              uVar11 = uVar11 | uVar11 >> 4;
              uVar11 = uVar11 | uVar11 >> 8;
              local_18 = (uVar11 | uVar11 >> 0x10 | uVar1 >> 0x20) + 1;
              if (local_18 < 0x100000000) {
                __size = local_18 * 0x10;
                local_48 = (undefined4)local_18;
              }
              else {
                local_48 = 0xffffffff;
                __size = 0xffffffff0;
                local_18 = 0xffffffff;
              }
              puVar10 = malloc(__size);
              if (puVar10 == (undefined8 *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar20 = *(uint *)(param_2 + 1);
              }
              __ptr = (undefined8 *)*param_2;
              lVar13 = (ulong)uVar20 * 0x10;
              puVar4 = puVar10;
              for (puVar3 = __ptr; puVar3 != __ptr + (ulong)uVar20 * 2; puVar3 = puVar3 + 2) {
                if (puVar4 != (undefined8 *)0x0) {
                  uVar14 = puVar3[1];
                  *puVar4 = *puVar3;
                  puVar4[1] = uVar14;
                }
                puVar4 = puVar4 + 2;
              }
              if (__ptr != param_2 + 2) {
                free(__ptr);
                uVar20 = *(uint *)(param_2 + 1);
                lVar13 = (ulong)uVar20 << 4;
              }
              *(undefined4 *)((long)param_2 + 0xc) = local_48;
              *param_2 = puVar10;
            }
            if ((long)puVar10 + lVar13 != 0) {
              *(ulong *)((long)puVar10 + lVar13) = uVar9;
              *(undefined4 *)((long)puVar10 + lVar13 + 8) = uVar7;
              uVar20 = *(uint *)(param_2 + 1);
            }
            *(uint *)(param_2 + 1) = uVar20 + 1;
          }
          else if (cVar6 == '8') {
            local_10 = FUN_00f0b738(lVar15);
            if (local_10 != 1) {
              return uVar19;
            }
            local_18 = uVar9;
            FUN_009b9390(param_2,&local_18);
          }
          else if ((cVar6 == '<') || (cVar6 == ';')) {
            iVar8 = FUN_00f0b738(lVar15);
            if (iVar8 != 0) {
              return uVar19;
            }
            local_10 = 0;
            local_18 = uVar9;
            FUN_009b9390(param_2,&local_18);
          }
          else if (cVar6 == 'O') {
            if ((cVar5 != '\0') || (cVar6 = FUN_007f8f8c(uVar9,7), cVar6 == '\0')) {
              if (*(char *)(*(long *)(uVar9 - 0x18) + 0x10) != '\x14') {
                return uVar19;
              }
              lVar13 = FUN_00ecdb68(uVar9);
              pcVar17 = *(code **)(*param_4 + 0x5b8);
              uVar14 = FUN_00efe4a4(*(undefined8 *)(lVar13 + 0x28));
              (*pcVar17)(&local_18,param_4,uVar14,param_5,uVar9 | 4);
              iVar8 = (int)((long)(CONCAT44(uStack_c,local_10) - local_18) >> 4) * -0x49249249;
              if (iVar8 != 0) {
                lVar13 = 0;
                do {
                  lVar2 = local_18 + lVar13;
                  local_50 = local_50 & 0xffffffff00000000;
                  (**(code **)(*param_4 + 0x5d0))(param_4,lVar2,0,local_50,0);
                  if ((param_1 == *(long **)(lVar2 + 0x60)) &&
                     ((*(int *)(lVar2 + 0x58) != 2 || (*(char *)(lVar2 + 0xd) == '\0')))) {
                    FUN_007fd644(&local_18);
                    return uVar19;
                  }
                  lVar13 = lVar13 + 0x70;
                } while (lVar13 != ((ulong)(iVar8 - 1) + 1) * 0x70);
              }
              FUN_007fd644(&local_18);
            }
          }
          else {
            cVar6 = FUN_009b94c0(uVar9,param_2,param_3,param_4,param_5,iVar18);
            if (cVar6 != '\0') {
              return uVar19;
            }
          }
          lVar15 = *(long *)(lVar15 + 8);
          if (lVar15 == 0) {
            return 0;
          }
          iVar18 = iVar18 + 1;
        } while (iVar18 != 0x15);
      }
switchD_009b959c_caseD_25:
      return uVar19;
    }
  }
  return 0;
}

