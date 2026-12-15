// 功能：实现 drvier_init：初始化、分配或创建对象并建立所需关联；调用 memset、ap_is_log_enable、get_log_level、__android_log_print、access，使用字符串 "----->drvier_init<------"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：drvier_init
// 地址：0x2b88ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void drvier_init(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char acStack_124 [256];
  int local_24;

  local_24 = __stack_chk_guard;
  memset(acStack_124,0,0x100);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"----->drvier_init<------");
  }
  if (DAT_00485c38 == '\0') {
    iVar1 = access("/media/flash/nvm/lib/libGbtsDriver.so",0);
    if (iVar1 == 0) {
      snprintf(acStack_124,0x100,"%s/libGbtsDriver.so","/media/flash/nvm/lib");
    }
    else {
      snprintf(acStack_124,0x100,"%s/libGbtsDriver.so","/tmp/sp/usr/local/lib");
    }
  }
  else {
    snprintf(acStack_124,0x100,"%s/libGbtsDriver.so",&DAT_00485c38);
  }
  profile_get_file_size(acStack_124);
  iVar1 = dlopen(acStack_124,1);
  if (iVar1 == 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      uVar5 = dlerror();
      __android_log_print(6,&DAT_002fd634,"dlopen %s error,%s",acStack_124,uVar5);
    }
    iVar1 = ap_is_log_enable();
    if (iVar1 != 0) goto LAB_002b8b92;
    do {
      do {
        sleep(5);
        iVar1 = ap_is_log_enable();
      } while (iVar1 == 0);
LAB_002b8b92:
      iVar1 = get_log_level();
      if (0 < iVar1) {
        uVar5 = dlerror();
        __android_log_print(6,&DAT_002fd634,"dlopen %s error,%s",acStack_124,uVar5);
      }
    } while( true );
  }
  dlerror();
  pcVar2 = (code *)dlsym(iVar1,"driver_func_swap");
  DAT_00485d38 = pcVar2;
  iVar3 = dlerror();
  if (iVar3 != 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"dlsym driver_func_swap error:%s",iVar3);
    }
LAB_002b8bf4:
                    /* WARNING: Subroutine does not return */
    exit(3);
  }
  if (pcVar2 == (code *)0x0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"init_transport error,dlsym driver_func_swap get NULL");
    }
  }
  else {
    DAT_00485d34 = (*pcVar2)(&PTR_ap_get_module_00478408);
    if (((DAT_00485d34 == 0) && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
       (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"driver_func_swap is null");
    }
    profile_register_addr_update_callback =
         (code *)dlsym(iVar1,"driver_register_addr_update_callback");
    iVar3 = dlerror();
    if (iVar3 != 0) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,"dlsym driver_register_addr_update_callback error:%s",
                            iVar3);
      }
      goto LAB_002b8bf4;
    }
    handle_driver_set_pcm_routing = dlsym(iVar1,"driver_set_pcm_routing");
    iVar3 = dlerror();
    if (iVar3 != 0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"dlsym driver_set_pcm_routing error:%s",iVar3);
      }
      handle_driver_set_pcm_routing = 0;
    }
    if (profile_register_addr_update_callback != (code *)0x0) {
      (*profile_register_addr_update_callback)(profile_addrUpdateCallback);
      DAT_00485d3c = dlsym(iVar1,"set_wifi_path");
      iVar3 = dlerror();
      if (((iVar3 != 0) && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
         (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"dlsym set_wifi_path error:%s",iVar3);
      }
      pcVar2 = (code *)dlsym(iVar1,"set_printf_file");
      DAT_00485d40 = pcVar2;
      iVar3 = dlerror();
      if (iVar3 == 0) {
        (*pcVar2)(printf_file);
      }
      else {
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
          __android_log_print(6,&DAT_002fd634,"dlsym set_printf_file error:%s",iVar3);
        }
      }
      DAT_00485d44 = dlsym(iVar1,"driver_set_log_level");
      iVar3 = dlerror();
      if (((iVar3 != 0) && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
         (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"dlsym driver_set_log_level error:%s",iVar3);
      }
      DAT_00485d48 = dlsym(iVar1,"driver_set_has_mmc");
      iVar1 = dlerror();
      if (((iVar1 != 0) && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
         (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"dlsym driver_set_has_mmc error:%s",iVar1);
      }
      if (((DAT_00485d3c == 0) && (iVar1 = ap_is_log_enable(), iVar1 != 0)) &&
         (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,"init_transport error,dlsym set_wifi_path get NULL");
        if (local_24 != __stack_chk_guard) goto LAB_002b8af4;
      }
      else if (local_24 != __stack_chk_guard) {
LAB_002b8af4:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,
                          "init_transport error,dlsym profile_register_addr_update_callback get NULL"
                         );
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(4);
}
