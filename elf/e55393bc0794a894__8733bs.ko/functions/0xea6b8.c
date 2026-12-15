// 功能：实现 phydm_cck_pd_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_cck_pd_init_type4、phydm_invalid_cckpd_type4、phydm_set_cck_pd_lv_type4、phydm_cck_pd_init_type5，使用字符串 "%s%sRTW: [PHYDM] [%s] cckpd_hw_type=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_cck_pd_init
// 地址：0xea6b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_pd_init(int param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  if (**(char **)(param_1 + 0x1170) != '\0') {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x50);
  if ((uVar3 & 0x7ff) == 0) {
    if ((uVar3 & 0x93800) == 0) {
      if ((uVar3 & 0xc20000) == 0) {
        iVar2 = 0x334c000;
        bVar4 = (uVar3 & 0x334c000) != 0;
        if (bVar4) {
          iVar2 = 0x5f18;
          param_2 = 4;
        }
        if (bVar4) {
          *(undefined1 *)(param_1 + iVar2) = param_2;
        }
      }
      else {
        iVar2 = 0x5f18;
        *(undefined1 *)(param_1 + 0x5f18) = 3;
      }
    }
    else {
      iVar2 = 0x5f18;
      *(undefined1 *)(param_1 + 0x5f18) = 2;
    }
  }
  else {
    iVar2 = 0x5f18;
    *(undefined1 *)(param_1 + 0x5f18) = 1;
  }
  uVar1 = (undefined1)iVar2;
  bVar4 = (uVar3 & 0x1000000) != 0;
  if (bVar4) {
    uVar3 = 0x5f18;
    uVar1 = 5;
  }
  if (bVar4) {
    *(undefined1 *)(param_1 + uVar3) = uVar1;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] cckpd_hw_type=%d\n",&_LC0,&_LC0,"phydm_cck_pd_init",
           *(undefined1 *)(param_1 + 0x5f18));
  }
  *(undefined4 *)(param_1 + 0x5f30) = 0xff;
  *(undefined1 *)(param_1 + 0x5f25) = 0xff;
  *(undefined4 *)(param_1 + 0x5f2c) = 7;
  *(undefined2 *)(param_1 + 0x5f28) = 400;
  *(undefined2 *)(param_1 + 0x5f26) = 200;
  if (*(char *)(param_1 + 0x5f18) == '\x04') {
    phydm_cck_pd_init_type4(param_1);
    phydm_invalid_cckpd_type4(param_1);
    phydm_set_cck_pd_lv_type4(param_1,1);
  }
  else if (*(char *)(param_1 + 0x5f18) == '\x05') {
    phydm_cck_pd_init_type5(param_1);
  }
  else {
    printk("[%s]warning\n","phydm_cck_pd_init");
  }
  return;
}
