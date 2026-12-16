// 功能：实现 pfc_gpio_mode：处理相关业务逻辑；调用 spplfctrl::PlatformControl::pfc_gpio_mode、open64、ioctl、__android_log_print、close，使用字符串 "/dev/sp_gpio"，并访问全局量 LAB_00021130，按多分支选择处理路径。
// 名称：pfc_gpio_mode
// 地址：0x210fc
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_gpio_mode(int, int, int) */

int __thiscall
spplfctrl::PlatformControl::pfc_gpio_mode(PlatformControl *this,int param_1,int param_2,int param_3)

{
  int __fd;
  ulong __request;
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_1c [2];

  local_1c[0] = param_2;
  __fd = open64("/dev/sp_gpio",2);
  *(int *)(this + 0x30) = __fd;
  if (__fd < 0) {
    uVar2 = 0x3c7;
    pcVar1 = "[%s:%d] ERROR! Open GPIO driver \"%s\" failed!\n";
    pcVar3 = "/dev/sp_gpio";
    goto LAB_00021130;
  }
  if (param_1 == 0) {
    ioctl(__fd,0xc0045391,local_1c);
    __request = 0xc0045393;
LAB_0002114c:
    __fd = *(int *)(this + 0x30);
  }
  else {
    pcVar3 = (char *)param_3;
    if (param_1 == 1) {
      if (1 < (uint)param_3) {
        uVar2 = 0x3d2;
        pcVar1 = "[%s:%d] ERROR! Invalid input \'pot\' value %d\n";
        goto LAB_00021130;
      }
      ioctl(__fd,0xc0045390,local_1c);
      ioctl(*(int *)(this + 0x30),0xc0045392,local_1c);
      ioctl(*(int *)(this + 0x30),0xc0045394,local_1c);
      if (param_3 == 1) {
        __request = 0xc0045396;
      }
      else {
        __request = 0xc0045397;
      }
      goto LAB_0002114c;
    }
    if (param_1 == 2) {
      ioctl(__fd,0xc0045390,local_1c);
      ioctl(*(int *)(this + 0x30),0xc0045392,local_1c);
      __request = 0xc0045395;
      goto LAB_0002114c;
    }
    if (param_1 == 3) {
      switch(param_3) {
      case 1:
        __request = 0xc00453b2;
        break;
      case 2:
        __request = 0xc00453b1;
        break;
      case 3:
        __request = 0xc00453b4;
        break;
      case 4:
        __request = 0xc00453b3;
        break;
      default:
        uVar2 = 0x3f3;
        pcVar1 = "[%s:%d] ERROR! Unknown pull up/down option: %d\n";
        goto LAB_00021130;
      }
    }
    else if (param_1 == 4) {
      switch(param_3) {
      case 0:
        goto switchD_00021224_caseD_0;
      case 1:
        __request = 0xc00453b5;
        break;
      case 2:
        __request = 0xc00453b6;
        break;
      case 3:
        __request = 0xc00453b7;
        break;
      case 4:
        __request = 0xc00453b8;
        break;
      default:
        uVar2 = 0x40a;
        pcVar1 = "[%s:%d] ERROR! Unknown strength value: %d\n";
        goto LAB_00021130;
      }
    }
    else {
      if (param_1 != 5) {
        uVar2 = 0x416;
        pcVar1 = "[%s:%d] ERROR! Unknown mode: %d\n";
        pcVar3 = (char *)param_1;
LAB_00021130:
        param_3 = -1;
        __android_log_print(6,"PlatformControlImpl",pcVar1,"pfc_gpio_mode",uVar2,pcVar3);
        goto switchD_00021224_caseD_0;
      }
      if (param_3 == 0) {
        ioctl(__fd,0xc00453be,local_1c);
        goto switchD_00021224_caseD_0;
      }
      __request = 0xc00453bd;
    }
  }
  ioctl(__fd,__request,local_1c);
  param_3 = 0;
switchD_00021224_caseD_0:
  if (-1 < *(int *)(this + 0x30)) {
    close(*(int *)(this + 0x30));
    *(undefined4 *)(this + 0x30) = 0xffffffff;
  }
  return param_3;
}
