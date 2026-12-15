// 功能：PlatformControl：绘制 background_from_nand。
// 名称：draw_background_from_nand
// 地址：0x20800
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::draw_background_from_nand(unsigned int, unsigned int) */

undefined4 __thiscall
spplfctrl::PlatformControl::draw_background_from_nand
          (PlatformControl *this,uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char acStack_a0 [128];

  if (this[0x34] == (PlatformControl)0x0) {
    __android_log_print(6,"PlatformControlImpl","[%s %d] Error, Background frambuffer not create.\n"
                        ,"draw_background_from_nand",0x5fa);
  }
  else {
    iVar2 = *(int *)(this + 0x38);
    iVar1 = *(int *)(this + 0x3c);
    if ((iVar2 < 1) || (iVar1 < 1)) {
      __android_log_print(6,"PlatformControlImpl",
                          "[%s %d] Error, Background size error. W/H: %d/%d\n",
                          "draw_background_from_nand",0x600,iVar2,iVar1);
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00038364);
      snprintf(acStack_a0,0x80,
               "dd if=%s%d.yuv of=/dev/fb%d ibs=%d obs=%d count=1 seek=%d &> /dev/null",
               "/tmp/sp/application/etc/background/",param_1,1,
               *(int *)(this + 0x38) * *(int *)(this + 0x3c) * 2,
               iVar1 * iVar2 * 2 + 0xfffU & 0xfffff000,
               (uint)(*(int *)(*(int *)(this + 0x40) + 100) == 0));
      iVar1 = system(acStack_a0);
      if (iVar1 == 0) {
        iVar1 = *(int *)(this + 0x40);
        if (param_2 == 1) {
          if (*(char *)(iVar1 + 0x68) == '\0') {
            *(undefined1 *)(iVar1 + 0x68) = 1;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_00038394);
          }
          else {
            __android_log_print(5,"PlatformControlImpl","[%s %d] Sync cmd reEntry.\n",
                                "draw_background_from_nand",0x621);
          }
LAB_00020900:
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00038364);
          return 0;
        }
        *(undefined1 *)(iVar1 + 0x68) = 0;
        snprintf(acStack_a0,0x80,"echo \"%d sw\" > /sys/module/sp_fb/parameters/mon",1);
        iVar1 = system(acStack_a0);
        if (iVar1 == 0) {
          *(uint *)(*(int *)(this + 0x40) + 100) =
               (uint)(*(int *)(*(int *)(this + 0x40) + 100) == 0);
          goto LAB_00020900;
        }
        __android_log_print(6,"PlatformControlImpl","[%s %d] excute %s to flip fb fail.\n",
                            "draw_background_from_nand",0x62f,acStack_a0);
      }
      else {
        __android_log_print(6,"PlatformControlImpl","[%s %d] excute %s to copy %d.yuv fail.\n",
                            "draw_background_from_nand",0x611,acStack_a0,param_1);
        *(undefined1 *)(*(int *)(this + 0x40) + 0x68) = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00038364);
    }
  }
  return 0xffffffff;
}
