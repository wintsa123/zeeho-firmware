void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}

void BtUart_devInit(void)

{
  BtUart_devInit();
  return;
}

int BtUart_close(int __fd)

{
  int iVar1;

  iVar1 = BtUart_close(__fd);
  return iVar1;
}

int BtUart_close(int __fd)

{
  int iVar1;

  iVar1 = BtUart_close(__fd);
  return iVar1;
}

ssize_t BtUart_read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = BtUart_read(__fd,__buf,__nbytes);
  return sVar1;
}

void BT_GL_Free(void)

{
  BT_GL_Free();
  return;
}

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}

void BT_GL_Malloc(void)

{
  BT_GL_Malloc();
  return;
}

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;

  iVar1 = tcgetattr(__fd,__termios_p);
  return iVar1;
}

int tcflush(int __fd,int __queue_selector)

{
  int iVar1;

  iVar1 = tcflush(__fd,__queue_selector);
  return iVar1;
}

ssize_t BtUart_write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = BtUart_write(__fd,__buf,__n);
  return sVar1;
}

int printf(char *__format,...)

{
  int iVar1;

  iVar1 = printf(__format);
  return iVar1;
}

int open64(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open64(__file,__oflag);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void logsystem_get_level(void)

{
  logsystem_get_level();
  return;
}

int cfsetospeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;

  iVar1 = cfsetospeed(__termios_p,__speed);
  return iVar1;
}

int puts(char *__s)

{
  int iVar1;

  iVar1 = puts(__s);
  return iVar1;
}

int tcsetattr(int __fd,int __optional_actions,termios *__termios_p)

{
  int iVar1;

  iVar1 = tcsetattr(__fd,__optional_actions,__termios_p);
  return iVar1;
}

void BtUart_setBaudRate(void)

{
  BtUart_setBaudRate();
  return;
}

int BtUart_devDeInit(int __fd)

{
  int iVar1;

  iVar1 = BtUart_devDeInit(__fd);
  return iVar1;
}

int cfsetispeed(termios *__termios_p,speed_t __speed)

{
  int iVar1;

  iVar1 = cfsetispeed(__termios_p,__speed);
  return iVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

int sprintf(char *__s,char *__format,...)

{
  int iVar1;

  iVar1 = sprintf(__s,__format);
  return iVar1;
}

void processEntry entry(void)

{
  __gmon_start__();
  return;
}

void FUN_000108ec(void)

{
  return;
}

void FUN_00010918(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    __cxa_finalize(DAT_00022078);
    FUN_000108ec();
    DAT_0002207c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00010990(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;

  switch(param_1) {
  case 0:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 115200!");
    }
    uVar2 = 0x1c200;
    break;
  case 1:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 230400!");
    }
    uVar2 = 0x38400;
    break;
  case 2:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 460800!");
    }
    uVar2 = 0x70800;
    break;
  case 3:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 576000!");
    }
    uVar2 = 0x8ca00;
    break;
  case 4:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 921600!");
    }
    uVar2 = 0xe1000;
    break;
  case 5:
    uVar1 = logsystem_get_level();
    if (5 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate to 3M!");
    }
    uVar2 = 3000000;
    break;
  default:
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][bt_uart]BT UART set baudrate ERR!");
    }
    uVar2 = 0;
  }
  return uVar2;
}

