// 功能：内部函数：作为内部辅助例程执行数据处理；调用 printk、s、t，使用字符串 "%s%sRTW: [PHYDM] ===> %s (cond1, cond2, cond3…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010cb8c
// 地址：0x10cb8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_0010cb8c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;

  bVar10 = *(byte *)(param_1 + 0x60);
  if (bVar10 == 0) {
    bVar10 = 0xf;
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x67);
  if (uVar6 == 0) {
    uVar6 = 0xf;
  }
  bVar1 = *(byte *)(param_1 + 0x65);
  uVar6 = (uint)bVar1 | (uint)*(byte *)(param_1 + 0x4a) << 0x10 |
          (*(byte *)(param_1 + 0x4e) & 0xf0) << 0x10 | (*(byte *)(param_1 + 0x4e) & 0xf) << 8 |
          (uint)bVar10 << 0x18 | uVar6 << 0xc;
  if ((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) {
    uVar2 = *(ushort *)(param_1 + 0x68);
    uVar3 = *(ushort *)(param_1 + 0x6a);
    uVar4 = *(ushort *)(param_1 + 0x6c);
    uVar5 = *(ushort *)(param_1 + 0x6e);
    if (((3 < rtw_drv_log_level) &&
        (printk("%s%sRTW: [PHYDM] ===> %s (cond1, cond2, cond3, cond4) = (0x%X 0x%X 0x%X 0x%X)\n",
                &_LC0,&_LC0,"check_positive",param_2,param_3,param_4,param_5),
        (*(uint *)(param_1 + 0x28) & 0x20000000) != 0)) && (3 < rtw_drv_log_level)) {
      uVar8 = (uVar4 & 0xff00) << 8 | (uVar5 & 0xff00) << 0x10 |
              uVar3 & 0xffffff00 | (uint)(uVar2 >> 8);
      uVar7 = 0;
      uVar9 = (uint)(byte)uVar2 | (uint)uVar5 << 0x18 | (uVar3 & 0xff) << 8 | (uVar4 & 0xff) << 0x10
      ;
      printk("%s%sRTW: [PHYDM] ===> %s (driver1, driver2, driver3, driver4) = (0x%X 0x%X 0x%X 0x%X)\n"
             ,&_LC0,&_LC0,"check_positive",uVar6,uVar9,0,uVar8);
      if ((((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) &&
         ((printk("%s%sRTW: [PHYDM] \t(Platform, Interface) = (0x%X, 0x%X)\n",&_LC0,&_LC0,
                  *(undefined1 *)(param_1 + 0x4a),*(undefined1 *)(param_1 + 0x4e),uVar9,uVar7,uVar8)
          , (*(uint *)(param_1 + 0x28) & 0x20000000) != 0 && (3 < rtw_drv_log_level)))) {
        printk("%s%sRTW: [PHYDM] \t(RFE, Package) = (0x%X, 0x%X)\n",&_LC0,&_LC0,
               *(undefined1 *)(param_1 + 0x65),*(undefined1 *)(param_1 + 0x67),uVar9,uVar7,uVar8);
      }
    }
  }
  if (((param_2 & 0xf000000) == 0) || (((param_2 ^ uVar6) & 0xf000000) == 0)) {
    if (((param_2 & 0xf000) == 0) || (((param_2 ^ uVar6) & 0xf000) == 0)) {
      if (((param_2 & 0xf00) == 0) || (((param_2 ^ uVar6) & 0xf00) == 0)) {
        if ((param_2 & 0xff) == (uint)bVar1) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}
