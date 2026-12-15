// 功能：实现 phydm_get_physts_0_jgr3：查询、读取或获取所需数据；调用 phydm_pw_2_percent，操作全局量 LAB_000cf1dc、LAB_000cf1b8，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_physts_0_jgr3
// 地址：0xcf102
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_physts_0_jgr3(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  char local_2c [8];

  local_2c[0] = *(char *)(param_2 + 1);
  local_2c[1] = *(undefined1 *)(param_2 + 0x10);
  local_2c[2] = *(undefined1 *)(param_2 + 0x14);
  local_2c[3] = *(undefined1 *)(param_2 + 0x18);
  bVar7 = *(byte *)(param_1 + 0x90);
  if (bVar7 == 0) {
    bVar7 = *(byte *)(param_2 + 0xc);
    if (0x3f < bVar7) {
      bVar7 = 0;
      *(undefined1 *)(param_1 + 0x25d4) = 0;
      *(undefined1 *)(param_1 + 0x25d5) = 0;
      iVar8 = -0x78;
      uVar1 = 0;
      goto LAB_000cf1dc;
    }
    if (bVar7 < 0x15) {
      bVar7 = 0;
      *(undefined1 *)(param_1 + 0x25d4) = 0;
      *(undefined1 *)(param_1 + 0x25d5) = 0;
      iVar8 = -0x78;
      uVar1 = 100;
      goto LAB_000cf1dc;
    }
    iVar8 = -0x78;
    bVar6 = 0;
LAB_000cf1b8:
    uVar1 = (undefined1)((uint)(byte)(0x40 - bVar7) * 0x2400000 >> 0x18);
  }
  else {
    bVar5 = 0;
    iVar8 = -0x78;
    bVar6 = 0;
    do {
      uVar3 = (uint)bVar5;
      if ((*(byte *)(param_1 + 0x11d9) >> uVar3 & 1) != 0) {
        bVar6 = bVar6 + 1;
        if (bVar7 < bVar6) break;
        if (*(char *)(param_3 + 2) < '\0') {
          *(char *)(param_1 + uVar3 + 0x11e3) = local_2c[uVar3];
        }
        iVar4 = (int)(char)(local_2c[uVar3] + -0x6e);
        *(char *)(uVar3 + param_4 + 0x24) = local_2c[uVar3] + -0x6e;
        uVar1 = phydm_pw_2_percent(iVar4);
        *(undefined1 *)(uVar3 + param_4 + 3) = uVar1;
        if (iVar8 < iVar4) {
          iVar8 = iVar4;
        }
      }
      bVar7 = *(byte *)(param_1 + 0x90);
      bVar5 = bVar5 + 1;
    } while (bVar5 < bVar7);
    bVar7 = *(byte *)(param_2 + 0xc);
    if (bVar7 < 0x40) {
      if (0x14 < bVar7) goto LAB_000cf1b8;
      uVar1 = 100;
    }
    else {
      uVar1 = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x25d4) = 0;
  *(undefined1 *)(param_1 + 0x25d5) = 0;
  if (bVar6 == 0) {
    bVar7 = 0;
  }
  else {
    bVar7 = bVar6 - 1 & 3;
  }
LAB_000cf1dc:
  *(byte *)(param_4 + 0x30) = *(byte *)(param_4 + 0x30) & 0xfc | bVar7;
  *(undefined1 *)(param_4 + 0x32) = 0;
  *(char *)(param_4 + 0x20) = (char)iVar8;
  *(char *)(param_4 + 0x21) = (char)iVar8;
  *(byte *)(param_4 + 0x33) = *(byte *)(param_4 + 0x33) & 0xfc;
  *(byte *)(param_4 + 0x31) = *(byte *)(param_4 + 0x31) & 0xf0 | *(byte *)(param_2 + 5) & 0xf;
  uVar2 = phydm_pw_2_percent(iVar8);
  *(undefined1 *)(param_4 + 1) = uVar2;
  *(undefined1 *)(param_4 + 2) = uVar1;
  *(byte *)(param_4 + 0x30) = *(byte *)(param_4 + 0x30) & 0xe3;
  return;
}
