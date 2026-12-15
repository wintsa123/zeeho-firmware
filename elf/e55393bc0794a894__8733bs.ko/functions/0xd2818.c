// 功能：实现 phydm_dig_recorder：处理相关业务逻辑；调用 printk、phydm_dig_recorder_reset，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dig_recorder
// 地址：0xd2818
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_recorder(int param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;

  if (*(char *)(param_1 + 0x118c) == '\0') {
    return;
  }
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_dig_recorder");
  }
  if (*(char *)(param_1 + 0x118e) == '\0') {
    if ((param_2 & 1) != 0) {
      param_2 = param_2 - 1 & 0xff;
    }
    bVar1 = *(byte *)(param_1 + 0x5eb1);
    *(char *)(param_1 + 0x5eb0) = bVar1 < param_2 | *(char *)(param_1 + 0x5eb0) << 1;
    uVar2 = *(undefined1 *)(param_1 + 0x5eb3);
    *(undefined1 *)(param_1 + 0x5eb4) = uVar2;
    uVar3 = *(undefined1 *)(param_1 + 0x5eb2);
    *(undefined1 *)(param_1 + 0x5eb3) = uVar3;
    *(byte *)(param_1 + 0x5eb2) = bVar1;
    *(char *)(param_1 + 0x5eb1) = (char)param_2;
    *(undefined4 *)(param_1 + 0x5ec4) = *(undefined4 *)(param_1 + 0x5ec0);
    *(undefined4 *)(param_1 + 0x5ec0) = *(undefined4 *)(param_1 + 0x5ebc);
    *(undefined4 *)(param_1 + 0x5ebc) = *(undefined4 *)(param_1 + 0x5eb8);
    *(undefined4 *)(param_1 + 0x5eb8) = param_3;
    if (((((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [PHYDM] igi_history[3:0] = {0x%x, 0x%x, 0x%x, 0x%x}\n",&_LC0,&_LC0,uVar2,
                uVar3,(uint)bVar1,param_2), (*(uint *)(param_1 + 0x28) & 1) != 0)) &&
       (((3 < rtw_drv_log_level &&
         (printk("%s%sRTW: [PHYDM] fa_history[3:0] = {%d, %d, %d, %d}\n",&_LC0,&_LC0,
                 *(undefined4 *)(param_1 + 0x5ec4),*(undefined4 *)(param_1 + 0x5ec0),
                 *(undefined4 *)(param_1 + 0x5ebc),*(undefined4 *)(param_1 + 0x5eb8)),
         (*(uint *)(param_1 + 0x28) & 1) != 0)) && (3 < rtw_drv_log_level)))) {
      uVar4 = (uint)*(byte *)(param_1 + 0x5eb0);
      printk("%s%sRTW: [PHYDM] igi_bitmap = {%d, %d, %d, %d} = 0x%x\n",&_LC0,&_LC0,
             (uVar4 & 0xf) >> 3,(uVar4 & 7) >> 2,(uVar4 & 3) >> 1,uVar4 & 1,uVar4);
    }
  }
  else {
    phydm_dig_recorder_reset(param_1);
    *(char *)(param_1 + 0x5eb1) = (char)param_2;
    *(undefined4 *)(param_1 + 0x5eb8) = param_3;
  }
  return;
}
