// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00fd0758
// address: 0xfd0758
// body: available
// range: 0xfd0758-0xfd0aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfd07fc to 0xfce984 FUN_00fce984 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xfd0938 to 0xfce984 FUN_00fce984 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd0758(long *param_1,byte *param_2,long param_3,undefined4 param_4)

{
  byte *pbVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  byte *pbVar13;
  long *plVar14;
  undefined4 uVar15;
  int iVar16;
  
  *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8 | 2;
  FUN_00fce264();
  *(undefined2 *)(param_1 + 2) = 0;
  plVar14 = param_1 + 1;
  uVar12 = *(int *)(*param_1 + 4) + 0x40;
  if (0x7f < uVar12) {
    plVar14 = (long *)param_1[1];
  }
  pbVar1 = param_2 + param_3;
  uVar12 = uVar12 & 0xffffffc0;
  if (param_2 == pbVar1) {
LAB_00fd07e4:
    uVar15 = 0;
LAB_00fd07e8:
    FUN_00fce984(param_1,param_4,uVar15);
    return;
  }
  bVar11 = *param_2;
  while (bVar11 == 0x30) {
    param_2 = param_2 + 1;
    if (pbVar1 == param_2) goto LAB_00fd07e4;
    bVar11 = *param_2;
  }
  pbVar13 = pbVar1;
  pbVar4 = param_2;
  if (bVar11 == 0x2e) {
    pbVar4 = param_2 + 1;
    if (pbVar1 == pbVar4) goto LAB_00fd07e4;
    bVar11 = param_2[1];
    while (bVar11 == 0x30) {
      pbVar4 = pbVar4 + 1;
      if (pbVar1 == pbVar4) goto LAB_00fd07e4;
      bVar11 = *pbVar4;
    }
    pbVar13 = param_2;
  }
  bVar2 = false;
  uVar15 = 0;
  pbVar3 = pbVar4;
  uVar6 = uVar12;
  do {
    pbVar7 = pbVar3;
    pbVar3 = pbVar7 + 1;
    bVar11 = *pbVar7;
    if (bVar11 != 0x2e) {
      uVar8 = bVar11 - 0x30;
      if ((uVar8 & 0xff) < 10) {
        uVar9 = (ulong)uVar8;
      }
      else {
        uVar8 = (uint)bVar11;
        if ((uVar8 - 0x61 & 0xff) < 6) {
          uVar9 = (ulong)(uVar8 - 0x57);
        }
        else {
          pbVar10 = pbVar7;
          pbVar7 = pbVar13;
          if (5 < (uVar8 - 0x41 & 0xff)) goto LAB_00fd0864;
          uVar9 = (ulong)(uVar8 - 0x37);
        }
      }
      if (uVar6 == 0) {
        pbVar7 = pbVar13;
        if (!bVar2) {
          uVar8 = (uint)uVar9;
          if (uVar8 < 9) {
            if (6 < uVar8 - 1) {
              if (pbVar1 == pbVar3) {
                bVar11 = *pbVar1;
              }
              else {
                bVar11 = *pbVar3;
                if ((bVar11 - 0x2e & 0xfd) == 0) {
                  pbVar7 = pbVar3;
                  do {
                    bVar11 = pbVar7[1];
                    if (pbVar1 == pbVar7 + 1) break;
                    pbVar7 = pbVar7 + 1;
                  } while ((bVar11 - 0x2e & 0xfd) == 0);
                }
              }
              if ((9 < (byte)(bVar11 - 0x30)) && (5 < (byte)((bVar11 & 0xdf) + 0xbf))) {
                bVar2 = true;
                uVar15 = 0;
                if (uVar8 != 0) {
                  uVar15 = 2;
                }
                pbVar7 = pbVar13;
                goto LAB_00fd0960;
              }
              if (uVar8 != 0) goto LAB_00fd0980;
            }
            bVar2 = true;
            uVar15 = 1;
            pbVar7 = pbVar13;
          }
          else {
LAB_00fd0980:
            bVar2 = true;
            uVar15 = 3;
            pbVar7 = pbVar13;
          }
        }
      }
      else {
        uVar6 = uVar6 - 4;
        plVar14[uVar6 >> 6] = plVar14[uVar6 >> 6] | uVar9 << (uVar6 & 0x3f);
        pbVar7 = pbVar13;
      }
    }
LAB_00fd0960:
    pbVar13 = pbVar7;
  } while (pbVar1 != pbVar3);
  pbVar10 = pbVar1;
LAB_00fd0864:
  if (pbVar4 == pbVar10) goto LAB_00fd07e8;
  if (pbVar1 == pbVar7) {
    pbVar7 = pbVar10;
  }
  bVar11 = pbVar10[1];
  iVar16 = (int)pbVar7 - (int)pbVar4;
  pbVar4 = pbVar10 + 2;
  if ((bVar11 - 0x2b & 0xfd) != 0) {
    pbVar4 = pbVar10 + 1;
  }
  if (pbVar4 == pbVar1) {
    uVar6 = 0;
LAB_00fd08e4:
    iVar16 = (*(int *)(*param_1 + 4) - uVar12) + (iVar16 - (iVar16 >> 0x1f)) * 4;
    if ((iVar16 + 0x7fffU < 0x10000) &&
       (uVar12 = (uint)(bVar11 == 0x2d), iVar16 = iVar16 + -1 + (uVar6 ^ -uVar12) + uVar12,
       iVar16 + 0x8000U < 0x10000)) {
      *(short *)(param_1 + 2) = (short)iVar16;
      goto LAB_00fd0924;
    }
  }
  else {
    uVar6 = *pbVar4 - 0x30;
    do {
      pbVar4 = pbVar4 + 1;
      if (pbVar1 == pbVar4) goto LAB_00fd08e4;
      uVar6 = (*pbVar4 - 0x30) + uVar6 * 10;
    } while ((int)uVar6 < 0x8000);
  }
  uVar5 = 0x8000;
  if (bVar11 != 0x2d) {
    uVar5 = 0x7fff;
  }
  *(undefined2 *)(param_1 + 2) = uVar5;
LAB_00fd0924:
  FUN_00fce984(param_1,param_4,uVar15);
  return;
}

