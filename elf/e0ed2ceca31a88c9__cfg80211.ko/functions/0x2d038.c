// 功能：实现 regulatory_init：初始化、分配或创建对象并建立所需关联；调用 memset、platform_device_register_full、warn_slowpath_fmt、regulatory_hint_core、platform_device_unregister，使用字符串 "regulatory"，并访问全局量 DAT_00038920，根据条件分支处理。
// 名称：regulatory_init
// 地址：0x2d038
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint regulatory_init(void)

{
  uint uVar1;
  int iVar2;
  undefined4 local_40;
  undefined1 auStack_3c [4];
  char *local_38;

  memset(auStack_3c,0,0x2c);
  local_38 = "regulatory";
  local_40 = 0;
  uVar1 = platform_device_register_full(&local_40);
  DAT_00038920 = uVar1;
  if (uVar1 < 0xfffff001) {
    if ((reg_regdb_size == 0) && (_LANCHOR3 == '\0')) {
      _LANCHOR3 = '\x01';
      warn_slowpath_fmt("net/wireless/reg.c",0x204,"db.txt is empty, you should update it...");
    }
    cfg80211_regdomain = DAT_00035310;
    DAT_0003891c = 0x3739;
    iVar2 = regulatory_hint_core(DAT_00035310 + 0xc);
    if (iVar2 != 0) {
      if (iVar2 == -0xc) {
        platform_device_unregister(DAT_00038920);
        return 0xfffffff4;
      }
      printk(&_LC8);
    }
    if (((DAT_0003535c == (char *)0x0) || (*DAT_0003535c != '0')) || (DAT_0003535c[1] != '0')) {
      uVar1 = 0;
      regulatory_hint_user(DAT_0003535c,0);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