int BtUart_setBaudRate(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  speed_t __speed;
  termios local_54;

  iVar1 = FUN_00010990(param_2);
  if (iVar1 == 0) {
    return -1;
  }
  iVar2 = tcgetattr(param_1,&local_54);
  if (iVar2 == -1) {
    uVar3 = logsystem_get_level();
    if (uVar3 < 3) {
      return -1;
    }
    puts("[Bt_Stack][bt_uart]can not get standard input description.");
    return -1;
  }
  tcflush(param_1,2);
  if (iVar1 == 0x70800) {
    cfsetispeed(&local_54,0x1004);
    __speed = 0x1004;
  }
  else if (iVar1 < 0x70801) {
    if (iVar1 == 0x1c200) {
      cfsetispeed(&local_54,0x1002);
      __speed = 0x1002;
    }
    else {
      if (iVar1 != 0x38400) {
LAB_00010aac:
        uVar3 = logsystem_get_level();
        if (2 < uVar3) {
          puts("[Bt_Stack][bt_uart]Unkown baude!");
        }
        goto LAB_00010aee;
      }
      cfsetispeed(&local_54,0x1003);
      __speed = 0x1003;
    }
  }
  else if (iVar1 == 0x8ca00) {
    cfsetispeed(&local_54,0x1006);
    __speed = 0x1006;
  }
  else {
    if (iVar1 != 0xe1000) goto LAB_00010aac;
    cfsetispeed(&local_54,0x1007);
    __speed = 0x1007;
  }
  cfsetospeed(&local_54,__speed);
LAB_00010aee:
  uVar3 = logsystem_get_level();
  if (5 < uVar3) {
    printf("[Bt_Stack][bt_uart]c_iflag:%x , c_oflag:%x , c_lflag:%x\n",local_54.c_iflag,
           local_54.c_oflag,local_54.c_lflag);
  }
  iVar1 = tcsetattr(param_1,0,&local_54);
  if ((iVar1 != 0) && (uVar3 = logsystem_get_level(), 2 < uVar3)) {
    puts("[Bt_Stack][bt_uart]tcsetattr fd1");
  }
  tcflush(param_1,2);
  return iVar1;
}

ssize_t BtUart_read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;

  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}

ssize_t BtUart_write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;

  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}

int BtUart_close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

int BtUart_devInit(int *param_1)

