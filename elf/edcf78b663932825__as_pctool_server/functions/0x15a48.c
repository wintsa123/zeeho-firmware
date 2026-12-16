// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 sprintf、audioPrint、open、tcgetattr、databits，使用字符串 "/dev/ttyS%d"，并访问全局量 LAB_00015b6c，按多分支选择处理路径。
// 名称：FUN_00015a48
// 地址：0x15a48
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00015a48(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *__ptr;
  char *__s;
  void *__buf;
  size_t __n;
  size_t __n_00;
  ssize_t sVar4;
  char *pcVar5;
  undefined4 uVar6;
  speed_t __speed;
  char *pcVar7;
  size_t __n_01;
  int iVar8;
  undefined4 uVar9;
  termios *ptVar10;
  void *pvVar11;
  termios local_64;

  sprintf((char *)&local_64,"/dev/ttyS%d",*(int *)(param_1 + 0x6c));
  ptVar10 = &local_64;
  audioPrint("<1>[%s %s %s %d] INF: ","","UartWorker.cpp","open_uart",0xb7,"open %s\n",&local_64);
  iVar2 = open((char *)&local_64,0x102);
  if (iVar2 < 0) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","UartWorker.cpp","open_uart",0xbb,"open device fail\n",
               ptVar10);
    *(int *)(param_1 + 0x80) = iVar2;
    return 0;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x7c);
  *(int *)(param_1 + 0x80) = iVar2;
  uVar9 = *(undefined4 *)(param_1 + 0x74);
  iVar8 = *(int *)(param_1 + 0x78);
  iVar3 = tcgetattr(iVar2,&local_64);
  if (iVar3 == 0) {
    local_64.c_cflag = local_64.c_cflag & 0xffffffcf;
    switch(uVar9) {
    case 5:
      break;
    case 6:
      local_64.c_cflag = local_64.c_cflag | 0x10;
      break;
    case 7:
      local_64.c_cflag = local_64.c_cflag | 0x20;
      break;
    case 8:
      local_64.c_cflag = local_64.c_cflag | 0x30;
      break;
    default:
      audioPrint("<3>[%s %s %s %d] ERR: ","","UartWorker.cpp","set_params",0x27,"bad databits(%d)\n"
                 ,uVar9);
      goto LAB_00015b6c;
    }
    switch(uVar6) {
    case 0x45:
    case 0x65:
      local_64.c_cflag = local_64.c_cflag & 0xfffffdff | 0x100;
      local_64.c_iflag = local_64.c_iflag | 0x10;
      break;
    default:
      audioPrint("<3>[%s %s %s %d] ERR: ","","UartWorker.cpp","set_params",0x4a,"bad parity(%d)\n",
                 uVar6);
      goto LAB_00015b6c;
    case 0x4d:
    case 0x6d:
      local_64.c_cflag = local_64.c_cflag | 0x40000300;
      local_64.c_iflag = local_64.c_iflag | 0x10;
      break;
    case 0x4e:
    case 0x6e:
      local_64.c_cflag = local_64.c_cflag & 0xfffffeff;
      local_64.c_iflag = local_64.c_iflag & 0xffffffef;
      break;
    case 0x4f:
    case 0x6f:
      local_64.c_cflag = local_64.c_cflag | 0x300;
      local_64.c_iflag = local_64.c_iflag | 0x10;
      break;
    case 0x53:
    case 0x73:
      local_64.c_iflag = local_64.c_iflag | 0x10;
      local_64.c_cflag = local_64.c_cflag & 0xfffffdff | 0x40000100;
    }
    if (iVar8 == 1) {
      local_64.c_cflag = local_64.c_cflag & 0xffffffbf;
    }
    else {
      if (iVar8 != 2) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","UartWorker.cpp","set_params",0x58,
                   "bad stopbits(%d)\n",iVar8);
        goto LAB_00015b6c;
      }
      local_64.c_cflag = local_64.c_cflag | 0x40;
    }
    local_64.c_iflag = local_64.c_iflag & 0xfffffabf;
    local_64.c_cflag = local_64.c_cflag & 0x7fffffff;
    local_64.c_lflag = 0;
    local_64.c_cc[5] = '\n';
    local_64.c_cc[6] = '\x01';
    tcflush(iVar2,0);
    iVar2 = tcsetattr(iVar2,0,&local_64);
    if (iVar2 == 0) {
      iVar8 = *(int *)(param_1 + 0x80);
      iVar3 = *(int *)(param_1 + 0x70);
      iVar2 = tcgetattr(iVar8,&local_64);
      if (iVar2 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","UartWorker.cpp","set_baudrate",0x72,
                   "tcgetattr fail\n");
      }
      cfmakeraw(&local_64);
      local_64.c_cc[5] = '\x14';
      local_64.c_cc[6] = '\0';
      if (iVar3 == 0x4b00) {
        __speed = 0xe;
      }
      else if (iVar3 < 0x4b01) {
        if (iVar3 == 0x4b0) {
          __speed = 9;
        }
        else if (iVar3 < 0x4b1) {
          if (iVar3 == 300) {
            __speed = 7;
          }
          else if (iVar3 == 600) {
            __speed = 8;
          }
          else {
            if (iVar3 != 0x6e) goto LAB_00015b6c;
            __speed = 3;
          }
        }
        else if (iVar3 == 0x12c0) {
          __speed = 0xc;
        }
        else if (iVar3 == 0x2580) {
          __speed = 0xd;
        }
        else {
          if (iVar3 != 0x960) goto LAB_00015b6c;
          __speed = 0xb;
        }
      }
      else if (iVar3 == 0x38400) {
        __speed = 0x1003;
      }
      else if (iVar3 < 0x38401) {
        if (iVar3 == 0xe100) {
          __speed = 0x1001;
        }
        else if (iVar3 == 0x1c200) {
          __speed = 0x1002;
        }
        else {
          if (iVar3 != 0x9600) goto LAB_00015b6c;
          __speed = 0xf;
        }
      }
      else if (iVar3 == 0x70800) {
        __speed = 0x1004;
      }
      else {
        if (iVar3 != 0xe1000) goto LAB_00015b6c;
        __speed = 0x1007;
      }
      cfsetispeed(&local_64,__speed);
      cfsetospeed(&local_64,__speed);
      iVar2 = tcsetattr(iVar8,0,&local_64);
      if (iVar2 == 0) {
        tcflush(iVar8,2);
        __ptr = malloc(0x2001);
        if (__ptr != (void *)0x0) {
          __s = calloc(0x2000,1);
          if (__s == (char *)0x0) {
            free(__ptr);
          }
          else {
            __buf = calloc(0x2000,1);
            if (__buf == (void *)0x0) {
              free(__ptr);
            }
            else {
              memset(__ptr,0,0x2000);
              (**(code **)(**(int **)(param_1 + 0x68) + 4))
                        (*(int **)(param_1 + 0x68),FUN_000159e0 + 1,param_1);
              iVar2 = 0;
              while (iVar3 = AudioThread::exitPending(), iVar3 == 0) {
                while (__n = read(*(int *)(param_1 + 0x80),__ptr,0x2000), 0 < (int)__n) {
                  if (*(int *)(param_1 + 0x68) != 0) {
                    pcVar5 = __s + iVar2;
                    if (__ptr < (void *)(__n + (int)__ptr)) {
                      pcVar7 = (char *)((int)__ptr + -1);
                      do {
                        pcVar7 = pcVar7 + 1;
                        cVar1 = *pcVar7;
                        __n_01 = iVar2 + 1;
                        *pcVar5 = cVar1;
                        if (cVar1 == '\r' || cVar1 == '\n') {
                          if (iVar2 != 0) {
                            audioPrint("<1>[%s %s %s %d] INF: ","","UartWorker.cpp","threadLoop",
                                       0x126,"%s\n",__s);
                            __n_00 = (**(code **)**(undefined4 **)(param_1 + 0x68))
                                               (*(undefined4 **)(param_1 + 0x68),__s,__n_01,__buf,
                                                0x2000);
                            if (0 < (int)__n_00) {
                              pvVar11 = __buf;
                              audioPrint("<1>[%s %s %s %d] INF: ","","UartWorker.cpp","threadLoop",
                                         0x12a,"%s\n",__buf);
                              sVar4 = write(*(int *)(param_1 + 0x80),__buf,__n_00);
                              if (sVar4 < (int)__n_00) {
                                audioPrint("<3>[%s %s %s %d] ERR: ","","UartWorker.cpp","threadLoop"
                                           ,0x12d,"write failed\n",pvVar11);
                              }
                              memset(__buf,0,__n_00);
                            }
                          }
                          iVar2 = 0;
                          memset(__s,0,__n_01);
                          pcVar5 = __s;
                        }
                        else {
                          iVar2 = iVar2 + 1;
                          pcVar5 = pcVar5 + 1;
                        }
                      } while ((char *)((int)(__n + (int)__ptr) + -1) != pcVar7);
                    }
                  }
                  memset(__ptr,0,__n);
                  iVar3 = AudioThread::exitPending();
                  if (iVar3 != 0) goto LAB_00015d7e;
                }
                AudioSleep(10);
              }
LAB_00015d7e:
              free(__ptr);
              free(__buf);
            }
            free(__s);
          }
        }
      }
      else {
        audioPrint("<3>[%s %s %s %d] ERR: ","","UartWorker.cpp","set_baudrate",0xab,
                   "set baudrate fail\n");
      }
    }
    else {
      audioPrint("<3>[%s %s %s %d] ERR: ","","UartWorker.cpp","set_params",0x67,"set fail\n");
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","UartWorker.cpp","set_params",0x12,"tcgetattr fail\n",
               ptVar10);
  }
LAB_00015b6c:
  close(*(int *)(param_1 + 0x80));
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  return 0;
}
