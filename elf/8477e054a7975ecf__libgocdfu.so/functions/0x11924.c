// 功能：实现 bt_serial_open：初始化、分配或创建对象并建立所需关联；调用 __log_print、open、__err_print、ioctl、tcgetattr，使用字符串 "uart:%s, baudrate:%d "，并访问全局量 DAT_00012e46，根据条件分支处理。
// 名称：bt_serial_open
// 地址：0x11924
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

int bt_serial_open(char *param_1,int param_2,cc_t param_3)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  speed_t __speed;
  termios local_90;
  undefined1 auStack_54 [16];
  uint local_44;
  undefined4 local_40;

  __log_print(&DAT_00012e46,"uart:%s, baudrate:%d\n",param_1,param_2);
  __fd = open(param_1,0x102);
  if (__fd == -1) {
    __err_print(&DAT_00012e46,"open port: Unable to open serial\n");
    goto LAB_00011af0;
  }
  ioctl(__fd,0x541e,auStack_54);
  local_44 = local_44 | 0x2000;
  local_40 = 0x100000;
  ioctl(__fd,0x541f,auStack_54);
  iVar1 = tcgetattr(__fd,&local_90);
  if (iVar1 == 0) {
    if (param_2 == 0x8ca00) {
      __speed = 0x1006;
    }
    else if (param_2 < 0x8ca01) {
      if (param_2 == 0xe100) {
        __speed = 0x1001;
      }
      else if (param_2 < 0xe101) {
        if (param_2 == 0x4b00) {
          __speed = 0xe;
        }
        else if (param_2 == 0x9600) {
          __speed = 0xf;
        }
        else {
          if (param_2 != 0x2580) goto LAB_00011a68;
          __speed = 0xd;
        }
      }
      else if (param_2 == 0x38400) {
        __speed = 0x1003;
      }
      else if (param_2 < 0x38401) {
        if (param_2 != 0x1c200) goto LAB_00011a68;
        __speed = 0x1002;
      }
      else if (param_2 == 0x70800) {
        __speed = 0x1004;
      }
      else {
        if (param_2 != 500000) goto LAB_00011a68;
        __speed = 0x1005;
      }
    }
    else if (param_2 == 2000000) {
      __speed = 0x100b;
    }
    else if (param_2 < 0x1e8481) {
      if (param_2 == 1000000) {
        __speed = 0x1008;
      }
      else if (param_2 == 1500000) {
        __speed = 0x100a;
      }
      else {
        if (param_2 != 0xe1000) goto LAB_00011a68;
        __speed = 0x1007;
      }
    }
    else if (param_2 == 3000000) {
      __speed = 0x100d;
    }
    else if (param_2 < 0x2dc6c1) {
      if (param_2 == 2500000) {
        __speed = 0x100c;
      }
      else {
LAB_00011a68:
        __speed = 0xffffffff;
      }
    }
    else if (param_2 == 3500000) {
      __speed = 0x100e;
    }
    else {
      if (param_2 != 4000000) goto LAB_00011a68;
      __speed = 0x100f;
    }
    cfsetispeed(&local_90,__speed);
    cfsetospeed(&local_90,__speed);
    local_90.c_cflag = local_90.c_cflag & 0xfffffe8f | 0x8b0;
    local_90.c_lflag = local_90.c_lflag & 0xffffffe4;
    local_90.c_oflag = local_90.c_oflag & 0xfffffff2;
    local_90.c_iflag = local_90.c_iflag & 0xffffe2af;
    tcflush(__fd,0);
    local_90.c_cc[5] = '\0';
    local_90.c_cc[6] = param_3;
    iVar1 = tcsetattr(__fd,0,&local_90);
    if (iVar1 == 0) {
      __log_print(&DAT_00012e46,"uart setup ok 111111 \n");
      __log_print(&DAT_00012e46,"uart setup ok 33333 \n");
      goto LAB_00011af0;
    }
    pcVar2 = "tcsetattr fd";
  }
  else {
    pcVar2 = "tcgetattr error!\n";
  }
  __err_print(&DAT_00012e46,pcVar2);
  __fd = -1;
LAB_00011af0:
  return __fd;
}