{
  int iVar1;
  uint uVar2;
  int __fd;
  char *__s;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_68 [12];
  termios local_5c;

  iVar1 = FUN_00010990(param_1[1]);
  sprintf(acStack_68,"/dev/ttyS%d",*param_1);
  uVar2 = logsystem_get_level();
  if (5 < uVar2) {
    printf("[Bt_Stack][bt_uart]open filename:%s.\n",acStack_68);
  }
  iVar5 = param_1[2];
  iVar4 = param_1[3];
  iVar3 = param_1[4];
  uVar2 = logsystem_get_level();
  if (5 < uVar2) {
    printf("[Bt_Stack][bt_uart]%s:%d\n","BtUart_setup",0x4d);
  }
  __fd = open64(acStack_68,2);
  if (__fd < 0) {
    uVar2 = logsystem_get_level();
    if (uVar2 < 3) {
      return -1;
    }
    printf("[Bt_Stack][bt_uart]Open UART failed!,fd = %d\n",__fd);
    return -1;
  }
  local_5c.c_cc._11_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_5c.c_cflag = *(tcflag_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_5c.c_lflag = *(tcflag_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_5c.c_cc[0x1f] = '\0';
  local_5c._49_3_ = 0;
  local_5c.c_iflag = 0;
  local_5c.c_ispeed = 0;
  local_5c.c_line = '\0';
  local_5c.c_cc[0] = '\0';
  local_5c.c_cc[1] = '\0';
  local_5c.c_cc[2] = '\0';
  local_5c.c_cc[7] = '\0';
  local_5c.c_cc[8] = '\0';
  local_5c.c_cc[9] = '\0';
  local_5c.c_cc[10] = '\0';
  local_5c.c_cc[0xf] = '\0';
  local_5c.c_cc[0x10] = '\0';
  local_5c.c_cc[0x11] = '\0';
  local_5c.c_cc[0x12] = '\0';
  local_5c.c_cc[0x17] = '\0';
  local_5c.c_cc[0x18] = '\0';
  local_5c.c_cc[0x19] = '\0';
  local_5c.c_cc[0x1a] = '\0';
  local_5c.c_oflag = local_5c.c_cc._11_4_;
  local_5c.c_cc._3_4_ = local_5c.c_cc._11_4_;
  local_5c.c_cc._19_4_ = local_5c.c_cc._11_4_;
  local_5c.c_cc._27_4_ = local_5c.c_cc._11_4_;
  local_5c.c_ospeed = local_5c.c_cc._11_4_;
  if (iVar1 == 0x9600) {
    uVar2 = 0xf;
  }
  else if (iVar1 < 0x9601) {
    if (iVar1 == 0x2580) {
      uVar2 = 0xd;
    }
    else if (iVar1 == 0x4b00) {
      uVar2 = 0xe;
    }
    else {
      if (iVar1 != 0x12c0) goto LAB_00010c38;
      uVar2 = 0xc;
    }
  }
  else if (iVar1 == 0x1c200) {
    uVar2 = 0x1002;
  }
  else {
    if (iVar1 != 0xe1000) {
LAB_00010c38:
      BtUart_close(__fd);
      uVar2 = logsystem_get_level();
      if (uVar2 < 3) {
        return -1;
      }
      puts("[Bt_Stack][bt_uart]Unkown baude!");
      return -1;
    }
    uVar2 = 0x1007;
  }
  local_5c.c_cflag = uVar2 | 0x8b0;
  if (iVar5 == 0) {
LAB_00010c80:
    switch(iVar4) {
    case 5:
      local_5c.c_cflag = local_5c.c_cflag & 0xffffffcf;
      break;
    case 6:
      local_5c.c_cflag = local_5c.c_cflag & 0xffffffcf | 0x10;
      break;
    case 7:
      local_5c.c_cflag = local_5c.c_cflag & 0xffffffcf | 0x20;
      break;
    case 8:
      local_5c.c_cflag = local_5c.c_cflag | 0x30;
      break;
    default:
      uVar2 = logsystem_get_level();
      if (uVar2 < 3) goto LAB_00010d30;
      __s = "[Bt_Stack][bt_uart]Unkown bits!";
      goto LAB_00010cae;
    }
    if (iVar3 != 1) {
      if (iVar3 != 2) {
        uVar2 = logsystem_get_level();
        if (uVar2 < 3) goto LAB_00010d30;
        __s = "[Bt_Stack][bt_uart]Unkown stop!";
        goto LAB_00010cae;
      }
      local_5c.c_cflag = local_5c.c_cflag | 0x40;
    }
    local_5c.c_iflag = 0;
    local_5c.c_oflag = 0;
    local_5c.c_lflag = 0;
    local_5c.c_cc._3_2_ = SUB42(local_5c.c_cc._11_4_,0);
    local_5c.c_cc[5] = '\x05';
    local_5c.c_cc[6] = 0x80;
    tcflush(__fd,2);
    iVar1 = tcsetattr(__fd,0,&local_5c);
    if (-1 < iVar1) {
      return __fd;
    }
  }
  else {
    if (iVar5 == 1) {
      local_5c.c_cflag = uVar2 | 0x800008b0;
      goto LAB_00010c80;
    }
    uVar2 = logsystem_get_level();
    if (uVar2 < 3) goto LAB_00010d30;
    __s = "[Bt_Stack][bt_uart]Unkown flow ctrl parameter!";
LAB_00010cae:
    puts(__s);
  }
LAB_00010d30:
  BtUart_close(__fd);
  return -1;
}

int BtUart_devDeInit(int __fd)

{
  int iVar1;

  iVar1 = BtUart_close(__fd);
  return iVar1;
}

undefined4 * FUN_00010d68(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;

  puVar2 = DAT_00022084;
  if (DAT_00022084 == (undefined4 *)0x0) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][bt_transport]queue is empty,can not find node.");
      return (undefined4 *)0x0;
    }
  }
  else {
    do {
      if (*(int *)*puVar2 == param_1) {
        return puVar2;
      }
      puVar2 = (undefined4 *)puVar2[1];
    } while (puVar2 != (undefined4 *)0x0);
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][bt_transport]in queue,can not find node by handle %d.\n",param_1);
      return (undefined4 *)0x0;
    }
  }
  return (undefined4 *)0x0;
}

