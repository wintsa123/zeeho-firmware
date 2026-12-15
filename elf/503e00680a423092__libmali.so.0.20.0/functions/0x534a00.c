// 功能：功能未能确认；检查条件 param_2 < 2。
// rea decompile_all
// name: FUN_00534a00
// address: 0x534a00
// body: available
// range: 0x534a00-0x534dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x534d5c to 0x209280 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00534a00(undefined1 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  byte bVar11;
  long lVar12;
  byte bVar13;
  ulong uVar14;
  undefined8 uVar15;
  
  uVar14 = (ulong)param_3;
  uVar7 = FUN_004cd7a0(param_1,0);
  if (uVar7 != 0xffffffff) {
    uVar8 = 8 >> (param_2 & 0x1f);
    if (param_2 < 2) {
      uVar9 = FUN_004cd7a0(param_1,uVar8,uVar14);
      bVar13 = 0;
      if (uVar9 != 0xffffffff) {
        uVar1 = uVar8;
        if (((uVar9 ^ uVar7) & uVar8) == 0) {
          uVar1 = 0;
        }
        bVar13 = (byte)uVar1;
      }
    }
    else {
      bVar13 = 0;
      uVar9 = 0xffffffff;
    }
    if (param_3 == 0) {
      return;
    }
    uVar14 = (ulong)(param_3 - 1);
    bVar3 = (byte)uVar7;
    if (param_2 == 1) {
      lVar12 = 0;
      do {
        if (param_1[lVar12] == -1) {
          if (param_1[(uint)lVar12 ^ 4] == 0xff) {
            if (((uint)lVar12 < 4) || (uVar9 == 0xffffffff)) {
              param_1[lVar12] = bVar3;
            }
            else {
              param_1[lVar12] = (char)uVar9;
            }
          }
          else {
            param_1[lVar12] = param_1[(uint)lVar12 ^ 4] ^ bVar13;
          }
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 != uVar14 + 1);
      return;
    }
    if (param_2 == 0) {
      lVar12 = 0;
      do {
        if (param_1[lVar12] == -1) {
          uVar7 = (uint)lVar12;
          bVar11 = param_1[uVar7 ^ 1] ^ 1;
          if (((param_1[uVar7 ^ 1] == 0xff) &&
              (bVar11 = param_1[uVar7 ^ 8] ^ bVar13, param_1[uVar7 ^ 8] == 0xff)) &&
             (bVar11 = bVar13 ^ 1 ^ param_1[uVar7 ^ 9], param_1[uVar7 ^ 9] == 0xff)) {
            param_1[lVar12] = bVar3 & 0xfe;
          }
          else {
            param_1[lVar12] = bVar11;
          }
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 != uVar14 + 1);
      return;
    }
    lVar12 = 0;
    do {
      while (param_1[lVar12] != -1) {
LAB_00534a64:
        lVar12 = lVar12 + 1;
        if (lVar12 == uVar14 + 1) {
          return;
        }
      }
      if (((uint)lVar12 < uVar8) || (uVar9 == 0xffffffff)) {
        param_1[lVar12] = bVar3;
        goto LAB_00534a64;
      }
      param_1[lVar12] = (char)uVar9;
      lVar12 = lVar12 + 1;
      if (lVar12 == uVar14 + 1) {
        return;
      }
    } while( true );
  }
  if (param_3 == 0) {
    return;
  }
  if (param_2 != 0) {
    memset(param_1,0,(ulong)(param_3 - 1) + 1);
    return;
  }
  uVar7 = -(int)param_1 & 7;
  uVar10 = (ulong)uVar7;
  if (param_3 < uVar7) {
    uVar10 = uVar14;
  }
  if (param_3 < 0xb) {
    uVar10 = uVar14;
  }
  else {
    uVar7 = 0;
    if ((int)uVar10 == 0) goto LAB_00534b50;
  }
  *param_1 = 0;
  uVar8 = (uint)uVar10;
  uVar14 = uVar10;
  if (((uVar8 != 1) && (param_1[1] = 1, uVar8 != 2)) &&
     ((param_1[2] = 0, uVar8 != 3 &&
      ((((param_1[3] = 1, uVar8 != 4 && (param_1[4] = 0, uVar8 != 5)) &&
        (param_1[5] = 1, uVar8 != 6)) &&
       ((param_1[6] = 0, uVar8 != 7 && (param_1[7] = 1, uVar8 != 8)))))))) {
    param_1[8] = 0;
    if (uVar8 == 10) {
      param_1[9] = 1;
    }
    else {
      uVar14 = 9;
    }
  }
  uVar7 = (uint)uVar14;
  if (param_3 == uVar8) {
    return;
  }
LAB_00534b50:
  iVar4 = param_3 - (int)uVar10;
  uVar8 = (iVar4 - 8U >> 3) + 1;
  iVar2 = uVar8 * 8;
  if (6 < (param_3 - 1) - (int)uVar10) {
    lVar12 = 0;
    uVar15 = CONCAT44(uVar7 + 1,uVar7);
    do {
      cVar5 = (char)uVar15;
      cVar6 = (char)((ulong)uVar15 >> 0x20);
      uVar15 = CONCAT44((int)((ulong)uVar15 >> 0x20) + 8,(int)uVar15 + 8);
      *(ulong *)(param_1 + lVar12 * 8 + uVar10) =
           CONCAT17(cVar6 + '\x06',
                    CONCAT16(cVar5 + '\x06',
                             CONCAT15(cVar6 + '\x04',
                                      CONCAT14(cVar5 + '\x04',
                                               CONCAT13(cVar6 + '\x02',
                                                        CONCAT12(cVar5 + '\x02',
                                                                 CONCAT11(cVar6,cVar5))))))) &
           0x101010101010101;
      lVar12 = lVar12 + 1;
    } while ((uint)lVar12 < uVar8);
    uVar7 = uVar7 + iVar2;
    if (iVar4 == iVar2) {
      return;
    }
  }
  uVar8 = uVar7 + 1;
  param_1[uVar7] = (byte)uVar7 & 1;
  if (uVar8 < param_3) {
    uVar9 = uVar7 + 2;
    param_1[uVar8] = (byte)uVar8 & 1;
    if (uVar9 < param_3) {
      uVar8 = uVar7 + 3;
      param_1[uVar9] = (byte)uVar9 & 1;
      if (uVar8 < param_3) {
        uVar9 = uVar7 + 4;
        param_1[uVar8] = (byte)uVar8 & 1;
        if (uVar9 < param_3) {
          uVar8 = uVar7 + 5;
          param_1[uVar9] = (byte)uVar9 & 1;
          if (uVar8 < param_3) {
            uVar7 = uVar7 + 6;
            param_1[uVar8] = (byte)uVar8 & 1;
            if (uVar7 < param_3) {
              param_1[uVar7] = (byte)uVar7 & 1;
            }
          }
        }
      }
    }
  }
  return;
}

