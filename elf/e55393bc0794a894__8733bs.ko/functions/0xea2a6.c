// 功能：实现 phydm_cck_pd_init_type5：初始化、分配或创建对象并建立所需关联；调用 printk、odm_get_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]======> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_cck_pd_init_type5
// 地址：0xea2a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_pd_init_type5(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  char cVar8;
  char *pcVar9;
  char cVar10;

  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]======>\n",&_LC0,&_LC0,"phydm_cck_pd_init_type5");
  }
  uVar5 = odm_get_bb_reg(param_1,0x9b0,0xc);
  uVar5 = uVar5 & 0xff;
  if ((uVar5 != 0) && (uVar5 != 1)) {
    uVar5 = 2;
  }
  *(uint *)(param_1 + 0x5f2c) = uVar5;
  bVar1 = odm_get_bb_reg(param_1,0x1a30,0xffffffff);
  bVar2 = odm_get_bb_reg(param_1,0x1a34,0xffffffff);
  bVar3 = odm_get_bb_reg(param_1,0x1a20,0xffffffff);
  bVar4 = odm_get_bb_reg(param_1,0x1a24,0xffffffff);
  uVar5 = 0;
  pcVar9 = (char *)(param_1 + 0x5f84);
  do {
    uVar6 = uVar5 & 0xff;
    cVar8 = (char)(uVar6 << 1);
    cVar10 = cVar8;
    if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
      if (uVar6 == 1) {
        cVar10 = '\0';
        cVar8 = '\t';
      }
      else if (uVar6 == 2) {
        cVar10 = '\x01';
        cVar8 = '\f';
      }
      else if (uVar6 == 3) {
        cVar10 = '\x01';
        cVar8 = '\x0e';
      }
      else if (uVar6 == 4) {
        cVar8 = '\x11';
        cVar10 = '\x01';
      }
    }
    cVar7 = cVar8 + (bVar1 & 0x1f);
    if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] lvl %d val = %x\n\n",&_LC0,&_LC0,uVar5,cVar7);
    }
    *pcVar9 = cVar7;
    pcVar9[0x28] = cVar8 + (bVar2 & 0x1f);
    pcVar9[5] = cVar10 + (bVar3 & 0x1f);
    pcVar9[0x2d] = cVar10 + (bVar4 & 0x1f);
    uVar5 = uVar5 + 1;
    pcVar9 = pcVar9 + 1;
  } while (uVar5 != 5);
  *(undefined1 *)(param_1 + 0x5f25) = 1;
  return;
}
