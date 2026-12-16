// 功能：实现 phydm_rx_physts_1st_type：处理相关业务逻辑；调用 phydm_rx_physts_bw_parsing、phydm_pw_2_percent、FUN_000cdc32、phydm_parsing_cfo、phydm_get_sq，操作全局量 LAB_000ce3f8，根据条件分支处理，包含循环遍历。
// 名称：phydm_rx_physts_1st_type
// 地址：0xce21e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rx_physts_1st_type(int param_1,int param_2,int param_3,byte *param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int local_30;

  phydm_rx_physts_bw_parsing(param_2,param_4);
  uVar9 = param_4[2] & 1;
  if ((param_4[2] & 1) == 0) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      bVar7 = 0;
      local_30 = 0;
      do {
        uVar8 = (uint)bVar7;
        if (uVar8 < 2) {
          iVar4 = param_2 + uVar8;
          *(byte *)(iVar4 + 0x24) = (*(byte *)(param_3 + uVar8) & 0x7f) + 0x92;
          uVar1 = phydm_pw_2_percent();
          *(undefined1 *)(iVar4 + 3) = uVar1;
          iVar5 = param_3 + uVar8;
          *(char *)(iVar4 + 0x28) = *(char *)(iVar5 + 0xf) >> 1;
          uVar2 = FUN_000cdc32((int)*(char *)(iVar5 + 5));
          iVar4 = param_2 + uVar8 * 2;
          *(undefined2 *)(iVar4 + 0x10) = uVar2;
          local_30 = (int)*(char *)(iVar5 + 9);
          uVar2 = FUN_000cdc32(local_30);
          *(undefined2 *)(iVar4 + 0x18) = uVar2;
          if ((char)param_4[2] < '\0') {
            *(undefined1 *)(uVar8 + param_1 + 0x11e3) = *(undefined1 *)(param_3 + uVar8);
          }
        }
        else {
          *(byte *)(param_2 + uVar8 + 0x24) =
               (*(byte *)(param_3 + (uVar8 - 2) + 0x17) & 0x7f) + 0x92;
          uVar1 = phydm_pw_2_percent();
          *(undefined1 *)(param_2 + uVar8 + 3) = uVar1;
          if ((*(uint *)(param_1 + 0x50) & 0x20) != 0) {
            local_30 = (int)*(char *)((uVar8 - 2) + param_3 + 0x15);
          }
          *(char *)(uVar8 + param_2 + 0x28) = (char)(local_30 >> 1);
        }
        bVar7 = bVar7 + 1;
      } while (bVar7 < *(byte *)(param_1 + 0x90));
    }
    if (*(char *)(param_1 + 0x1197) == '\0') {
      bVar7 = *(byte *)(param_3 + 4);
    }
    else {
      bVar7 = *(byte *)(param_3 + 4) >> 1;
    }
    cVar6 = (bVar7 & 0x7f) + 0x92;
    uVar1 = phydm_pw_2_percent((int)cVar6);
    *(undefined1 *)(param_2 + 1) = uVar1;
    if ((param_4[2] & 0xe) != 0) {
      bVar7 = 0;
      do {
        if (((param_4[2] & 1) == 0) && (*param_4 < 0xc)) {
          iVar5 = (int)*(char *)(param_3 + 0x19);
        }
        else if (bVar7 < 2) {
          if (*(char *)(param_3 + (uint)bVar7 + 0xd) == -0x80) {
            *(undefined1 *)(param_3 + (uint)bVar7 + 0xd) = 0xe7;
          }
          iVar5 = (int)*(char *)((uint)bVar7 + param_3 + 0xd);
        }
        else {
          iVar5 = bVar7 - 2;
          if (*(char *)(param_3 + iVar5 + 0x13) == -0x80) {
            *(undefined1 *)(param_3 + iVar5 + 0x13) = 0xe7;
          }
          iVar5 = (int)*(char *)(iVar5 + param_3 + 0x13);
        }
        if (iVar5 < -1) {
          iVar4 = iVar5 / 2;
          if (iVar4 < -0x21) {
            iVar4 = -0x21;
          }
          cVar3 = (char)iVar4 - (char)(iVar4 << 2);
          if (cVar3 == 'c') {
            cVar3 = 'd';
          }
          *(char *)(param_2 + (uint)bVar7 + 7) = cVar3;
          if (iVar5 == -0x80) {
            iVar5 = 0x7f;
          }
          else {
LAB_000ce3f8:
            iVar5 = (int)(char)-(char)iVar5;
          }
        }
        else {
          *(undefined1 *)(param_2 + (uint)bVar7 + 7) = 0;
          if (iVar5 == -0x80) {
            iVar5 = 0x7f;
          }
          else if (iVar5 < 0) goto LAB_000ce3f8;
        }
        *(char *)(param_2 + (uint)bVar7 + 0xb) = (char)(iVar5 >> 1);
        uVar9 = (param_4[2] & 0xf) >> 1;
        bVar7 = bVar7 + 1;
      } while (bVar7 < uVar9);
    }
    phydm_parsing_cfo(param_1,param_4,param_3 + 9,uVar9);
  }
  else {
    bVar7 = *(byte *)(param_3 + 5);
    uVar9 = phydm_pw_2_percent(0);
    if ((*(int *)(param_1 + 0x50) == 2) && (*(char *)(param_1 + 0x48) == '\0')) {
      if (uVar9 < 0x50) {
        if ((uVar9 - 0x14 & 0xff) < 0x3b) {
          uVar9 = uVar9 + 3 & 0xff;
        }
      }
      else {
        uVar9 = ((int)(uVar9 - 0x50) >> 1) + (uVar9 - 0x50) * 2 + 0x50 & 0xff;
      }
    }
    *(byte *)(param_1 + 0x11e0) = bVar7 >> 5;
    *(byte *)(param_1 + 0x11e1) = bVar7 & 0x1f;
    *(char *)(param_2 + 1) = (char)uVar9;
    *(char *)(param_2 + 3) = (char)uVar9;
    cVar6 = '\0';
  }
  *(char *)(param_2 + 0x20) = cVar6;
  *(undefined1 *)(param_2 + 0x22) = *(undefined1 *)(param_2 + 1);
  *(char *)(param_2 + 0x21) = cVar6;
  phydm_get_sq(param_1,param_2,param_4[2] & 1);
  *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (uint)*(byte *)(param_2 + 1);
  return;
}
