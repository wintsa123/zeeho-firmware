// 功能：实现 phydm_nhm_cal_nhm_env：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] cal nhm_env: first_idx=%d, n…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_nhm_cal_nhm_env
// 地址：0xe2632
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char phydm_nhm_cal_nhm_env(int param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;

  cVar4 = *(char *)(param_1 + 0x3f40);
  pcVar1 = (char *)(param_1 + 0x3f1e);
  uVar2 = 0;
  do {
    uVar3 = uVar2 & 0xff;
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 != '\0') break;
    uVar2 = uVar2 + 1;
    uVar3 = 0;
  } while (uVar2 != 0xc);
  uVar2 = uVar3;
  do {
    if (((int)uVar2 < 0xc) && (*(byte *)(param_1 + 0x3f2b + uVar2) < 0x3d)) {
      cVar4 = cVar4 - *(char *)(param_1 + 0x3f1f + uVar2);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != uVar3 + 4);
  if (0x3c < *(byte *)(param_1 + 0x3f2b)) {
    cVar4 = cVar4 - *(char *)(param_1 + 0x3f1f);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] cal nhm_env: first_idx=%d, nhm_env=%d\n",&_LC1,&_LC1,uVar3,cVar4);
  }
  return cVar4;
}
