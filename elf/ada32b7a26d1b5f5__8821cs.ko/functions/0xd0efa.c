// 功能：实现 phydm_rx_physts_1st_type：处理相关业务逻辑；调用 phydm_rx_physts_bw_parsing、phydm_pw_2_percent、FUN_000d08dc、phydm_parsing_cfo、phydm_get_cck_rssi，操作全局量 LAB_000d10d0，根据条件分支处理，包含循环遍历。
// 名称：phydm_rx_physts_1st_type
// 地址：0xd0efa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rx_physts_1st_type(int param_1,int param_2,int param_3,byte *param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  int local_30;

  phydm_rx_physts_bw_parsing(param_2,param_4);
  uVar10 = param_4[2] & 1;
  if ((param_4[2] & 1) == 0) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      bVar7 = 0;
      local_30 = 0;
      do {
        uVar8 = (uint)bVar7;
        if (uVar8 < 2) {
          iVar5 = param_2 + uVar8;
          *(byte *)(iVar5 + 0x24) = (*(byte *)(param_3 + uVar8) & 0x7f) + 0x92;
          uVar2 = phydm_pw_2_percent();
          *(undefined1 *)(iVar5 + 3) = uVar2;
          iVar6 = param_3 + uVar8;
          *(char *)(iVar5 + 0x28) = *(char *)(iVar6 + 0xf) >> 1;
          uVar3 = FUN_000d08dc((int)*(char *)(iVar6 + 5));
          iVar5 = param_2 + uVar8 * 2;
          *(undefined2 *)(iVar5 + 0x10) = uVar3;
          local_30 = (int)*(char *)(iVar6 + 9);
          uVar3 = FUN_000d08dc(local_30);
          *(undefined2 *)(iVar5 + 0x18) = uVar3;
          if ((char)param_4[2] < '\0') {
            *(undefined1 *)(uVar8 + param_1 + 0x193) = *(undefined1 *)(param_3 + uVar8);
          }
        }
        else {
          *(byte *)(param_2 + uVar8 + 0x24) =
               (*(byte *)(param_3 + (uVar8 - 2) + 0x17) & 0x7f) + 0x92;
          uVar2 = phydm_pw_2_percent();
          *(undefined1 *)(param_2 + uVar8 + 3) = uVar2;
          if ((*(uint *)(param_1 + 0x50) & 0x20) != 0) {
            local_30 = (int)*(char *)((uVar8 - 2) + param_3 + 0x15);
          }
          *(char *)(uVar8 + param_2 + 0x28) = (char)(local_30 >> 1);
        }
        bVar7 = bVar7 + 1;
      } while (bVar7 < *(byte *)(param_1 + 0x90));
    }
    if (*(char *)(param_1 + 0x147) == '\0') {
      bVar7 = *(byte *)(param_3 + 4);
    }
    else {
      bVar7 = *(byte *)(param_3 + 4) >> 1;
    }
    cVar1 = (bVar7 & 0x7f) + 0x92;
    uVar2 = phydm_pw_2_percent((int)cVar1);
    *(undefined1 *)(param_2 + 1) = uVar2;
    if ((param_4[2] & 0xe) != 0) {
      bVar7 = 0;
      do {
        if (((param_4[2] & 1) == 0) && (*param_4 < 0xc)) {
          iVar6 = (int)*(char *)(param_3 + 0x19);
        }
        else if (bVar7 < 2) {
          if (*(char *)(param_3 + (uint)bVar7 + 0xd) == -0x80) {
            *(undefined1 *)(param_3 + (uint)bVar7 + 0xd) = 0xe7;
          }
          iVar6 = (int)*(char *)((uint)bVar7 + param_3 + 0xd);
        }
        else {
          iVar6 = bVar7 - 2;
          if (*(char *)(param_3 + iVar6 + 0x13) == -0x80) {
            *(undefined1 *)(param_3 + iVar6 + 0x13) = 0xe7;
          }
          iVar6 = (int)*(char *)(iVar6 + param_3 + 0x13);
        }
        if (iVar6 < -1) {
          iVar5 = iVar6 / 2;
          if (iVar5 < -0x21) {
            iVar5 = -0x21;
          }
          cVar4 = (char)iVar5 - (char)(iVar5 << 2);
          if (cVar4 == 'c') {
            cVar4 = 'd';
          }
          *(char *)(param_2 + (uint)bVar7 + 7) = cVar4;
          if (iVar6 == -0x80) {
            iVar6 = 0x7f;
          }
          else {
LAB_000d10d0:
            iVar6 = (int)(char)-(char)iVar6;
          }
        }
        else {
          *(undefined1 *)(param_2 + (uint)bVar7 + 7) = 0;
          if (iVar6 == -0x80) {
            iVar6 = 0x7f;
          }
          else if (iVar6 < 0) goto LAB_000d10d0;
        }
        *(char *)(param_2 + (uint)bVar7 + 0xb) = (char)(iVar6 >> 1);
        uVar10 = (param_4[2] & 0xf) >> 1;
        bVar7 = bVar7 + 1;
      } while (bVar7 < uVar10);
    }
    phydm_parsing_cfo(param_1,param_4,param_3 + 9,uVar10);
  }
  else {
    bVar7 = *(byte *)(param_3 + 5) >> 5;
    bVar9 = *(byte *)(param_3 + 5) & 0x1f;
    cVar1 = phydm_get_cck_rssi(param_1,bVar7,bVar9);
    uVar10 = phydm_pw_2_percent();
    if ((*(int *)(param_1 + 0x50) == 2) && (*(char *)(param_1 + 0x47) == '\0')) {
      if (uVar10 < 0x50) {
        if ((uVar10 - 0x14 & 0xff) < 0x3b) {
          uVar10 = uVar10 + 3 & 0xff;
        }
      }
      else {
        uVar10 = ((int)(uVar10 - 0x50) >> 1) + (uVar10 - 0x50) * 2 + 0x50 & 0xff;
      }
    }
    *(byte *)(param_1 + 400) = bVar7;
    *(byte *)(param_1 + 0x191) = bVar9;
    *(char *)(param_2 + 1) = (char)uVar10;
    *(char *)(param_2 + 3) = (char)uVar10;
  }
  *(char *)(param_2 + 0x20) = cVar1;
  *(undefined1 *)(param_2 + 0x22) = *(undefined1 *)(param_2 + 1);
  *(char *)(param_2 + 0x21) = cVar1;
  phydm_get_sq(param_1,param_2,param_4[2] & 1);
  *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + (uint)*(byte *)(param_2 + 1);
  return;
}
