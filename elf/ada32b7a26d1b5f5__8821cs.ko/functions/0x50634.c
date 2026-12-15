// 功能：实现 rtw_macaddr_acl_init：初始化、分配或创建对象并建立所需关联；调用 _rtw_spinlock_init、_rtw_init_listhead、__local_bh_enable_ip、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c"，根据条件分支处理，包含循环遍历。
// 名称：rtw_macaddr_acl_init
// 地址：0x50634
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_macaddr_acl_init(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;

  uStack_20 = param_4;
  if (param_2 < 2) {
    iVar1 = param_2 * 0x110;
    iVar2 = param_1 + 0x13b8;
    _rtw_spinlock_init(iVar1 + 0x278 + iVar2);
    *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
    _rtw_init_listhead(iVar1 + 0x270 + iVar2);
    iVar2 = param_2 * 0x110 + iVar2;
    *(undefined4 *)(iVar2 + 0x16c) = 0;
    *(undefined4 *)(iVar2 + 0x168) = 0;
    iVar2 = (param_2 * 0x11 + 0x17) * 0x10 + 0x13b8 + param_1;
    do {
      _rtw_init_listhead(iVar2);
      *(undefined1 *)(iVar2 + 0xe) = 0;
      iVar2 = iVar2 + 0x10;
    } while (iVar2 != param_1 + iVar1 + 0x1628);
    __local_bh_enable_ip(0x506be,0x200);
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0xa00);
  }
  return;
}
