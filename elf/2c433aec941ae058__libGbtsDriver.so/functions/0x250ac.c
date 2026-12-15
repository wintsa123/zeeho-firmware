// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 tcgetattr、driver_get_log_level、fprintf、cfsetispeed、cfsetospeed，使用字符串 "[GOC-E] tcgetattr fd%s"，并访问全局量 LAB_000252a6，根据条件分支处理。
// 名称：FUN_000250ac
// 地址：0x250ac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000250ac(int param_1,code *param_2)

{
  int iVar1;
  undefined1 *__speed;
  termios local_4c;

  iVar1 = tcgetattr(param_1,&local_4c);
  if (iVar1 != 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      return;
    }
    fprintf(stderr,"[GOC-E] tcgetattr fd%s","\n");
    return;
  }
  if (param_2 == (code *)0x9600) {
    __speed = (undefined1 *)0xf;
  }
  else if ((int)param_2 < 0x9601) {
    if (param_2 == (code *)0x12c) {
      __speed = (undefined1 *)0x7;
    }
    else if ((int)param_2 < 0x12d) {
      if (param_2 == (code *)0x6e) {
        __speed = (undefined1 *)0x3;
      }
      else if ((int)param_2 < 0x6f) {
        if (param_2 == (code *)0x32) {
          __speed = (undefined1 *)0x1;
        }
        else if (param_2 == (code *)0x4b) {
          __speed = (undefined1 *)0x2;
        }
        else {
          if (param_2 != (code *)0x0) {
LAB_000252a6:
            iVar1 = driver_get_log_level();
            if (iVar1 < 1) {
              return;
            }
            fprintf(stderr,"[GOC-E] unkown baudrate:%d\n%s",(int)param_2,"");
            return;
          }
          __speed = (undefined1 *)0x0;
        }
      }
      else if (param_2 == (code *)0x96) {
        __speed = (undefined1 *)0x5;
      }
      else if (param_2 == (code *)0xc8) {
        __speed = (undefined1 *)0x6;
      }
      else {
        if (param_2 != (code *)0x86) goto LAB_000252a6;
        __speed = (undefined1 *)0x4;
      }
    }
    else if (param_2 == (code *)0x960) {
      __speed = (undefined1 *)0xb;
    }
    else if ((int)param_2 < 0x961) {
      if (param_2 == (code *)0x4b0) {
        __speed = (undefined1 *)0x9;
      }
      else if (param_2 == (code *)0x708) {
        __speed = (undefined1 *)0xa;
      }
      else {
        if (param_2 != (code *)0x258) goto LAB_000252a6;
        __speed = (undefined1 *)0x8;
      }
    }
    else if (param_2 == (code *)0x2580) {
      __speed = (undefined1 *)0xd;
    }
    else if (param_2 == (code *)0x4b00) {
      __speed = (undefined1 *)0xe;
    }
    else {
      if (param_2 != (code *)0x12c0) goto LAB_000252a6;
      __speed = (undefined1 *)0xc;
    }
  }
  else if (param_2 == FUN_000f423e + 2) {
    __speed = (undefined1 *)0x1008;
  }
  else if ((int)param_2 < 0xf4241) {
    if (param_2 == (code *)&DAT_00070800) {
      __speed = (undefined1 *)0x1004;
    }
    else if ((int)param_2 < 0x70801) {
      if (param_2 == (code *)0x1c200) {
        __speed = (undefined1 *)0x1002;
      }
      else if (param_2 == (code *)&DAT_00038400) {
        __speed = (undefined1 *)0x1003;
      }
      else {
        if (param_2 != (code *)0xe100) goto LAB_000252a6;
        __speed = (undefined1 *)0x1001;
      }
    }
    else if (param_2 == (code *)&DAT_0008ca00) {
      __speed = (undefined1 *)0x1006;
    }
    else if (param_2 == (code *)&DAT_000e1000) {
      __speed = (undefined1 *)0x1007;
    }
    else {
      if (param_2 != (code *)&DAT_0007a120) goto LAB_000252a6;
      __speed = (undefined1 *)0x1005;
    }
  }
  else if (param_2 == (code *)0x2625a0) {
    __speed = &DAT_0000100c;
  }
  else if ((int)param_2 < 0x2625a1) {
    if (param_2 == (code *)0x16e360) {
      __speed = (undefined1 *)0x100a;
    }
    else if (param_2 == (code *)0x1e8480) {
      __speed = (undefined1 *)0x100b;
    }
    else {
      if (param_2 != (code *)0x119400) goto LAB_000252a6;
      __speed = (undefined1 *)0x1009;
    }
  }
  else if (param_2 == (code *)0x3567e0) {
    __speed = (undefined1 *)0x100e;
  }
  else if (param_2 == (code *)0x3d0900) {
    __speed = (undefined1 *)0x100f;
  }
  else {
    if (param_2 != (code *)0x2dc6c0) goto LAB_000252a6;
    __speed = (undefined1 *)0x100d;
  }
  cfsetispeed(&local_4c,(speed_t)__speed);
  cfsetospeed(&local_4c,(speed_t)__speed);
  local_4c.c_cflag = local_4c.c_cflag & 0xfffff60f | 0x800008b0;
  local_4c.c_lflag = local_4c.c_lflag & 0xffffffe4;
  local_4c.c_oflag = local_4c.c_oflag & 0xfffffff2;
  local_4c.c_iflag = local_4c.c_iflag & 0xffffe2af;
  tcflush(param_1,0);
  local_4c.c_cc[5] = '\0';
  local_4c.c_cc[6] = '\x01';
  iVar1 = tcsetattr(param_1,1,&local_4c);
  if (iVar1 == 0) {
    tcflush(param_1,0);
  }
  else {
    perror("tcsetattr fd");
  }
  return;
}
