// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_002eec60
// address: 0x2eec60
// body: available
// range: 0x2eec60-0x2f03cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002eec60(ulong param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                 undefined8 param_7,int param_8,int param_9,int param_10,undefined1 param_11,
                 byte param_12,byte param_13)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  bool bVar10;
  char cVar11;
  undefined1 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  int *piVar19;
  bool bVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  byte bVar24;
  int iVar25;
  ulong uVar26;
  uint uVar27;
  int iVar28;
  long lVar29;
  uint *puVar30;
  uint *puVar31;
  long lVar32;
  bool bVar33;
  long local_c98;
  uint local_c90;
  byte local_c70;
  uint local_c60;
  undefined8 local_c50;
  undefined4 local_c48;
  undefined1 *local_c30;
  byte local_c28;
  byte *local_c20;
  int local_c04 [3];
  byte local_bf6;
  byte local_bf5;
  undefined4 local_bf4;
  undefined8 local_bf0;
  undefined8 uStack_be8;
  undefined8 local_be0;
  undefined8 local_bd8;
  undefined8 local_bd0;
  undefined8 local_bc8;
  undefined8 local_bc0;
  undefined8 uStack_bb8;
  undefined8 local_bb0;
  undefined1 auStack_ba8 [56];
  undefined8 local_b70;
  long local_b68;
  long local_b60;
  long local_b58;
  long local_b50;
  long local_b48;
  long local_b30;
  int aiStack_b28 [32];
  int local_aa8 [32];
  int local_a28 [32];
  undefined1 auStack_9a8 [8];
  uint *local_9a0;
  int *local_998;
  int local_988;
  uint local_984;
  undefined4 local_980;
  undefined4 local_97c;
  undefined4 local_978;
  int local_96c;
  byte local_968;
  byte local_967;
  uint local_960;
  undefined4 local_95c;
  uint local_958;
  undefined1 local_930;
  undefined1 local_92e;
  undefined1 local_92c;
  undefined1 local_92b;
  undefined1 local_924;
  undefined8 *local_918;
  ulong local_910;
  uint *local_908;
  long local_900;
  undefined1 *local_8f8;
  undefined8 local_8f0;
  undefined8 local_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  undefined8 local_8d0;
  undefined8 local_8c8;
  undefined8 uStack_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 local_8a0;
  undefined8 local_898;
  undefined8 uStack_890;
  undefined8 local_888;
  undefined8 local_880;
  undefined8 local_878;
  undefined8 local_870;
  int local_860;
  byte local_85c;
  byte local_85b;
  byte local_85a;
  char local_859;
  undefined1 local_858;
  undefined8 local_850;
  byte local_848;
  int local_844;
  uint local_840;
  uint local_83c;
  int local_838;
  byte *local_830;
  undefined1 local_828;
  uint local_824;
  undefined4 local_820;
  uint local_81c;
  undefined1 local_818;
  undefined8 local_810;
  undefined4 local_808;
  uint local_800 [512];
  
  bVar9 = param_13;
  bVar8 = param_12;
  uVar7 = param_11;
  puVar30 = *(uint **)(param_1 + 0xc20);
  local_bf5 = 0;
  local_c04[0] = param_8;
  iVar13 = FUN_00280a00(*(undefined8 *)(param_1 + 0xcc8));
  if (iVar13 != 0x8cd5) {
    FUN_002b8d80(param_1,7,0x5f);
    return;
  }
  *puVar30 = 0;
  puVar30[1] = 0;
  puVar30[2] = 0;
  puVar31 = puVar30 + 0xa886;
  puVar30[3] = 0;
  puVar30[0xa881] = 1;
  puVar30[0xa880] = 0;
  if (((ulong)puVar31 & 7) != 0) {
    puVar31 = (uint *)((long)puVar31 + (8 - ((ulong)puVar31 & 7)));
  }
  puVar31[0x3a] = 0;
  puVar31[2] = 0xffff;
  puVar31[3] = 0xffff;
  puVar31[0x3b] = 0;
  puVar31[9] = 0xfffffffe;
  puVar31[0x3c] = 0;
  puVar31[0x3d] = 0;
  puVar31[0x3e] = 0;
  puVar31[4] = 0;
  puVar31[5] = 0;
  *puVar31 = 0;
  puVar31[1] = 0;
  puVar31[6] = 0;
  puVar31[7] = 0;
  *(undefined1 *)(puVar31 + 8) = 0;
  *(undefined1 *)((long)puVar31 + 0x21) = 0;
  *(uint **)(puVar30 + 0xb8c8) = puVar31;
  *(undefined1 **)(puVar30 + 0xa882) = auStack_ba8;
  FUN_0028f7c0(param_1);
  if (bVar8 == 0) {
    local_c90 = 0;
    if (param_3 < 0) {
      FUN_002b8d80(param_1,2,0x66);
      return;
    }
  }
  else {
    if (param_6 == 0x1403) {
      uVar18 = 10;
      local_c90 = 2;
    }
    else if (param_6 == 0x1405) {
      uVar18 = 0xb;
      local_c90 = 3;
    }
    else {
      if (param_6 != 0x1401) {
        FUN_002b8d80(param_1,1,0x1d);
        return;
      }
      uVar18 = 9;
      local_c90 = 1;
    }
    if ((*(uint *)(param_1 + 0xc30) >> 0xd & 1) != 0) {
      local_c90 = uVar18;
    }
  }
  if (bVar9 != 0) {
    iVar13 = FUN_002e27a0(param_1);
    if (iVar13 == 0) {
      FUN_002b8d80(param_1,3,0x116);
      return;
    }
    cVar11 = FUN_002e3960(param_1);
    if (cVar11 == '\0') {
      FUN_002b8d80(param_1,3,0x115);
      return;
    }
  }
  if ((param_2 == 0xe) || ((local_b58 != 0 && (local_b60 != 0)))) {
    bVar33 = true;
    bVar5 = true;
  }
  else {
    bVar33 = false;
    bVar5 = false;
  }
  bVar10 = local_b50 != 0;
  if (bVar10) {
    lVar23 = *(long *)(*(long *)(local_b50 + 0x30) + 0x10);
    uVar1 = *(undefined1 *)(lVar23 + 0x48c);
    if (*(long *)(lVar23 + 0x490) == 0) {
      local_c48 = 0;
      local_c50 = 0;
    }
    else {
      local_c48 = FUN_003a3780(lVar23 + 0x490);
      local_c50 = *(undefined8 *)(lVar23 + 0x490);
    }
    uVar18 = *(uint *)(param_1 + 0x5a8) >> 1;
    local_c60 = uVar18 & 1;
    bVar24 = (bVar9 ^ 1) & (bVar8 ^ 1);
    uVar18 = uVar18 & 1;
LAB_002eee2c:
    cVar11 = FUN_00276f40(param_1,param_2,auStack_ba8);
    if (cVar11 == '\0') {
      return;
    }
    bVar4 = true;
  }
  else {
    uVar18 = *(uint *)(param_1 + 0x5a8) >> 1;
    local_c60 = uVar18 & 1;
    bVar24 = (bVar9 ^ 1) & (bVar8 ^ 1);
    uVar18 = uVar18 & 1;
    if (bVar33 != false) {
      local_c48 = 0;
      local_c50 = 0;
      uVar1 = 0;
      goto LAB_002eee2c;
    }
    bVar4 = false;
    local_c48 = 0;
    local_c50 = 0;
    uVar1 = 0;
  }
  lVar23 = local_b68;
  if ((int)param_4 < 0) {
    FUN_002b8d80(param_1,2,0x11);
    goto LAB_002eee9c;
  }
  lVar32 = local_b50;
  uVar14 = param_4;
  switch(param_2) {
  case 0:
    uVar22 = 1;
    *puVar30 = 1;
    iVar13 = 1;
    break;
  case 1:
    iVar13 = 2;
    *puVar30 = 2;
    uVar22 = 1;
    uVar14 = (int)param_4 >> 1;
    break;
  case 2:
    *puVar30 = 6;
    uVar22 = 0;
    iVar13 = 2;
    break;
  case 3:
    bVar24 = 0;
    *puVar30 = 4;
    uVar22 = 0;
    iVar13 = 2;
    uVar14 = param_4 - 1;
    break;
  case 4:
    *puVar30 = 8;
    iVar13 = 3;
    uVar22 = 1;
    uVar14 = (int)param_4 / 3;
    break;
  case 5:
    uVar14 = 10;
    goto LAB_002eefd4;
  case 6:
    uVar14 = 0xc;
LAB_002eefd4:
    *puVar30 = uVar14;
    iVar13 = 3;
    uVar22 = 0;
    uVar14 = param_4 - 2;
    break;
  default:
    iVar13 = *(int *)(param_1 + 0x10);
    if (iVar13 == 0) {
switchD_002ef698_default:
      FUN_002b8d80(param_1,1,0x1c);
      goto LAB_002eee9c;
    }
    if (local_b68 == 0) {
      if (iVar13 == 1) {
        lVar32 = 0;
        lVar29 = 0;
        goto LAB_002eee80;
      }
      goto LAB_002ef83c;
    }
    lVar29 = local_b58;
    if (iVar13 != 1) {
      uVar14 = 0;
      iVar13 = 0;
      if (local_b50 == 0) goto LAB_002ef83c;
      goto LAB_002eeff8;
    }
LAB_002eee80:
    switch(param_2) {
    case 10:
      uVar14 = (int)param_4 >> 2;
      iVar13 = 4;
      *puVar30 = 3;
      uVar22 = 1;
      iVar15 = 4;
      if (lVar32 == 0) break;
      goto LAB_002ef740;
    case 0xb:
      uVar14 = param_4 - 3;
      *puVar30 = 5;
      iVar13 = 4;
      goto LAB_002ef73c;
    case 0xc:
      *puVar30 = 9;
      iVar13 = 6;
      uVar22 = 1;
      uVar14 = (int)param_4 / 6;
      iVar15 = 6;
      if (lVar32 != 0) goto LAB_002ef740;
      break;
    case 0xd:
      iVar13 = 6;
      *puVar30 = 0xb;
      uVar14 = (int)(param_4 - 4) / 2;
LAB_002ef73c:
      if (lVar32 != 0) {
LAB_002ef740:
        local_800[0] = 0;
        FUN_00276ec0(lVar32,local_800);
        *puVar30 = local_800[0];
      }
      goto LAB_002ef01c;
    case 0xe:
      iVar13 = FUN_002e39e0(param_1);
      uVar14 = 0;
      if (iVar13 != 0) {
        uVar14 = (int)param_4 / iVar13;
      }
      if (lVar23 == 0) {
        *puVar30 = 1;
        if (lVar32 != 0) goto LAB_002eeff8;
        uVar22 = 0;
      }
      else {
        local_910 = local_910 & 0xffffffffffffff00;
        iVar15 = FUN_00276d00(lVar29,&local_910,local_800);
        uVar22 = 0;
        if (lVar32 == 0) {
          *puVar30 = local_800[0];
          uVar22 = (uint)local_910 & 0xff;
          param_2 = iVar15;
        }
        else if (lVar32 != 0) goto LAB_002eeff8;
      }
      iVar15 = iVar13;
      if (iVar13 == 0) goto LAB_002ef83c;
      break;
    default:
      goto switchD_002ef698_default;
    }
    goto LAB_002ef790;
  }
  iVar15 = iVar13;
  if ((local_b68 == 0) || (local_b50 == 0)) {
LAB_002ef790:
    iVar13 = iVar15;
    if ((bVar24 != 0) && (uVar22 != 0)) {
      iVar15 = 0;
      if (iVar13 != 0) {
        iVar15 = (int)param_4 / iVar13;
      }
      param_4 = iVar15 * iVar13;
    }
  }
  else {
LAB_002eeff8:
    local_800[0] = 0;
    FUN_00276ec0(lVar32,local_800);
    *puVar30 = local_800[0];
    if (iVar13 == 0) {
LAB_002ef83c:
      FUN_002b8d80(param_1,3,0x1c);
LAB_002eee9c:
      if (uVar18 <= bVar8) {
        return;
      }
      if (*puVar30 == 0) {
        return;
      }
      FUN_002e5d20(param_1,param_2,0);
      return;
    }
  }