void BtTransport_Q_printAllNode(void)

{
  int iVar1;

  for (iVar1 = DAT_00022084; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
  }
  return;
}

int BtTransport_open(int param_1,undefined4 param_2)

{
  int param2;
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    printf("[Bt_Stack][bt_transport]%s:%d\n","BtTransport_open",0xf3);
  }
  DAT_00022080 = DAT_00022080 + 1;
  if (param_1 == 0) {
    iVar2 = BtUart_devInit(param_2);
    param2 = DAT_00022080;
    if (-1 < iVar2) {
      uVar1 = logsystem_get_level();
      if (5 < uVar1) {
        printf("[Bt_Stack][bt_transport]%s success:handle=%d,uart_fd=%d\n","BtTransport_open",param2
               ,iVar2);
      }
      piVar3 = (int *)BT_GL_Malloc(8);
      if (piVar3 == (int *)0x0) {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          puts("[Bt_Stack][bt_transport]can not malloc size of BtTransport_Q_Node_t memory!");
        }
      }
      else {
        piVar4 = (int *)BT_GL_Malloc(0xc);
        if (piVar4 == (int *)0x0) {
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            puts("[Bt_Stack][bt_transport]can not malloc size of BtTransport_Q_Data_t memory!");
          }
          piVar4 = piVar3;
        }
        else {
          *piVar3 = (int)piVar4;
          piVar3[1] = 0;
          *piVar4 = param2;
          piVar4[1] = 0;
          piVar5 = (int *)BT_GL_Malloc(4);
          piVar4[2] = (int)piVar5;
          if (piVar5 != (int *)0x0) {
            *piVar5 = iVar2;
            goto LAB_00010e3e;
          }
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            puts("[Bt_Stack][bt_transport]can not malloc size of int memory!");
          }
          BT_GL_Free(piVar3);
        }
        BT_GL_Free(piVar4);
        piVar3 = (int *)0x0;
      }
LAB_00010e3e:
      iVar2 = (int)DAT_00022084;
      if (DAT_00022084 == (int *)0x0) {
        DAT_00022084 = piVar3;
        return param2;
      }
      do {
        iVar6 = iVar2;
        iVar2 = *(int *)(iVar6 + 4);
      } while (iVar2 != 0);
      *(int **)(iVar6 + 4) = piVar3;
      return param2;
    }
  }
  else {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][bt_transport]bt usb,sdio open function not implement.");
    }
  }
  return -1;
}

int BtTransport_read(undefined4 param_1,int param_2,size_t param_3)

{
  int *piVar1;
  uint uVar2;
  ssize_t sVar3;
  int iVar4;

  piVar1 = (int *)FUN_00010d68();
  if (piVar1 == (int *)0x0) {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      printf("[Bt_Stack][bt_transport]%s Fail,handle is not exist.\n","BtTransport_read");
    }
  }
  else if (*(int *)(*piVar1 + 4) == 0) {
    piVar1 = *(int **)(*piVar1 + 8);
    iVar4 = 0;
    while( true ) {
      if (param_3 == 0) {
        return iVar4;
      }
      sVar3 = BtUart_read(*piVar1,(void *)(param_2 + iVar4),param_3);
      if (sVar3 < 1) break;
      iVar4 = iVar4 + sVar3;
      param_3 = param_3 - sVar3;
    }
  }
  else {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][bt_transport]bt usb,sdio read function not implement.");
    }
  }
  return -1;
}

ssize_t BtTransport_write(undefined4 param_1,int param_2,size_t param_3)

