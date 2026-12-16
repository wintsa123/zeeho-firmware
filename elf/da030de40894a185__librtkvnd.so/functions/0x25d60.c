// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、stpcpy、strcpy、__xstat、__errno_location，使用字符串 "can\'t access bt config file:%s, errno:%d "，并访问全局量 LAB_0002608a，根据条件分支处理。
// 名称：FUN_00025d60
// 地址：0x25d60
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

uint FUN_00025d60(char *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  ssize_t sVar7;
  int *piVar8;
  short *psVar9;
  uint uVar10;
  uint uVar11;
  char *local_1088;
  char *local_1084;
  stat sStack_1080;
  char local_1028 [4100];

  local_1028[0] = '\0';
  local_1028[1] = '\0';
  local_1028[2] = '\0';
  local_1028[3] = '\0';
  memset(local_1028 + 4,0,0xffc);
  pcVar5 = stpcpy(local_1028,CONFIG_DIRECTORY);
  strcpy(pcVar5,param_1);
  iVar6 = __xstat(3,local_1028,&sStack_1080);
  uVar4 = stdout;
  if (iVar6 < 0) {
    piVar8 = __errno_location();
    bw_debug(uVar4,"can\'t access bt config file:%s, errno:%d\n",local_1028,*piVar8);
    return 0;
  }
  if ((uint)sStack_1080.st_size < 0xe01) {
    iVar6 = open(local_1028,0);
    if (iVar6 < 0) {
      bw_debug(stdout,"Can\'t open bt config file");
      return 0;
    }
    hw_cfg_cb._44_4_ = malloc(0x1000);
    if ((void *)hw_cfg_cb._44_4_ != (void *)0x0) {
      sVar7 = read(iVar6,(void *)hw_cfg_cb._44_4_,sStack_1080.st_size);
      uVar4 = hw_cfg_cb._44_4_;
      if (sVar7 < sStack_1080.st_size) {
        bw_debug(stdout,"Can\'t load bt config file");
        free((void *)hw_cfg_cb._44_4_);
        close(iVar6);
        return 0;
      }
      uVar3 = *(ushort *)(hw_cfg_cb._44_4_ + 4);
      bw_debug(stdout,"bt_addr = %x",(undefined1)vnd_local_bd_addr);
      if (*(int *)uVar4 == -0x78dc54ab) {
        uVar10 = sStack_1080.st_size - 6;
        if (uVar3 == uVar10) {
          hw_cfg_cb[0x40] = 0;
          if (uVar10 != 0) {
            psVar9 = (short *)(uVar4 + 6);
            if (param_2 == 0x30 || param_2 == 0x44) {
              if (param_2 == 0x3c) {
                uVar11 = 0;
                local_1088 = "config 0x01be heartbeat = %d";
                local_1084 = "config 0x017a heartbeat = %d";
                do {
                  sVar2 = *psVar9;
                  if (sVar2 == 0x1be) {
                    bVar1 = *(byte *)((int)psVar9 + 3);
                    pcVar5 = local_1088;
LAB_0002608a:
                    hw_cfg_cb[0x40] = (bVar1 & 0x12) == 0x12;
                    bw_debug(stdout,pcVar5);
                  }
                  else if (sVar2 == 0x1080) {
                    hw_cfg_cb[0x43] = *(byte *)((int)psVar9 + 3) & 1;
                    if ((*(byte *)((int)psVar9 + 3) & 1) != 0) {
                      hw_cfg_cb[0x43] = 1;
                    }
                  }
                  else {
                    if (sVar2 == 0x17a) {
                      bVar1 = *(byte *)((int)psVar9 + 3);
                      pcVar5 = local_1084;
                      goto LAB_0002608a;
                    }
                    bw_debug(stdout,"config offset(0x%x),length(0x%x)",sVar2,(char)psVar9[1]);
                  }
                  uVar11 = uVar11 + *(byte *)(psVar9 + 1) + 3;
                  psVar9 = (short *)((int)psVar9 + *(byte *)(psVar9 + 1) + 3);
                } while (uVar11 < uVar10);
              }
              else {
                uVar11 = 0;
                do {
                  sVar2 = *psVar9;
                  if (sVar2 == 0x1be) {
                    hw_cfg_cb[0x40] = (*(byte *)((int)psVar9 + 3) & 0x12) == 0x12;
                    bw_debug(stdout,"config 0x01be heartbeat = %d");
                  }
                  else if (sVar2 == 0x1080) {
                    hw_cfg_cb[0x43] = *(byte *)((int)psVar9 + 3) & 1;
                    if ((*(byte *)((int)psVar9 + 3) & 1) != 0) {
                      hw_cfg_cb[0x43] = 1;
                    }
                  }
                  else if (sVar2 != 0x17a) {
                    bw_debug(stdout,"config offset(0x%x),length(0x%x)",sVar2,(char)psVar9[1]);
                  }
                  uVar11 = uVar11 + *(byte *)(psVar9 + 1) + 3;
                  psVar9 = (short *)((int)psVar9 + *(byte *)(psVar9 + 1) + 3);
                } while (uVar11 < uVar10);
              }
            }
            else if (param_2 == 0x3c) {
              uVar11 = 0;
              do {
                sVar2 = *psVar9;
                if (sVar2 != 0x1be) {
                  if (sVar2 == 0x1080) {
                    hw_cfg_cb[0x43] = *(byte *)((int)psVar9 + 3) & 1;
                    if ((*(byte *)((int)psVar9 + 3) & 1) != 0) {
                      hw_cfg_cb[0x43] = 1;
                    }
                  }
                  else if (sVar2 == 0x17a) {
                    hw_cfg_cb[0x40] = (*(byte *)((int)psVar9 + 3) & 0x12) == 0x12;
                    bw_debug(stdout,"config 0x017a heartbeat = %d");
                  }
                  else {
                    bw_debug(stdout,"config offset(0x%x),length(0x%x)",sVar2,(char)psVar9[1]);
                  }
                }
                uVar11 = uVar11 + *(byte *)(psVar9 + 1) + 3;
                psVar9 = (short *)((int)psVar9 + *(byte *)(psVar9 + 1) + 3);
              } while (uVar11 < uVar10);
            }
            else {
              uVar11 = 0;
              do {
                sVar2 = *psVar9;
                if (sVar2 != 0x1be) {
                  if (sVar2 == 0x1080) {
                    hw_cfg_cb[0x43] = *(byte *)((int)psVar9 + 3) & 1;
                    if ((*(byte *)((int)psVar9 + 3) & 1) != 0) {
                      hw_cfg_cb[0x43] = 1;
                    }
                  }
                  else if (sVar2 != 0x17a) {
                    bw_debug(stdout,"config offset(0x%x),length(0x%x)",sVar2,(char)psVar9[1]);
                  }
                }
                uVar11 = uVar11 + *(byte *)(psVar9 + 1) + 3;
                psVar9 = (short *)((int)psVar9 + *(byte *)(psVar9 + 1) + 3);
              } while (uVar11 < uVar10);
            }
          }
        }
        else {
          bw_debug(stdout,"config len(0x%x) is not right(0x%zx)",(uint)uVar3,uVar10);
        }
      }
      else {
        bw_debug(stdout,"config signature magic number(0x%x) is not set to RTK_VENDOR_CONFIG_MAGIC")
        ;
      }
      close(iVar6);
      return sStack_1080.st_size;
    }
    bw_debug(stdout,"malloc buffer for config file fail(0x%zx)\n",sStack_1080.st_size);
    close(iVar6);
  }
  else {
    bw_debug(stdout,"bt config file is too large(>0x%04x)",0xe00);
  }
  return 0;
}
