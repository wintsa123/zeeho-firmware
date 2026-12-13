// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fd2720
// address: 0xfd2720
// body: available
// range: 0xfd2720-0xfd2bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfd2a14 to 0xfce818 FUN_00fce818 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xfd2bb8 to 0xfce984 FUN_00fce984 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fd2720(undefined8 *param_1,byte *param_2,long param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  long lVar14;
  byte *pbVar15;
  byte *pbVar16;
  short *psVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  
  pbVar1 = param_2 + param_3;
  pbVar16 = param_2;
  if (param_2 == pbVar1) {
LAB_00fd277c:
    pbVar15 = pbVar16;
    pbVar19 = pbVar16;
  }
  else {
    uVar5 = (uint)*param_2;
    if (uVar5 == 0x30) {
      do {
        pbVar16 = pbVar16 + 1;
        if (pbVar1 == pbVar16) goto LAB_00fd277c;
        uVar5 = (uint)*pbVar16;
      } while (uVar5 == 0x30);
      pbVar15 = pbVar16;
    }
    else {
      pbVar15 = param_2;
    }
    pbVar16 = pbVar15;
    pbVar18 = pbVar1;
    if (uVar5 == 0x2e) {
      pbVar16 = pbVar15 + 1;
      if (pbVar1 == pbVar16) {
LAB_00fd2b70:
        pbVar19 = pbVar16;
        goto LAB_00fd2784;
      }
      bVar2 = pbVar15[1];
      while (bVar2 == 0x30) {
        pbVar16 = pbVar16 + 1;
        if (pbVar1 == pbVar16) goto LAB_00fd2b70;
        bVar2 = *pbVar16;
      }
      uVar5 = (uint)bVar2;
      pbVar18 = pbVar15;
    }
    pbVar13 = pbVar16;
    uVar7 = uVar5;
    while (uVar7 != 0x2e) {
      pbVar12 = pbVar13;
      pbVar19 = pbVar13;
      pbVar13 = pbVar13 + 1;
      if (9 < uVar7 - 0x30) goto LAB_00fd2a84;
LAB_00fd2a44:
      pbVar15 = pbVar18;
      pbVar19 = pbVar13;
      if (pbVar1 == pbVar13) goto LAB_00fd2784;
      uVar7 = (uint)pbVar12[1];
    }
    pbVar19 = pbVar13 + 1;
    if (pbVar1 == pbVar19) {
      pbVar15 = pbVar13;
    }
    else {
      pbVar15 = pbVar13 + 1;
      pbVar12 = pbVar19;
      pbVar18 = pbVar13;
      pbVar13 = pbVar13 + 2;
      if (*pbVar15 - 0x30 < 10) goto LAB_00fd2a44;
LAB_00fd2a84:
      pbVar15 = pbVar18;
      if (pbVar1 != pbVar19) {
        uVar7 = (uint)pbVar19[1];
        if ((uVar7 - 0x2b & 0xfd) == 0) {
          uVar8 = (uint)pbVar19[2];
          pbVar15 = pbVar19 + 2;
        }
        else {
          pbVar15 = pbVar19 + 1;
          uVar8 = uVar7;
        }
        pbVar13 = pbVar15 + 1;
        uVar8 = uVar8 - 0x30;
        if (pbVar1 == pbVar13) goto LAB_00fd2990;
        uVar4 = (pbVar15[1] - 0x30) + uVar8 * 10;
        goto joined_r0x00fd2ad8;
      }
    }
  }
LAB_00fd2784:
  iVar20 = 0;
  pbVar18 = pbVar15;
  if (pbVar19 != pbVar16) goto LAB_00fd2790;
LAB_00fd2b28:
  iVar6 = 0;
LAB_00fd27e4:
  if ((pbVar1 == pbVar16) || (9 < *pbVar16 - 0x30)) {
LAB_00fd29c0:
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8 | 3;
    return 0;
  }
  if (0xc78c < iVar6) goto LAB_00fd29f4;
  if (iVar6 < -0xc78a) goto LAB_00fd2b7c;
  goto LAB_00fd2814;