LAB_002ef01c:
  if (((bVar9 ^ 1) != 0) && ((int)param_4 < iVar13)) {
    uVar14 = 0;
    param_4 = 0;
  }
  cVar11 = FUN_002b9d60(param_1,puVar30);
  if (cVar11 == '\0') {
    return;
  }
  cVar11 = FUN_0027f6c0(param_1,puVar30);
  if (cVar11 == '\0') {
    return;
  }
  *(uint *)(*(long *)(puVar30 + 0xb8c8) + 0x14) =
       *(uint *)(*(long *)(puVar30 + 0xb8c8) + 0x14) &
       (*(uint *)(param_1 + 0xc34) | *(uint *)(param_1 + 0xc38));
  *(uint *)(*(long *)(puVar30 + 0xb8c8) + 0x10) =
       *(uint *)(*(long *)(puVar30 + 0xb8c8) + 0x10) & *(uint *)(param_1 + 0xc34);
  if (((*(uint *)(param_1 + 0x5a8) >> 5 & 1) != 0) && ((*(uint *)(param_1 + 0x5a8) >> 1 & 1) == 0))
  {
    return;
  }
  if ((*(int *)(param_1 + 0x10) == 1) &&
     (cVar11 = FUN_0028f940(param_1,*(undefined8 *)(puVar30 + 0xa882)), cVar11 == '\0')) {
    return;
  }
  cVar11 = FUN_002cf7c0(param_1,puVar30,0);
  if (cVar11 == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x10) == 1) {
    cVar11 = FUN_0028e960(param_1,puVar30);
joined_r0x002efe48:
    if (cVar11 == '\0') {
      return;
    }
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    cVar11 = FUN_002a4500(param_1,puVar30);
    goto joined_r0x002efe48;
  }
  local_bf4 = 0;
  if ((bVar4) && (FUN_00276da0(param_1,param_2,local_b58,&local_bf4), local_b50 != 0)) {
    local_800[0] = 0;
    FUN_00276ec0(local_b50,local_800);
    if (local_800[0] == 4) {
      param_2 = 1;
    }
    else if (local_800[0] == 10) {
      param_2 = 4;
    }
    else if (local_800[0] == 1) {
      param_2 = 0;
    }
  }
  if (local_c60 != 0) {
    lVar23 = param_1 + 0x667d0;
    cVar11 = FUN_00361300(lVar23);
    if (((cVar11 == '\0') && (bVar8 == 0)) && (bVar9 == 0)) {
      if ((bVar10 || 1 < param_5) || (bVar33 != false)) {
        bVar20 = true;
      }
      else {
        bVar20 = (*puVar30 - 10 & 0xfffffffd) == 0 || (*puVar30 & 0xfffffffd) == 4;
      }
      FUN_003612e0(lVar23,bVar20);
LAB_002ef704:
      cVar11 = FUN_002e5d20(param_1,param_2,param_5 * param_4);
    }
    else {
      FUN_003612e0(lVar23,1);
      if (bVar8 == 0) goto LAB_002ef704;
      cVar11 = FUN_002e5d20(param_1,param_2,param_5 + (param_9 - local_c04[0]) * param_5);
    }
    if (cVar11 == '\0') {
      return;
    }
  }
  if (param_4 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    lVar23 = *(long *)(*(long *)(local_b68 + 0x30) + 0x10);
    uVar16 = FUN_0027ece0(param_1);
    uVar22 = *(uint *)(lVar23 + 0x424);
    if ((uVar16 == 0) && (uVar22 != 1)) {
LAB_002efb18:
      FUN_002b8d80(param_1,3,0x133);
      return;
    }
    if (uVar16 == uVar22) {
      if (uVar16 != 0) {
        uVar22 = *(uint *)(param_1 + 0x5a8) >> 9 & 1;
        if (bVar10) {
          FUN_002b8d80(param_1,3,0x12f);
          return;
        }
        if (((uVar18 != 0) || (uVar22 != 0)) || (bVar33 != false)) {
          if (local_c60 != 0) {
            FUN_002b8d80(param_1,3,0x12d);
            return;
          }
          if (!bVar5) {
            if (uVar22 == 0) {
              return;
            }
            FUN_002b8d80(param_1,3,0x130);
            return;
          }
          FUN_002b8d80(param_1,3,0x12e);
          return;
        }
        puVar30[0xa881] = uVar16;
      }
    }
    else if (uVar16 != 0) goto LAB_002efb18;
  }
  if (local_b48 == 0) {
    bVar24 = 0;
  }
  else {
    uVar22 = *(uint *)(*(long *)(local_b48 + 0x30) + 0x4c) >> 4;
    bVar24 = (byte)uVar22 & 1;
    if ((bVar9 != 0) && ((uVar22 & 1) != 0)) {
      FUN_00275f00(param_1,param_2,local_c90 & 0xfffffff7,param_7);
      return;
    }
  }
  uVar22 = *puVar30;
  uVar16 = *(uint *)(param_1 + 0x5a8) >> 4;
  uVar21 = uVar16 & 1;
  local_c28 = (byte)uVar16 & 1;
  if (((uVar22 - 5 & 0xfffffffb) == 0) || (bVar20 = false, (uVar22 & 0xfffffff7) == 3)) {
    bVar20 = !bVar10;
  }
  *(undefined8 *)(puVar30 + 0xb8ca) = *(undefined8 *)(*(long *)(param_1 + 0xcc8) + 0x278);
  uVar27 = *(uint *)(param_1 + 0x5a8) >> 2 & 1;
  if (local_c60 == 0) {
    if ((uVar16 & 1) < uVar27) {
      return;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x5a8) >> 5 & 1) != 0) {
      uVar27 = 1;
    }
    FUN_002e5c00(param_1,puVar30,uVar27);
    uVar22 = *puVar30;
  }
  uVar17 = 0;
  if (uVar22 - 1 < 0xc) {
    uVar17 = *(undefined4 *)(&DAT_01095600 + (ulong)(uVar22 - 1) * 4);
  }
  if (bVar9 == 0) {
    if (bVar20 < bVar8) {
      FUN_002ee540(auStack_9a8,uVar17,local_c04[0],param_10,(param_9 + 1) - local_c04[0]);
      local_97c = 1;
      local_998 = &local_988;
      local_960 = local_c90;
      local_988 = param_3;
      local_984 = param_4;
    }
    else {
      FUN_002ee540(auStack_9a8,uVar17,param_3,param_10,param_4);
      if (bVar20 != false) {
        local_930 = 1;
      }
    }
  }
  else {
    FUN_002ee540(auStack_9a8,uVar17,param_3,0,param_4);
    local_930 = 1;
    if (bVar20 < bVar8) {
      local_960 = local_c90;
      local_97c = 1;
      local_998 = &local_988;
      local_988 = param_3;
      local_984 = param_4;
    }
  }
  local_c30 = auStack_9a8;
  if (local_c60 != 0) {
    local_92c = 0;
  }
  if (uVar27 != 0) {
    local_92e = 1;
  }
  if ((bVar8 == 0) || (uVar12 = FUN_0035ce80(param_1 + 0x667d0,local_c30), bVar9 != 0)) {
    cVar11 = thunk_FUN_002feae0(param_1,puVar30,param_3,param_4,param_5,&local_bf6,bVar9);
    if (cVar11 == '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x10) == 1) {
      if (bVar8 != 0) goto LAB_002ef91c;
      cVar11 = FUN_002f2f00(param_1,puVar30,auStack_ba8,param_3);
      if (cVar11 == '\0') {
        return;
      }
    }
    else if (bVar8 != 0) goto LAB_002ef938;
    if (bVar9 == 0) goto LAB_002ef990;
    if (local_bf5 != 0) goto LAB_002efc7c;
    uVar22 = puVar30[0xa880] | 0x800;
  }
  else {
    *(undefined4 *)(param_1 + 0x8638) = 1;
    *(undefined4 *)(param_1 + 0x8238) = 0;
    local_bf5 = bVar5 ^ 1;
    *(uint *)(param_1 + 0x823c) = param_4;
    cVar11 = FUN_002e2b80(param_1,puVar30,param_7,param_4,local_c90,local_c04,&param_9,uVar7,bVar24,
                          param_5,&local_bf6,&local_bf5,uVar12,param_10,bVar4);
    if (cVar11 == '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x10) == 1) {
LAB_002ef91c:
      cVar11 = FUN_002f2f00(param_1,puVar30,auStack_ba8,local_c04[0]);
      if (cVar11 == '\0') {
        return;
      }
    }
LAB_002ef938:
    if (local_c90 >> 3 == 0) {
      uVar17 = 0;
    }
    else {
      local_c90 = local_c90 & 0xfffffff7;
      uVar17 = 2;
    }
    if (bVar9 == 0) {
      if (bVar20 < bVar8) {
        local_960 = local_c90;
        local_980 = 1;
        local_9a0 = puVar30 + 0xa884;
        local_998 = (int *)(param_1 + 0x8238);
        local_97c = *(undefined4 *)(param_1 + 0x8638);
        local_95c = uVar17;
      }
LAB_002ef990:
      if (local_bf5 != 0) goto LAB_002efc7c;
      uVar22 = puVar30[0xa880];
    }
    else {
      if (bVar4) {
        lVar23 = *(long *)(*(long *)(param_1 + 0x79c0) + 0x20);
        if (lVar23 == 0) {
          FUN_002b8d80(param_1,3,0x117);
          return;
        }
        lVar23 = *(long *)(lVar23 + 0x38);
        if (lVar23 == 0) {
          return;
        }
        FUN_00361580(*(long *)(param_1 + 0x79c0) + 0x848,*(undefined8 *)(lVar23 + 0x50));
      }
      else {
        local_95c = uVar17;
      }
      local_960 = local_c90;
      local_97c = 1;
      local_998 = &local_988;
      local_988 = param_3;
      local_984 = param_4;
      if (local_bf5 == 0) {
        uVar22 = puVar30[0xa880];
        goto LAB_002ef268;
      }
LAB_002efc7c:
      uVar22 = puVar30[0xa880] | 0x20;
      puVar30[0xa880] = uVar22;
    }
    if (bVar8 == 0) {
      uVar22 = uVar22 | 0x800;
    }
  }
