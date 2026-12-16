// 功能：实现 phydm_cck_pd_init_type4：初始化、分配或创建对象并建立所需关联；调用 printk、odm_get_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]======> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_cck_pd_init_type4
// 地址：0xe99a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_pd_init_type4(int param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;

  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]======>\n",&_LC0,&_LC0,"phydm_cck_pd_init_type4");
  }
  cVar1 = odm_get_bb_reg(param_1,0x1a2c,0x60000);
  uVar3 = odm_get_bb_reg(param_1,0x9b0,0xc);
  uVar3 = uVar3 & 0xff;
  if ((uVar3 != 0) && (uVar3 != 1)) {
    uVar3 = 2;
  }
  *(uint *)(param_1 + 0x5f2c) = uVar3;
  *(char *)(param_1 + 0x5f25) = cVar1 + '\x01';
  cVar1 = odm_get_bb_reg(param_1,0x1ac8,0xffffffff);
  cVar2 = odm_get_bb_reg(param_1,0x1acc,0xffffffff);
  uVar3 = odm_get_bb_reg(param_1,0x1ad0,0xffffffff);
  odm_get_bb_reg(param_1,0x1ad4,0xffffffff);
  cVar4 = '\0';
  pcVar6 = (char *)(param_1 + 0x5f34);
  do {
    if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] lvl %d val = %x\n\n",&_LC0,&_LC0,pcVar6 + (-0x5f34 - param_1),
             cVar4 + cVar1);
    }
    pcVar5 = pcVar6 + 1;
    *pcVar6 = cVar4 + cVar1;
    pcVar6[0x28] = cVar4 + cVar2;
    pcVar6[5] = ((byte)uVar3 & 0x1f) + cVar4;
    pcVar6[0x2d] = cVar4 + (char)((uVar3 & 0x1ffffff) >> 0x14);
    cVar4 = cVar4 + '\x02';
    pcVar6 = pcVar5;
  } while (pcVar5 != (char *)(param_1 + 0x5f39));
  return;
}
