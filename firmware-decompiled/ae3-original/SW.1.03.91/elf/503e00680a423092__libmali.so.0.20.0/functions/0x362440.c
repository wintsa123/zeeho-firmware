// 功能：功能未能确认；检查 bVar8 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00362440
// address: 0x362440
// body: available
// range: 0x362440-0x36283b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00362440(long param_1,byte *param_2,long param_3,byte *param_4,ulong param_5)

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined1 auVar13 [16];
  long local_18;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  bVar10 = 4;
  uVar9 = uVar1 + 1;
  if (4 < uVar9) {
    uVar9 = 4;
  }
  if (uVar9 == 0) {
    uVar9 = 0;
  }
  else {
    if (uVar1 == 0) {
      if (*(char *)(*(long *)(param_1 + 0x3678) + 0x156) != '\0') {
        bVar10 = 0;
        bVar8 = *param_2 & 1;
        bVar11 = param_2[1] >> 1 & 1;
        if (uVar9 == 1) goto LAB_00362524;
LAB_0036248c:
        if (*(char *)(*(long *)(param_1 + 0x3680) + 0x156) != '\0') {
          bVar10 = 0;
          bVar11 = bVar11 | param_2[0x11] >> 1 & 1;
          bVar8 = bVar8 | param_2[0x10] & 1;
        }
        goto LAB_003624b8;
      }
      bVar10 = 1;
      bVar8 = 0;
      bVar11 = 0;
      if (uVar9 != 1) goto LAB_0036248c;
    }
    else {
      bVar12 = param_2[1];
      bVar8 = *param_2 & 1;
      bVar10 = bVar12 >> 1 & 1;
      bVar11 = bVar10;
      if (uVar9 != 1) {
        if (uVar1 < 2) goto LAB_0036248c;
        bVar8 = (*param_2 | param_2[0x10]) & 1;
        bVar11 = (param_2[0x11] | bVar12) >> 1 & 1;
        bVar10 = (param_2[0x11] & bVar12) >> 1 & 1;
LAB_003624b8:
        if (2 < uVar9) {
          if (uVar1 < 3) {
            if (*(char *)(*(long *)(param_1 + 0x3688) + 0x156) != '\0') {
              bVar10 = 0;
              bVar11 = bVar11 | param_2[0x21] >> 1 & 1;
              bVar8 = bVar8 | param_2[0x20] & 1;
            }
          }
          else {
            bVar12 = param_2[0x21] >> 1 & 1;
            bVar11 = bVar11 | bVar12;
            bVar8 = bVar8 | param_2[0x20] & 1;
            bVar10 = bVar10 & bVar12;
          }
          if (uVar9 == 4) {
            if (uVar1 < 4) {
              if (*(char *)(*(long *)(param_1 + 0x3690) + 0x156) != '\0') {
                bVar10 = 0;
                bVar8 = bVar8 | param_2[0x30] & 1;
                bVar11 = bVar11 | param_2[0x31] >> 1 & 1;
              }
            }
            else {
              bVar12 = param_2[0x31] >> 1 & 1;
              bVar8 = bVar8 | param_2[0x30] & 1;
              bVar10 = bVar12 & bVar10;
              bVar11 = bVar12 | bVar11;
            }
          }
        }
      }
LAB_00362524:
      if (bVar11 != 0) {
        bVar8 = bVar8 | 2;
      }
    }
    uVar9 = (uint)(char)bVar8;
    bVar10 = bVar10 << 2;
  }
  bVar8 = *(byte *)(param_3 + 0x26);
  bVar11 = *param_4;
  local_18 = (ulong)(byte)(bVar10 | (byte)uVar9) << 0x20;
  bVar10 = *(byte *)(param_3 + 0x23);
  if ((bVar8 & 1) == 0) {
    bVar3 = false;
LAB_003625b8:
    bVar5 = false;
  }
  else if (*(char *)(param_3 + 0x24) == '\0') {
    bVar3 = *(char *)(param_3 + 0x25) != '\0';
LAB_00362568:
    if (*(char *)(param_3 + 0x25) == '\0') goto LAB_003625b8;
    uVar1 = *(uint *)(param_3 + 0x2c);
    if ((bVar10 & 7) == 7) {
      bVar4 = false;
LAB_0036280c:
      if ((uVar1 >> 0x19 & 7) == 0) goto LAB_00362598;
    }
    else {
      bVar4 = (uVar1 >> 0x16 & 7) != 0;
      if ((bVar10 & 7) != 0) goto LAB_0036280c;
LAB_00362598:
      if ((((uVar1 >> 0x10 & 7) == 7) || ((uVar1 >> 0x13 & 7) == 0)) && (bVar5 = false, !bVar4))
      goto LAB_003625bc;
    }
    bVar5 = true;
    if ((char)bVar11 < '\0') goto LAB_003625b8;
  }
  else {
    uVar1 = *(uint *)(param_3 + 0x28);
    bVar5 = false;
    if ((((((bVar10 & 7) != 7) && (bVar5 = (uVar1 >> 0x16 & 7) != 0, (bVar10 & 7) == 0)) ||
         ((uVar1 >> 0x19 & 7) == 0)) && (((uVar1 >> 0x10 & 7) == 7 || ((uVar1 >> 0x13 & 7) == 0))))
       && (bVar3 = true, !bVar5)) goto LAB_00362568;
    if ((bVar11 >> 6 & 1) != 0) {
      bVar3 = true;
      goto LAB_00362568;
    }
    bVar5 = true;
    bVar3 = true;
  }
LAB_003625bc:
  bVar12 = 1;
  if ((*(ushort *)(param_3 + 0x12) & 1) == 0) {
    bVar12 = bVar8 >> 1 & 1;
  }
  if ((param_5 & 0x100000) != 0) {
    iVar6 = 0;
    uVar7 = 0;
    goto LAB_003626ac;
  }
  uVar2 = param_5 >> 0x12;
  if (((uint)(param_5 >> 5) & 1 & bVar8 & 1) == 0 && (param_5 >> 3 & 1) == 0) {
    if ((param_5 & 0x14) == 0) {
      if ((bVar12 != 0) && (((bVar10 >> 3 & 1) != 0 || (bVar11 >> 3 & 3) != 0 || (bVar5))))
      goto LAB_00362770;
      if ((uVar2 & 1) != 0) {
        iVar6 = 2;
        uVar7 = 3;
        goto LAB_003626ac;
      }
      if (((bVar10 >> 3 & 1) < (bVar3 ^ 1U)) && ((bVar10 & 7) == 7)) {
        iVar6 = 2;
        uVar7 = 2;
      }
      else {
        iVar6 = 0;
        uVar7 = 0;
      }
      goto LAB_0036263c;
    }
LAB_00362770:
    if ((uVar2 & 1) != 0) goto LAB_003627f8;
    iVar6 = 3;
    uVar7 = 2;
    if (uVar9 >> 1 == 0) goto LAB_00362640;
LAB_00362780:
    if ((bVar10 & 7) != 0) goto LAB_003626ac;
  }
  else {
LAB_003627f8:
    iVar6 = 3;
    uVar7 = 3;
    if ((uVar2 & 1) != 0) goto LAB_003626ac;
LAB_0036263c:
    if (uVar9 >> 1 != 0) goto LAB_00362780;
LAB_00362640:
    if (iVar6 == 3) goto LAB_00362780;
  }
  iVar6 = 2;
  uVar7 = 2;
LAB_003626ac:
  auVar13._4_4_ = iVar6;
  auVar13._0_4_ = uVar7;
  auVar13._8_8_ = local_18;
  return auVar13;
}

