// 功能：实现 phydm_dm_summary：处理相关业务逻辑；调用 printk，使用字符串 "[%s]No Link !!! "，并访问全局量 LAB_000c9170，根据条件分支处理。
// 名称：phydm_dm_summary
// 地址：0xc8f30
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dm_summary(int param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;

  if ((*(uint *)(param_1 + 0x28) & 0x8000000) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x118c) == '\0') {
    printk("[%s]No Link !!!\n","phydm_dm_summary");
    return;
  }
  puVar11 = *(ushort **)(param_1 + (param_2 + 0x4b0) * 4);
  if ((puVar11 == (ushort *)0x0) || ((*puVar11 & 1) == 0)) {
    printk("[Warning] %s invalid STA, macid=%d\n","phydm_dm_summary");
    return;
  }
  uVar10 = *(uint *)(param_1 + 0x18);
  uVar9 = *(uint *)(param_1 + 0x20);
  printk("[%s]===========>\n","phydm_dm_summary");
  if ((uVar10 & 1) == 0) {
    puVar2 = &_LC101;
  }
  else {
    puVar2 = &_LC102;
    if ((uVar9 & 1) == 0) {
      puVar2 = &_LC103;
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x5ef8);
  uVar4 = *(undefined4 *)(param_1 + 0x5ef4);
  uVar5 = *(undefined4 *)(param_1 + 0x5ef0);
  printk("00.(%s) %-12s: IGI=0x%x, Dyn_Rng=0x%x~0x%x, FA_th={%d,%d,%d}\n",puVar2,&_LC107,
         *(undefined1 *)(param_1 + 0x5ed7),*(undefined1 *)(param_1 + 0x5ee2),
         *(undefined1 *)(param_1 + 0x5ee1),uVar5,uVar4,uVar3);
  if ((uVar10 & 2) == 0) {
    puVar2 = &_LC101;
  }
  else {
    puVar2 = &_LC102;
    if ((uVar9 & 2) == 0) {
      puVar2 = &_LC103;
    }
  }
  uVar12 = *(undefined4 *)(puVar11 + 0x20);
  uVar13 = *(undefined4 *)(puVar11 + 0x22);
  printk("01.(%s) %-12s: rssi_lv=%d, mask=0x%llx\n",puVar2,"RaMask",
         *(undefined1 *)((int)puVar11 + 0x29),uVar12,uVar13,uVar5,uVar4,uVar3);
  if ((uVar10 & 0x20) == 0) {
    puVar2 = &_LC101;
  }
  else {
    puVar2 = &_LC102;
    if ((uVar9 & 0x20) == 0) {
      puVar2 = &_LC103;
    }
  }
  printk("05.(%s) %-12s: cck_pd_lv=%d\n",puVar2,"CCK_PD",*(undefined4 *)(param_1 + 0x5f30),uVar12,
         uVar13,uVar5,uVar4,uVar3);
  if ((uVar10 & 0x800) == 0) {
    puVar2 = &_LC101;
  }
  else {
    puVar2 = &_LC102;
    if ((uVar9 & 0x800) == 0) {
      puVar2 = &_LC103;
    }
  }
  printk("11.(%s) %-12s: dbg_mode=%d, region_domain=%d\n",puVar2,&_LC113,
         *(undefined1 *)(param_1 + 0x16cf),*(undefined1 *)(param_1 + 0x1579),uVar13,uVar5,uVar4,
         uVar3);
  if ((uVar10 & 0x2000) == 0) {
    puVar2 = &_LC101;
  }
  else {
    puVar2 = &_LC102;
    if ((uVar9 & 0x2000) == 0) {
      puVar2 = &_LC103;
    }
  }
  printk("13.(%s) %-12s: th{l2h, h2l}={%d, %d}, edcca_flag=%d\n",puVar2,"Adaptivity",
         (int)*(char *)(param_1 + 0x1694),(int)*(char *)(param_1 + 0x1695),
         *(undefined1 *)(param_1 + 0x6094),uVar5,uVar4,uVar3);
  if ((uVar10 & 0x4000) == 0) {
    puVar2 = &_LC101;
  }
  else {
    puVar2 = &_LC102;
    if ((uVar9 & 0x4000) == 0) {
      puVar2 = &_LC103;
    }
  }
  uVar1 = (uint)*(byte *)(param_1 + 0x60ce);
  uVar6 = (uint)*(byte *)(param_1 + 0x60d0);
  if (uVar6 < uVar1) {
    puVar8 = &_LC83;
  }
  else {
    if (uVar1 != uVar6) {
      iVar7 = uVar6 - uVar1;
      puVar8 = &_LC84;
      goto LAB_000c9170;
    }
    puVar8 = &_LC84;
  }
  iVar7 = uVar1 - uVar6;
LAB_000c9170:
  printk("14.(%s) %-12s: CFO_avg=%d kHz, CFO_traking=%s%d\n",puVar2,"CfoTrack",
         *(undefined4 *)(param_1 + 0x60f4),puVar8,iVar7);
  if ((uVar10 & 0x8000) == 0) {
    puVar2 = &_LC101;
  }
  else {
    puVar2 = &_LC102;
    if ((uVar9 & 0x8000) == 0) {
      puVar2 = &_LC103;
    }
  }
  printk("15.(%s) %-12s: ratio{nhm, clm}={%d, %d}\n",puVar2,"EnvMntr",
         *(undefined1 *)(param_1 + 0x615c),*(undefined1 *)(param_1 + 0x6178),iVar7);
  return;
}