LAB_002ef268:
  local_c20 = &local_bf6;
  local_958 = uVar22 | 0x40000;
  if (*(char *)(param_1 + 0x6a7f9) != '\0') {
    local_958 = uVar22;
  }
  if (bVar5) {
    local_978 = FUN_002e39e0(param_1);
  }
  if (bVar4) {
    local_bf0 = 0;
    uStack_be8 = 0;
    local_be0 = 0;
    local_bd8 = 0;
    local_bd0 = 0;
    local_bc8 = 0;
    local_bc0 = 0;
    uStack_bb8 = 0;
    local_bb0 = 0;
    local_924 = (undefined1)puVar30[0xa881];
    local_918 = &local_bf0;
    local_92b = 1;
    cVar11 = FUN_00361300(param_1 + 0x667d0);
    if (cVar11 != '\0') {
      if (param_2 == 1) {
        uVar17 = 3;
      }
      else {
        uVar17 = 5;
        if (param_2 != 4) {
          uVar17 = 0;
        }
      }
      cVar11 = FUN_002ff120(param_1,1,1,uVar1,uVar17);
      bVar6 = true;
      goto joined_r0x002efc74;
    }
LAB_002efca0:
    bVar6 = true;
  }
  else {
    if (((bVar9 == 0 && bVar20 == false) && (uVar21 == 0)) &&
       ((local_c60 == 0 || (cVar11 = FUN_00361300(param_1 + 0x667d0), cVar11 == '\0')))) {
      local_bf0 = 0;
      uStack_be8 = 0;
      local_be0 = 0;
      local_bd8 = 0;
      local_bd0 = 0;
      local_bc8 = 0;
      local_bc0 = 0;
      uStack_bb8 = 0;
      local_924 = (undefined1)puVar30[0xa881];
      local_918 = &local_bf0;
      local_bb0 = 0;
      cVar11 = FUN_00361300();
      bVar6 = false;
      if (cVar11 == '\0') goto LAB_002ef330;
    }
    else {
      local_bf0 = 0;
      uStack_be8 = 0;
      local_be0 = 0;
      local_bd8 = 0;
      local_bd0 = 0;
      local_bc8 = 0;
      local_bc0 = 0;
      uStack_bb8 = 0;
      local_924 = (undefined1)puVar30[0xa881];
      local_918 = &local_bf0;
      local_bb0 = 0;
      local_92b = 1;
      cVar11 = FUN_00361300();
      if (cVar11 == '\0') goto LAB_002efca0;
      bVar6 = true;
    }
    cVar11 = FUN_002ff120(param_1,bVar8,0,0,param_2);
joined_r0x002efc74:
    if (cVar11 == '\0') {
      return;
    }
  }
