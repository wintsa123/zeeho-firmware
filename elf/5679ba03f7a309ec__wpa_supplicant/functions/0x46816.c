// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_00044f30、FUN_00044f88、FUN_000467fe、x，使用字符串 "%s: ie len too short %lu"，并访问全局量 LAB_000468f2，根据条件分支处理。
// 名称：FUN_00046816
// 地址：0x46816
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00046816(char *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r3;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  undefined8 uVar11;
  ushort *local_2c;

  param_3[2] = 0;
  param_3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_3[3] = 0x10;
  *param_3 = 2;
  param_3[1] = 0x10;
  param_3[9] = 0x20;
  param_3[5] = 1;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  if (param_2 == 0) {
LAB_000468f2:
    return 0xffffffff;
  }
  if (param_2 < 4) {
    FUN_000204c8(2,"%s: ie len too short %lu","wpa_parse_wpa_ie_rsn");
    goto LAB_000468f2;
  }
  if (((5 < param_2) && (3 < (byte)param_1[1])) && ((uint)(byte)param_1[1] == param_2 - 2)) {
    iVar1 = FUN_00044f30(param_1 + 2);
    param_2 = extraout_r3;
    if (iVar1 == 0x506f9a12) {
      puVar9 = (ushort *)(param_1 + 6);
      iVar1 = extraout_r3 - 6;
      param_3[3] = 0x4000;
      param_3[4] = 1;
      param_3[5] = 0x8000;
      *param_3 = 8;
      goto LAB_00046894;
    }
  }
  if (((*param_1 != '0') || ((uint)(byte)param_1[1] != param_2 - 2)) ||
     (*(short *)(param_1 + 2) != 1)) {
    FUN_000204c8(2,"%s: malformed ie or unknown version","wpa_parse_wpa_ie_rsn");
    return 0xfffffffe;
  }
  puVar9 = (ushort *)(param_1 + 4);
  iVar1 = param_2 - 4;
LAB_00046894:
  if (iVar1 < 4) {
    if (0 < iVar1) {
      FUN_000204c8(2,"%s: ie length mismatch, %u too much","wpa_parse_wpa_ie_rsn",iVar1);
      return 0xfffffffd;
    }
  }
  else {
    uVar2 = FUN_00044f88(puVar9);
    param_3[4] = 1;
    param_3[3] = uVar2;
    uVar11 = FUN_000467fe();
    if ((int)uVar11 == 0) {
      uVar3 = FUN_00044f30(puVar9);
      FUN_000204c8(2,"%s: invalid group cipher 0x%x (%08x)","wpa_parse_wpa_ie_rsn",uVar2,uVar3);
      return 0xffffffff;
    }
    puVar9 = puVar9 + 2;
    iVar1 = (int)((ulonglong)uVar11 >> 0x20) + -4;
  }
  if (iVar1 < 2) {
    if (iVar1 == 1) {
      FUN_000204c8(2,"%s: ie too short (for key mgmt)","wpa_parse_wpa_ie_rsn");
      return 0xfffffffb;
    }
  }
  else {
    iVar8 = 0;
    param_3[1] = 0;
    iVar1 = iVar1 + -2;
    puVar6 = puVar9 + 1;
    uVar10 = (uint)*puVar9;
    if ((uVar10 == 0) || (iVar1 >> 2 < (int)uVar10)) {
      FUN_000204c8(2,"%s: ie count botch (pairwise), count %u left %u","wpa_parse_wpa_ie_rsn",uVar10
                   ,iVar1);
      return 0xfffffffc;
    }
    param_3[2] = 1;
    puVar9 = puVar6;
    do {
      iVar8 = iVar8 + 1;
      uVar11 = FUN_00044f88(puVar9);
      puVar9 = puVar9 + 2;
      uVar4 = (uint)uVar11 | param_3[1];
      param_3[1] = uVar4;
    } while (iVar8 < (int)uVar10);
    puVar9 = puVar6 + uVar10 * 2;
    iVar1 = iVar1 + uVar10 * -4;
    if ((uVar4 & 0x20) != 0) {
      FUN_000204c8(2,"%s: AES-128-CMAC used as pairwise cipher","wpa_parse_wpa_ie_rsn");
      return 0xffffffff;
    }
    if (iVar1 < 2) {
      if (iVar1 == 1) {
        FUN_000204c8(2,"%s: ie too short (for capabilities)","wpa_parse_wpa_ie_rsn");
        return 0xfffffff9;
      }
    }
    else {
      param_3[5] = 0;
      iVar1 = (int)((ulonglong)uVar11 >> 0x20) + uVar10 * -4 + -4;
      puVar7 = puVar6 + (uVar10 - 1) * 2 + 3;
      uVar10 = (uint)CONCAT11(*(char *)((int)puVar9 + 1),(char)puVar6[uVar10 * 2]);
      if ((uVar10 == 0) || (iVar1 >> 2 < (int)uVar10)) {
        FUN_000204c8(2,"%s: ie count botch (key mgmt), count %u left %u","wpa_parse_wpa_ie_rsn",
                     uVar10,iVar1);
        return 0xfffffffa;
      }
      local_2c = puVar7;
      do {
        uVar11 = FUN_00044f30(local_2c);
        pcVar5 = (char *)uVar11;
        if (pcVar5 == ": MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 1;
        }
        else if (pcVar5 == " MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 2;
        }
        else if (pcVar5 == "MAC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x20;
        }
        else if (pcVar5 == "AC-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x40;
        }
        else if (pcVar5 == "tor: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x1000000;
        }
        else if (pcVar5 == "C-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x80;
        }
        else if (pcVar5 == "-Initiator: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x100;
        }
        else if (pcVar5 == "nitiator: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x400;
        }
        else if (pcVar5 == "itiator: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x800;
        }
        else if (pcVar5 == "iator: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x10000;
        }
        else if (pcVar5 == "ator: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x20000;
        }
        else if (pcVar5 == "or: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x40000;
        }
        else if (pcVar5 == "r: %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x80000;
        }
        else if (pcVar5 == ": %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x100000;
        }
        else if (pcVar5 == " %02x:%02x:%02x:%02x:%02x:%02x") {
          uVar4 = 0x200000;
        }
        else if (pcVar5 == (char *)0x506f9a02) {
          uVar4 = 0x800000;
        }
        else if (pcVar5 == (char *)0x506f9a01) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0;
        }
        param_3[5] = uVar4 | param_3[5];
        local_2c = local_2c + 2;
      } while (extraout_r2 + 1 < (int)uVar10);
      puVar9 = puVar7 + uVar10 * 2;
      iVar1 = iVar1 + uVar10 * -4;
      iVar8 = (int)((ulonglong)uVar11 >> 0x20) + -2 + uVar10 * -4;
      if (1 < iVar1) {
        iVar1 = iVar8 + -6;
        param_3[6] = (uint)CONCAT11(*(char *)((int)puVar9 + 1),(char)puVar7[uVar10 * 2]);
        if (iVar1 < 2) {
          puVar9 = puVar7 + (uVar10 - 1) * 2 + 3;
        }
        else {
          uVar10 = iVar8 - 8;
          puVar6 = puVar9 + 2;
          uVar4 = (uint)puVar9[1];
          if (uVar10 >> 4 < uVar4) {
            FUN_000204c8(2,"%s: PMKID underflow (num_pmkid=%u left=%d)","wpa_parse_wpa_ie_rsn",uVar4
                         ,uVar10);
            param_3[7] = 0;
            return 0xfffffff7;
          }
          iVar1 = uVar10 + uVar4 * -0x10;
          puVar9 = puVar6 + uVar4 * 8;
          param_3[7] = uVar4;
          param_3[8] = puVar6;
          if (3 < iVar1) {
            uVar11 = FUN_00044f88(puVar9);
            uVar2 = (undefined4)uVar11;
            param_3[9] = uVar2;
            iVar8 = FUN_00045484(uVar2,(int)((ulonglong)uVar11 >> 0x20),uVar2);
            if (iVar8 == 0) {
              uVar2 = FUN_00044f30(puVar9);
              FUN_000204c8(2,"%s: Unsupported management group cipher 0x%x (%08x)",
                           "wpa_parse_wpa_ie_rsn",extraout_r2_00,uVar2);
              return 0xfffffff6;
            }
            puVar9 = puVar9 + 2;
            iVar1 = iVar1 + -4;
          }
        }
      }
    }
  }
  if (0 < iVar1) {
    FUN_00020888(2,"wpa_parse_wpa_ie_rsn: ignore trailing bytes",puVar9,iVar1);
  }
  return 0;
}
