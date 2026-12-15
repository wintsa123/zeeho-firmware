// 功能：PlatformControl：设置 background_transparency。
// 名称：set_background_transparency
// 地址：0x209bc
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::set_background_transparency(bool, unsigned int) */

undefined4 __thiscall
spplfctrl::PlatformControl::set_background_transparency
          (PlatformControl *this,bool param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char acStack_98 [132];

  if (this[0x34] == (PlatformControl)0x0) {
    __android_log_print(6,"PlatformControlImpl","[%s %d] Error, Background frambuffer not create.\n"
                        ,"set_background_transparency",0x643);
LAB_000209e4:
    uVar1 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0003837c);
    iVar2 = *(int *)(this + 0x44);
    if (param_2 == 1) {
      *(bool *)(iVar2 + 100) = param_1;
      if (*(char *)(iVar2 + 0x65) == '\0') {
        *(undefined1 *)(iVar2 + 0x65) = 1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000383ac);
      }
      else {
        __android_log_print(5,"PlatformControlImpl","[%s %d] Sync cmd reEntry.\n",
                            "set_background_transparency",0x655);
      }
    }
    else {
      *(undefined1 *)(iVar2 + 0x65) = 0;
      snprintf(acStack_98,0x80,"echo %d > /sys/class/graphics/fb%d/blank",(uint)param_1,1);
      iVar2 = system(acStack_98);
      if (iVar2 != 0) {
        __android_log_print(6,"PlatformControlImpl","[%s %d] excute %s to set blank fail.\n",
                            "set_background_transparency",0x663,acStack_98);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003837c);
        goto LAB_000209e4;
      }
      if (param_1 == 0) {
        pcVar3 = "trans_disable";
      }
      else {
        pcVar3 = "transparency";
      }
      __android_log_print(4,"PlatformControlImpl","[%s %d] set background to %s\n",
                          "set_background_transparency",0x668,pcVar3);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003837c);
    uVar1 = 0;
  }
  return uVar1;
}