LAB_002ef330:
  local_c98 = param_1 + 0x667d0;
  if (1 < param_5) {
    local_967 = 0;
    if (bVar9 == 0) {
      uVar26 = (ulong)uVar14;
      uVar22 = 0x20 - (int)LZCOUNT(uVar14 - 1);
      if (uVar14 < 2) {
        uVar22 = 0;
      }
      bVar24 = (byte)uVar22 & 0x1f;
      uVar22 = (int)(1L << ((ulong)uVar22 & 0x3f)) - uVar14;
      if (uVar22 == 0xffffffff) {
        bVar24 = 0;
      }
      uVar27 = (uint)((uVar26 + 2) / 3);
      uVar16 = 0x20 - (int)LZCOUNT(uVar27 - 1);
      if (uVar27 < 2) {
        uVar16 = 0;
      }
      uVar3 = (uint)((uVar26 + 4) / 5);
      uVar27 = (int)(1L << ((ulong)uVar16 & 0x3f)) * 3 - uVar14;
      if (uVar27 < uVar22) {
        bVar24 = (byte)uVar16 & 0x1f | 0x20;
        uVar22 = uVar27;
      }
      uVar16 = 0x20 - (int)LZCOUNT(uVar3 - 1);
      if (uVar3 < 2) {
        uVar16 = 0;
      }
      uVar27 = (uint)((uVar26 + 6) / 7);
      bVar2 = (byte)uVar16 & 0x1f | 0x40;
      uVar16 = (int)(1L << ((ulong)uVar16 & 0x3f)) * 5 - uVar14;
      if (uVar22 <= uVar16) {
        bVar2 = bVar24;
        uVar16 = uVar22;
      }
      uVar22 = 0x20 - (int)LZCOUNT(uVar27 - 1);
      if (uVar27 < 2) {
        uVar22 = 0;
      }
      uVar3 = (uint)((uVar26 + 8) / 9);
      uVar27 = (int)(1L << ((ulong)uVar22 & 0x3f)) * 7 - uVar14;
      bVar24 = (byte)uVar22 & 0x1f | 0x60;
      if (uVar16 <= uVar27) {
        bVar24 = bVar2;
      }
      uVar22 = 0x20 - (int)LZCOUNT(uVar3 - 1);
      if (uVar3 < 2) {
        uVar22 = 0;
      }
      if (uVar27 < uVar16) {
        uVar16 = uVar27;
      }
      local_967 = (byte)uVar22 & 0x1f | 0x80;
      if (uVar16 <= (int)(1L << ((ulong)uVar22 & 0x3f)) * 9 - uVar14) {
        local_967 = bVar24;
      }
    }
    local_968 = local_bf6;
    local_96c = param_5;
  }
  iVar13 = FUN_0035cee0(local_c98,local_c30,*(undefined8 *)(puVar30 + 0xb8c8));
  if (iVar13 != 0) {
    FUN_002b8dc0(param_1,iVar13);
    return;
  }
  *(uint *)(*(long *)(puVar30 + 0xb8c8) + 0x18) = param_5 * param_4;
  if (!bVar6) {
LAB_002efcf8:
    cVar11 = FUN_002f03e0(param_1,puVar30);
    if (cVar11 == '\0') {
      return;
    }
    if (local_c60 == 0) {
      return;
    }
    cVar11 = FUN_00361300(local_c98);
    if (cVar11 != '\0') {
      return;
    }
    if ((*(uint *)(param_1 + 0x5a8) >> 3 & 1) == 0) {
      return;
    }
    FUN_002f30e0(param_1,*puVar30,param_4,param_5);
    return;
  }
  lVar23 = param_1 + 0x6aa80;
  lVar32 = **(long **)(puVar30 + 0xb8ca);
  FUN_00361500(lVar23);
  FUN_00360f80(lVar23,lVar32 + 8);
  memset(&local_910,0,0x110);
  local_880 = CONCAT44((int)local_bc8,local_bc8._4_4_);
  local_888 = CONCAT44((undefined4)local_bd0,0xffffffff);
  local_870 = CONCAT44(local_bd0._4_4_,local_bc0._4_4_);
  local_878 = CONCAT44((undefined4)local_bc0,0xffffffff);
  local_8d8 = 0xffffffffffffffff;
  local_8d0 = CONCAT44(local_bf0._4_4_,uStack_be8._4_4_);
  uStack_8c0 = 0xffffffffffffffff;
  local_8c8 = CONCAT44(0xffffffff,local_be0._4_4_);
  local_8a8 = 0xffffffffffffffff;
  local_8a0 = CONCAT44(0xffffffff,(undefined4)local_bd8);
  uStack_890 = 0xffffffffffffffff;
  local_898 = CONCAT44(0xffffffff,local_bd8._4_4_);
  local_8e8 = 0xffffffffffffffff;
  uStack_8e0 = 0xffffffffffffffff;
  local_8b8 = 0xffffffffffffffff;
  uStack_8b0 = 0xffffffffffffffff;
  if (*(long *)(param_1 + 0xdc28) == 0) {
    lVar32 = *(long *)(param_1 + 0x10310);
  }
  else {
    lVar32 = 0;
  }
  local_85a = bVar9;
  if (bVar8 == 0) {
    local_838 = 0;
    local_83c = param_4;
  }
  else {
    local_838 = local_c04[0] - param_10;
    local_83c = (param_9 + 1) - local_c04[0];
  }
  local_830 = local_c20;
  local_910 = param_1;
  local_908 = puVar30;
  local_900 = lVar23;
  local_8f8 = auStack_ba8;
  local_860 = param_5;
  local_859 = bVar33;
  local_858 = bVar10;
  local_818 = uVar1;
  if (lVar32 == 0) {
    local_8f0 = FUN_002899e0(local_b70);
  }
  else {
    local_8f0 = FUN_00290f80(lVar32,1);
  }
  local_810 = local_c50;
  local_808 = local_c48;
  local_c70 = (byte)uVar18;
  if (bVar4) {
    if (bVar10) {
      local_824 = local_c90;
      if (bVar5) {
        local_824 = 0xb;
      }
      local_85c = local_c28;
      local_85b = local_c70;
      local_820 = local_bf4;
      if (local_b30 != 0) {
        *(undefined4 *)(local_b30 + 0x40) = 1;
        *(undefined4 *)(local_b30 + 0x44) = 1;
        *(undefined4 *)(local_b30 + 0x48) = 1;
        local_800[0] = 0;
        cVar11 = FUN_0027f4a0(param_1,local_800);
        if (cVar11 == '\0') {
          return;
        }
        *(uint *)(local_b30 + 0x4c) = local_800[0] - 1;
      }
      cVar11 = FUN_002e9380(&local_910);
      if (cVar11 == '\0') {
        return;
      }
    }
    if (bVar5) {
LAB_002f0080:
      local_85c = local_c28 & !bVar10;
      local_85b = local_c70 & !bVar10;
      if (bVar9 == 0) {
        uVar18 = FUN_002e39e0(param_1);
        local_81c = 0;
        if (uVar18 != 0) {
          local_81c = param_4 / uVar18;
        }
      }
      else {
        local_81c = 1;
      }
      iVar13 = 0;
      if (bVar8 != 0) {
        iVar13 = param_10 - local_c04[0];
      }
      *(int *)(local_b30 + 0x18) = iVar13;
      iVar13 = param_5;
      if (param_5 < 1) {
        iVar13 = 1;
      }
      *(uint *)(local_b30 + 0x1c) = (uint)(local_bf6 >> 5) * 2 + 1 << (ulong)(local_bf6 & 0x1f);
      *(uint *)(local_b30 + 0x30) = local_81c;
      *(int *)(local_b30 + 0x34) = iVar13;
      *(undefined4 *)(local_b30 + 0x38) = 1;
      cVar11 = FUN_002ecf00(&local_910);
      if (cVar11 == '\0') {
        return;
      }
    }
    if ((bVar20 != false) || (bVar9 != 0)) {
LAB_002f012c:
      local_824 = local_c90;
      if ((!bVar10 <= bVar33) || (uVar21 == 0)) {
        local_85c = 0;
        local_85b = 0;
        if (!bVar10 > bVar33) goto LAB_002f0160;
      }
      else {
        local_85c = 1;
LAB_002f0160:
        local_85b = (byte)local_c60;
      }
      local_848 = bVar20 & (bVar9 ^ 1);
      local_850 = param_7;
      local_844 = param_3;
      local_840 = param_4;
      local_828 = bVar20;
      cVar11 = FUN_002ea8c0(&local_910);
      goto joined_r0x002f0194;
    }
  }
  else {
    if ((bVar20 != false) || (bVar9 != 0)) {
      if (bVar5) goto LAB_002f0080;
      goto LAB_002f012c;
    }
    local_85c = 1;
    local_824 = local_c90;
    local_840 = param_4;
    if (local_c60 != 0) {
      cVar11 = FUN_00361300(local_c98);
      if ((cVar11 != '\0') && (cVar11 = FUN_00300580(&local_910), cVar11 == '\0')) {
        return;
      }
    }
    if (uVar21 == 0) goto LAB_002ef51c;
    cVar11 = FUN_002ee800(&local_910);
joined_r0x002f0194:
    if (cVar11 == '\0') {
      return;
    }
  }