{
  int *piVar1;
  uint uVar2;
  ssize_t sVar3;
  int iVar4;

  piVar1 = (int *)FUN_00010d68();
  if (piVar1 == (int *)0x0) {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      printf("[Bt_Stack][bt_transport]%s Fail,handle is not exist.\n","BtTransport_write");
    }
  }
  else {
    if (*(int *)(*piVar1 + 4) == 0) {
      piVar1 = *(int **)(*piVar1 + 8);
      iVar4 = 0;
      while( true ) {
        if (param_3 == 0) {
          return iVar4;
        }
        sVar3 = BtUart_write(*piVar1,(void *)(param_2 + iVar4),param_3);
        if (sVar3 < 1) break;
        iVar4 = iVar4 + sVar3;
        param_3 = param_3 - sVar3;
      }
      return sVar3;
    }
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][bt_transport]bt usb,sdio write function not implement.");
    }
  }
  return -1;
}

int BtTransport_ioCtl(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int param2;
  undefined4 *puVar3;

  piVar1 = (int *)FUN_00010d68();
  if (piVar1 == (int *)0x0) {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      printf("[Bt_Stack][bt_transport]%s Fail,handle is not exist.\n","BtTransport_ioCtl");
    }
  }
  else {
    if (*(int *)(*piVar1 + 4) == 0) {
      if (param_2 == 0) {
        puVar3 = *(undefined4 **)(*piVar1 + 8);
        param2 = BtUart_setBaudRate(*puVar3,*param_3,0,puVar3,param_4);
        if (-1 < param2) {
          return param2;
        }
      }
      else {
        param2 = -1;
      }
      uVar2 = logsystem_get_level();
      if (uVar2 < 3) {
        return param2;
      }
      printf("[Bt_Stack][bt_transport]%s Fail,returned %d!\n","BtTransport_ioCtl",param2);
      return param2;
    }
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][bt_transport]bt usb,sdio BtTransport_ioCtl function not implement.");
    }
  }
  return -1;
}

int BtTransport_close(int param_1)

{
  int *piVar1;
  uint uVar2;
  int param2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  piVar1 = (int *)FUN_00010d68();
  uVar2 = logsystem_get_level();
  if (5 < uVar2) {
    printf("[Bt_Stack][bt_transport]%s:%d handle=%d\n","BtTransport_close",0x197,param_1);
  }
  if (piVar1 == (int *)0x0) {
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      printf("[Bt_Stack][bt_transport]%s Fail,handle is not exist.\n","BtTransport_close");
    }
  }
  else {
    if (*(int *)(*piVar1 + 4) == 0) {
      param2 = BtUart_devDeInit(**(int **)(*piVar1 + 8));
      uVar2 = logsystem_get_level();
      if (5 < uVar2) {
        printf("[Bt_Stack][bt_transport]%s:%d\n\n","BtTransport_Q_delNodeByHandle",0xba);
      }
      if (DAT_00022084 == (undefined4 *)0x0) {
        uVar2 = logsystem_get_level();
        if (2 < uVar2) {
          puts("[Bt_Stack][bt_transport]queue is empty,can not delete node.");
        }
      }
      else {
        iVar3 = FUN_00010d68(param_1);
        if (iVar3 != 0) {
          piVar1 = (int *)*DAT_00022084;
          puVar5 = DAT_00022084;
          if (param_1 == *piVar1) {
            DAT_00022084 = (undefined4 *)DAT_00022084[1];
          }
          else {
            do {
              puVar4 = puVar5;
              puVar5 = (undefined4 *)puVar4[1];
              if (puVar5 == (undefined4 *)0x0) goto LAB_000110c4;
              piVar1 = (int *)*puVar5;
            } while (param_1 != *piVar1);
            puVar4[1] = puVar5[1];
          }
          BT_GL_Free(piVar1[2]);
          BT_GL_Free(*puVar5);
          BT_GL_Free(puVar5);
        }
      }
LAB_000110c4:
      if (-1 < param2) {
        return param2;
      }
      uVar2 = logsystem_get_level();
      if (uVar2 < 3) {
        return param2;
      }
      printf("[Bt_Stack][bt_transport]%s Fail,returned %d.\n","BtTransport_close",param2);
      return param2;
    }
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      puts("[Bt_Stack][bt_transport]bt usb,sdio close function not implement.");
    }
  }
  return -1;
}

void _DT_FINI(void)

{
  return;
}
