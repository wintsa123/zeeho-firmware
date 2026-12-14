// 功能：实现 DirectFBCreate：初始化、分配或创建对象并建立所需关联；调用 direct_log_printf、direct_initialize、n、Convergence、direct_mutex_lock，使用字符串 "(!) DirectFBCreate: DirectFBInit has to be ca…"，并访问全局量 DAT_000c0bc8，根据条件分支处理。
// 名称：DirectFBCreate
// 地址：0x36d2c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int DirectFBCreate(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_28;
  int local_24 [2];

  if (dfb_config == 0) {
    iVar1 = 0x192fa3aa;
    direct_log_printf(0,"(!) DirectFBCreate: DirectFBInit has to be called before DirectFBCreate!\n"
                     );
  }
  else {
    if (param_1 == (int *)0x0) {
      return 0x192fa3b1;
    }
    if ((*(char *)(dfb_config + 0x690) == '\0') && (idirectfb_singleton != 0)) {
      (**(code **)(idirectfb_singleton + 0xc))();
      *param_1 = idirectfb_singleton;
      return 0;
    }
    direct_initialize();
    if (((*direct_config & 1) == 0) && (*(char *)(dfb_config + 0x1d) != '\0')) {
      direct_log_printf(0,
                        "\n   ~~~~~~~~~~~~~~~~~~~~~~~~~~| DirectFB 1.6.3 |~~~~~~~~~~~~~~~~~~~~~~~~~~\n        (c) 2012-2013  DirectFB integrated media GmbH\n        (c) 2001-2013  The world wide DirectFB Open Source Community\n        (c) 2000-2004  Convergence (integrated media) GmbH\n      ----------------------------------------------------------------\n\n"
                       );
    }
    iVar3 = *(int *)(dfb_config + 0xb8);
    if (iVar3 == 0) {
      direct_mutex_lock(&DAT_000c0bc8);
      if ((*(char *)(dfb_config + 0x690) == '\0') && (idirectfb_singleton != 0)) {
        (**(code **)(idirectfb_singleton + 0xc))();
        *param_1 = idirectfb_singleton;
        direct_mutex_unlock(&DAT_000c0bc8);
        return 0;
      }
      iVar1 = dfb_core_create(local_24);
      if (iVar1 == 0) {
        iVar3 = direct_calloc(1,0x80);
        if (iVar3 == 0) {
          direct_messages_warn("DirectFBCreate","directfb.c",0xdf,"out of memory");
        }
        iVar1 = IDirectFB_Construct(iVar3,local_24[0]);
        if (iVar1 == 0) {
          if (*(char *)(dfb_config + 0x690) == '\0') {
            idirectfb_singleton = iVar3;
          }
          direct_mutex_unlock(&DAT_000c0bc8);
          iVar1 = IDirectFB_WaitInitialised(iVar3);
          if (iVar1 == 0) {
            *param_1 = iVar3;
          }
          else {
            if (*(char *)(dfb_config + 0x690) == '\0') {
              idirectfb_singleton = 0;
            }
            (**(code **)(iVar3 + 0x10))(iVar3);
          }
        }
        else {
          dfb_core_destroy(local_24[0],0);
          direct_mutex_unlock(&DAT_000c0bc8);
        }
      }
      else {
        direct_mutex_unlock(&DAT_000c0bc8);
      }
    }
    else {
      uVar2 = *(undefined4 *)(dfb_config + 0xbc);
      iVar1 = DirectGetInterface(&local_28,"IDirectFB","Requestor",0,0);
      if (((iVar1 == 0) && (iVar1 = (**(code **)(local_28 + 8))(local_24), iVar1 == 0)) &&
         (iVar1 = (**(code **)(local_28 + 0x14))(local_24[0],iVar3,uVar2), iVar1 == 0)) {
        *param_1 = local_24[0];
      }
    }
  }
  return iVar1;
}
