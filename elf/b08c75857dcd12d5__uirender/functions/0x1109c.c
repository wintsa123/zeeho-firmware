// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 _INIT_1、puts、property_set、dispctrl::SPDispControl::GetInstance、__xstat，使用字符串 "please input play file."，并访问全局量 DAT_000119cc，根据条件分支处理。
// 名称：FUN_0001109c
// 地址：0x1109c
// 组件：uirender
// 反编译器：Ghidra 12.2

undefined4 FUN_0001109c(int param_1,int param_2)

{
  char *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  FILE *__stream;
  UiRenderStreamHeader_s *pUVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  size_t sVar9;
  size_t __n;
  char *pcVar10;
  void *local_1c0;
  int local_1bc;
  int local_1b8;
  int iStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  stat sStack_1a8;
  undefined1 auStack_14c [288];

  _INIT_1();
  local_1c0 = (void *)0x0;
  local_1bc = 0;
  if (param_1 < 2) {
    puts("please input play file.");
    property_set("shutdown.animation.start",&DAT_000119cc);
  }
  else {
    DAT_000220b0 = (int *)dispctrl::SPDispControl::GetInstance();
    if (DAT_000220b0 == (int *)0x0) {
      puts("m_dispctrl getInstance failed");
    }
    else {
      iVar4 = __xstat(3,*(char **)(param_2 + 4),&sStack_1a8);
      if (iVar4 == 0) {
        printf("file: %s, size: %d\n",*(char **)(param_2 + 4),sStack_1a8.st_size);
        pcVar10 = *(char **)(param_2 + 4);
        __stream = fopen(pcVar10,"r");
        if (__stream == (FILE *)0x0) {
          printf("open %s failed.\n",pcVar10);
          property_set("shutdown.animation.start",&DAT_000119cc);
        }
        else {
          (**(code **)(*DAT_000220b0 + 0x74))(DAT_000220b0,0,0,0,0);
          (**(code **)(*DAT_000220b0 + 0x78))(DAT_000220b0,0);
          DAT_000220ac = operator_new(0x14);
          *DAT_000220ac = 0;
          DAT_000220ac[1] = 0;
          DAT_000220ac[2] = 0;
          DAT_000220ac[3] = 0;
          DAT_000220ac[4] = 0;
          FUN_0001150c();
          usleep(200000);
          pcVar10 = malloc(sStack_1a8.st_size);
          fread(pcVar10,1,sStack_1a8.st_size,__stream);
          pUVar5 = memset(auStack_14c,0,0x11c);
          piVar8 = DAT_000220ac;
          pUVar5[4] = (UiRenderStreamHeader_s)0x0;
          *(undefined4 *)pUVar5 = 5;
          *(undefined4 *)(pUVar5 + 0xc) = 0x1e;
          *(undefined2 *)(pUVar5 + 0x12) = 100;
          *(undefined2 *)(pUVar5 + 8) = 0x400;
          *(undefined2 *)(pUVar5 + 6) = 600;
          pUVar5[0x10] = (UiRenderStreamHeader_s)0x1;
          iVar6 = video::SPVideoUiRender::create("uiRender",pUVar5);
          piVar3 = DAT_000220ac;
          *piVar8 = iVar6;
          if (*piVar3 != 0) {
            (**(code **)(*DAT_000220b0 + 0x44))(DAT_000220b0,2,0);
            (**(code **)(*DAT_000220b0 + 0x3c))(DAT_000220b0,0);
            printf("set PlaneMask = %d\n",0);
            local_1b0 = 0x400;
            uStack_1ac = 600;
            local_1b8 = iVar4;
            iStack_1b4 = iVar4;
            (**(code **)(*DAT_000220b0 + 8))(DAT_000220b0,1);
            (*(code *)**(undefined4 **)*DAT_000220ac)
                      ((undefined4 *)*DAT_000220ac,&local_1c0,&local_1bc);
            printf("addr = 0x%p, size=%d\n",local_1c0,local_1bc);
            if (*DAT_000220ac != 0) {
              bVar2 = false;
              sVar9 = sStack_1a8.st_size;
              while (1 < sVar9 - 4) {
                __n = 1;
                pcVar1 = pcVar10;
                while ((((pcVar7 = pcVar1 + 1, *pcVar7 != '\0' || (pcVar1[2] != '\0')) ||
                        (pcVar1[3] != '\0')) || (pcVar1[4] != '\x01'))) {
                  __n = __n + 1;
                  pcVar1 = pcVar7;
                  if (__n == sVar9 - 4) goto LAB_00011254;
                }
                memcpy(local_1c0,pcVar10,__n);
                sVar9 = sVar9 - __n;
                iVar4 = (**(code **)(*(int *)*DAT_000220ac + 4))
                                  ((int *)*DAT_000220ac,0,local_1c0,__n,0xff,0xff);
                if (!bVar2) {
                  (**(code **)(*DAT_000220b0 + 0x78))(DAT_000220b0,0,0);
                }
                if (iVar4 != 0) {
                  printf("err in render(%d)\n",iVar4);
                  goto LAB_0001125c;
                }
                bVar2 = true;
                usleep(33000);
                if (*DAT_000220ac == 0) goto LAB_0001125c;
                pcVar10 = pcVar7;
              }
LAB_00011254:
              puts("read buf end");
            }
LAB_0001125c:
            system("logset FLUSH");
            system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/enable");
            system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/backlight_duty");
            piVar8 = (int *)dispctrl::SPDispControl::GetInstance();
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 0x74))(piVar8,0,0,0,0);
              (**(code **)(*piVar8 + 0x78))(piVar8,0,1);
            }
            usleep(50000);
            system("poweroff -f");
            do {
              usleep(1000000);
            } while( true );
          }
          puts("ui is null");
          property_set("shutdown.animation.start",&DAT_000119cc);
        }
      }
      else {
        printf("Error: file %s not exist\n",*(char **)(param_2 + 4));
      }
    }
  }
  system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/enable");
  system("echo 0 > /sys/devices/platform/sp_i2cm/i2c-0/0-0053/als308/backlight_duty");
  piVar8 = (int *)dispctrl::SPDispControl::GetInstance();
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x74))(piVar8,0,0,0,0);
    (**(code **)(*piVar8 + 0x78))(piVar8,0,1);
  }
  puts("ERROR: shutdown animation play failed");
  system("logset FLUSH");
  usleep(50000);
  system("poweroff -f");
  return 0;
}
