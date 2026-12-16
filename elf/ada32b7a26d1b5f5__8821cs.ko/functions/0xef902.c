// 功能：实现 odm_txpowertracking_thermal_meter_init：初始化、分配或创建对象并建立所需关联；调用 get_swing_index、get_cck_swing_index、printk、get_txagc_default_index，使用字符串 "%s%sRTW: [RF] dm txpowertrack_control = %d "，根据条件分支处理，包含循环遍历。
// 名称：odm_txpowertracking_thermal_meter_init
// 地址：0xef902
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_txpowertracking_thermal_meter_init(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;

  uVar2 = get_swing_index();
  uVar3 = get_cck_swing_index(param_1);
  *(undefined1 *)(param_1 + 0x127e) = 1;
  *(undefined1 *)(param_1 + 0x127c) = 0;
  *(undefined1 *)(param_1 + 0x127d) = 0;
  *(bool *)(param_1 + 0x127f) = **(char **)(param_1 + 0x120) == '\0';
  if (**(char **)(param_1 + 0x120) == '\0') {
    *(undefined1 *)(param_1 + 0x127f) = 1;
  }
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] dm txpowertrack_control = %d\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x127f));
  }
  uVar1 = *(undefined1 *)(param_1 + 0x6d9);
  *(undefined1 *)(param_1 + 0x1285) = uVar1;
  *(undefined1 *)(param_1 + 0x128b) = uVar1;
  *(undefined1 *)(param_1 + 0x128a) = uVar1;
  if (*(char *)(param_1 + 0x36b4) == '\0') {
    uVar5 = *(uint *)(param_1 + 0x50);
    if ((uVar5 & 0x11d) == 0) {
      if (uVar5 == 0x400) {
        *(undefined1 *)(param_1 + 0x36b9) = 0x1c;
        *(undefined1 *)(param_1 + 0x36ba) = 0x14;
      }
      else if (uVar5 == 0x800) {
        *(undefined1 *)(param_1 + 0x36b9) = 0x1c;
        *(undefined1 *)(param_1 + 0x36ba) = 0x1c;
      }
      else if (uVar5 == 0x10000) {
        *(undefined1 *)(param_1 + 0x36b9) = 0x1c;
        *(undefined1 *)(param_1 + 0x36ba) = 0x1c;
      }
      else if (uVar5 == 0x20000) {
        *(undefined1 *)(param_1 + 0x36b9) = 0x1e;
        *(undefined1 *)(param_1 + 0x36ba) = 0x1c;
      }
      else {
        if (0x24 < uVar2) {
          uVar2 = 0x18;
        }
        *(char *)(param_1 + 0x36b9) = (char)uVar2;
        uVar1 = get_txagc_default_index(param_1);
        *(undefined1 *)(param_1 + 0x36bb) = uVar1;
        *(undefined1 *)(param_1 + 0x36ba) = 0x18;
      }
    }
    else {
      if (0x2a < uVar2) {
        uVar2 = 0x1e;
      }
      *(char *)(param_1 + 0x36b9) = (char)uVar2;
      if (uVar3 < 0x21) {
        *(char *)(param_1 + 0x36ba) = (char)uVar3;
      }
      else {
        *(undefined1 *)(param_1 + 0x36ba) = 0x14;
      }
    }
    *(undefined1 *)(param_1 + 0x36b4) = 1;
  }
  *(undefined1 *)(param_1 + 0x36b8) = *(undefined1 *)(param_1 + 0x36ba);
  *(undefined1 *)(param_1 + 0x12c9) = *(undefined1 *)(param_1 + 0x36ba);
  uVar1 = *(undefined1 *)(param_1 + 0x36b9);
  puVar4 = (undefined1 *)(param_1 + 14000);
  puVar6 = (undefined1 *)(param_1 + 0x12ca);
  do {
    *puVar4 = uVar1;
    puVar7 = puVar6 + 1;
    *puVar6 = uVar1;
    puVar6[8] = 0;
    puVar6[0xc] = 0;
    puVar6[4] = 0;
    puVar4 = puVar4 + 1;
    puVar6 = puVar7;
  } while (puVar7 != (undefined1 *)(param_1 + 0x12ce));
  *(undefined1 *)(param_1 + 0x391c) = 0;
  *(undefined1 *)(param_1 + 0x391d) = 0;
  *(undefined1 *)(param_1 + 0x1280) = 0;
  return;
}