joined_r0x00fd2ad8:
  uVar3 = uVar4;
  if (23999 < uVar8) goto LAB_00fd298c;
  pbVar13 = pbVar13 + 1;
  if (pbVar1 == pbVar13) {
    iVar20 = (uVar3 ^ -(uint)(uVar7 == 0x2d)) + (uint)(uVar7 == 0x2d);
    goto joined_r0x00fd2b18;
  }
  uVar4 = (*pbVar13 - 0x30) + uVar3 * 10;
  uVar8 = uVar3;
  goto joined_r0x00fd2ad8;
LAB_00fd298c:
  uVar8 = 24000;
LAB_00fd2990:
  iVar20 = (uVar8 ^ -(uint)(uVar7 == 0x2d)) + (uint)(uVar7 == 0x2d);
joined_r0x00fd2b18:
  if (pbVar1 == pbVar18) {
    pbVar18 = pbVar19;
    if (pbVar19 == pbVar16) goto LAB_00fd2b28;
LAB_00fd2790:
    if (param_2 != pbVar19) {
      do {
        pbVar19 = pbVar19 + -1;
        if (param_2 == pbVar19) break;
      } while ((*pbVar19 - 0x2e & 0xfd) == 0);
    }
    iVar20 = iVar20 + (short)((short)pbVar18 - ((short)pbVar19 + (ushort)(pbVar19 < pbVar18)));
    iVar6 = iVar20 + (short)(((short)pbVar19 - (short)pbVar16) -
                            (ushort)(pbVar18 < pbVar19 && pbVar16 < pbVar18));
    goto LAB_00fd27e4;
  }
  if (pbVar16 != pbVar19) goto LAB_00fd2790;
  if (9 < uVar5 - 0x30) goto LAB_00fd29c0;
  iVar6 = 0;
LAB_00fd2814:
  psVar17 = (short *)*param_1;
  if (iVar6 * 0x7042 + 0x7042 <= ((int)psVar17[1] - *(int *)(psVar17 + 2)) * 0x21cb) {
LAB_00fd2b7c:
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8 | 2;
    FUN_00fce264(param_1);
    uVar10 = FUN_00fce984(param_1,param_4,1);
    return uVar10;
  }
  if ((iVar6 + -1) * 0xa437 < *psVar17 * 0x316f) {
    uVar5 = 0;
    pvVar9 = operator_new__((ulong)(((((int)pbVar19 - (int)pbVar16) * 0xc4 + 0xc4U) / 0x3b + 0x40 >>
                                    6) + 1) << 3);
    do {
      uVar10 = 1;
      lVar14 = 0;
      do {
        bVar2 = *param_2;
        if (bVar2 == 0x2e) {
          if (param_2 + 1 == pbVar1) {
            uVar11 = uVar10;
            param_2 = pbVar1;
            break;
          }
          pbVar16 = param_2 + 1;
          param_2 = param_2 + 2;
          lVar14 = (ulong)(*pbVar16 - 0x30) + lVar14 * 10;
        }
        else {
          param_2 = param_2 + 1;
          lVar14 = (ulong)(bVar2 - 0x30) + lVar14 * 10;
        }
        uVar11 = uVar10 * 10;
        if (pbVar19 < param_2) break;
        uVar10 = uVar10 * 10;
        uVar11 = uVar10;
      } while (uVar10 < 0x1999999999999999);
      FUN_00fdd59c(pvVar9,pvVar9,uVar11,lVar14,uVar5,uVar5 + 1,0);
      if (*(long *)((long)pvVar9 + (ulong)uVar5 * 8) != 0) {
        uVar5 = uVar5 + 1;
      }
      if (pbVar19 < param_2) {
        *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) & 0xf8 | 2;
        uVar10 = FUN_00fd2160(param_1,pvVar9,uVar5,iVar20,param_4);
        operator_delete__(pvVar9);
        return uVar10 & 0xffffffff;
      }
    } while( true );
  }
LAB_00fd29f4:
  uVar10 = FUN_00fce818(param_1,param_4);
  return uVar10;
}