LAB_002ef51c:
  if (local_859 == '\0') {
    if (((int)local_898 != -1) || (local_888._4_4_ == -1)) goto LAB_002ef530;
  }
  else if ((int)local_898 != -1) goto LAB_002ef530;
  uVar17 = FUN_0020a010(*(undefined8 *)(puVar30 + 0xb8c8),*(undefined8 *)(puVar30 + 0xb8ca));
  local_898 = CONCAT44(local_898._4_4_,uVar17);
LAB_002ef530:
  memset(local_800,0,0x800);
  piVar19 = aiStack_b28;
  lVar23 = *(long *)(puVar30 + 0xb8c8);
  iVar13 = *(int *)(lVar23 + 0xec);
  if (iVar13 != 0) {
    piVar19 = memset(aiStack_b28,0xff,((ulong)(iVar13 - 1) + 1) * 4);
  }
  iVar15 = 1;
  lVar32 = 0;
  iVar25 = 0;
  do {
    uVar18 = *(uint *)((long)&local_8e8 + lVar32);
    if (uVar18 == 0xffffffff) {
      *(undefined4 *)((long)local_a28 + lVar32) = 0xffffffff;
      iVar28 = iVar25;
LAB_002ef5b4:
      *(undefined4 *)((long)local_aa8 + lVar32) = 0xffffffff;
      if (iVar15 == 0x20) break;
    }
    else {
      *(int *)((long)local_a28 + lVar32) = iVar25;
      iVar28 = iVar25 + 1;
      aiStack_b28[uVar18] = iVar25;
      if (iVar15 != 0x1f) goto LAB_002ef5b4;
      uVar14 = puVar30[0xa881];
      for (; (uint)(iVar28 - iVar25) < uVar14; iVar28 = iVar28 + 1) {
        aiStack_b28[(uVar18 - iVar25) + iVar28] = iVar28;
      }
      *(undefined4 *)((long)local_aa8 + lVar32) = 0xffffffff;
    }
    lVar32 = lVar32 + 4;
    iVar15 = iVar15 + 1;
    iVar25 = iVar28;
  } while( true );
  puVar31 = &DAT_01095658;
  FUN_003606e0(lVar23,piVar19,local_800,iVar13);
  do {
    iVar13 = local_a28[puVar31[1]];
    iVar15 = local_a28[*puVar31];
    if (iVar13 == -1) {
      iVar13 = local_aa8[puVar31[1]];
    }
    if (iVar15 == -1) {
      local_aa8[*puVar31] = iVar13;
    }
    else {
      if ((char)puVar31[2] != '\0') {
        FUN_00360680(lVar23,iVar15,0xfffffffe);
      }
      FUN_00360680(lVar23,iVar15,iVar13);
    }
    puVar31 = puVar31 + 3;
  } while (puVar31 != (uint *)&UNK_010957b4);
  goto LAB_002efcf8;
}

