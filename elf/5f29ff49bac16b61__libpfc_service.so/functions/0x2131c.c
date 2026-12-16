// 功能：实现 pfc_get_gpio_level：查询、读取或获取所需数据；调用 spplfctrl::PlatformControl::pfc_get_gpio_level、open64、__android_log_print、ioctl、__errno_location，使用字符串 "/dev/sp_gpio"，并访问全局量 LAB_00021394，根据条件分支处理。
// 名称：pfc_get_gpio_level
// 地址：0x2131c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_get_gpio_level(int, int*) */

undefined4 spplfctrl::PlatformControl::pfc_get_gpio_level(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_r2;
  undefined4 in_r3;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_1c;

  local_1c = 0;
  iVar1 = open64("/dev/sp_gpio",2,in_r2,in_r3,param_1,param_2);
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 < 0) {
    __android_log_print(6,"PlatformControlImpl","[%s:%d] ERROR! Open GPIO driver \"%s\" failed!\n",
                        "pfc_get_gpio_level",0x42d,"/dev/sp_gpio");
    return 0xffffffff;
  }
  iVar1 = ioctl(iVar1,0xc0045399,&local_1c);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    uVar4 = 0x435;
  }
  else {
    if (local_1c == 0) {
      uVar3 = 0xffffffff;
      __android_log_print(6,"PlatformControlImpl","[%s:%d] pin(%d) is not input mode\n",
                          "pfc_get_gpio_level",0x444,param_2);
      goto LAB_00021394;
    }
    *in_r2 = param_2;
    iVar1 = ioctl(*(int *)(param_1 + 0x30),0xc0045398);
    if (iVar1 != -1) {
      uVar3 = 0;
      goto LAB_00021394;
    }
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    uVar4 = 0x43e;
  }
  uVar3 = 0xffffffff;
  __android_log_print(6,"PlatformControlImpl","[%s:%d] ioctl failed, errno=%d\n",
                      "pfc_get_gpio_level",uVar4,iVar1);
LAB_00021394:
  close(*(int *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  return uVar3;
}
