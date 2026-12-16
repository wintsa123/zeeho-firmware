// 功能：实现 rtw_drv_proc_init：初始化、分配或创建对象并建立所需关联；调用 proc_mkdir_data、warn_slowpath_null、proc_create_data，使用字符串 "rtl8733bs"，并访问全局量 DAT_001c9d70，根据条件分支处理。
// 名称：rtw_drv_proc_init
// 地址：0x89318
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rtw_drv_proc_init(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  if (DAT_001c9d70 == 0) {
    DAT_001c9d70 = proc_mkdir_data("rtl8733bs",0x16d,___vfs_read,0);
    if (DAT_001c9d70 == 0) {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",0x187);
      uVar1 = 0;
    }
    else {
      puVar3 = drv_proc_hdls;
      iVar4 = 0;
      do {
        if (*(char *)((int)puVar3 + 4) == '\0') {
          iVar2 = proc_create_data(*(undefined4 *)puVar3,0x81b6,DAT_001c9d70,
                                   &PTR___this_module_001221cc,iVar4);
        }
        else {
          if (1 < (byte)(*(char *)((int)puVar3 + 4) - 1U)) goto LAB_000893d4;
          iVar2 = proc_create_data(*(undefined4 *)puVar3,0x81b6,DAT_001c9d70,
                                   &PTR___this_module_00122244,iVar4);
        }
        if (iVar2 == 0) {
LAB_000893d4:
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",0x195);
          return 0;
        }
        iVar4 = iVar4 + 1;
        puVar3 = (undefined1 *)((int)puVar3 + 0x14);
      } while (iVar4 != 0xc);
      uVar1 = 1;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/rtw_proc.c",0x180);
    uVar1 = 0;
  }
  return uVar1;
}
