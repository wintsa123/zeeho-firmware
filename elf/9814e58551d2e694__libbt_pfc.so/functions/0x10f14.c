// 功能：实现 bt_pfc_getBtMac：查询、读取或获取所需数据；调用 logsystem_get_level、printf、FUN_00010b78、access、puts，使用字符串 "[Bt_Stack][BT_PFC]%s in. "，并访问全局量 DAT_000230d0，根据条件分支处理。
// 名称：bt_pfc_getBtMac
// 地址：0x10f14
// 组件：libbt_pfc.so
// 反编译器：Ghidra 12.2

undefined4 bt_pfc_getBtMac(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  FILE *pFVar6;
  char *__format;
  char *pcVar7;
  size_t sVar8;
  undefined4 *__s;
  int iVar9;
  uint uVar10;
  int *piVar11;
  ssize_t sVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  __off64_t _Var17;
  byte local_2c [8];

  uVar4 = logsystem_get_level();
  if (5 < uVar4) {
    printf("[Bt_Stack][BT_PFC]%s in.\n","pfc_getBtMac");
  }
  FUN_00010b78();
  if ((DAT_000230d0 == (char *)0x0) || (iVar5 = access(DAT_000230d0,0), iVar5 != 0)) {
    uVar4 = logsystem_get_level();
    if (2 < uVar4) {
      pcVar7 = "[Bt_Stack][BT_PFC]Oh My God!,get bt mac from nand fail\n";
LAB_000111fc:
      puts(pcVar7);
    }
  }
  else {
    uVar4 = logsystem_get_level();
    if (5 < uVar4) {
      printf("[Bt_Stack][BT_PFC]%s is exist.So read it.\n",DAT_000230d0);
    }
    iVar5 = get_user_mtd_info();
    if (iVar5 < 0) {
      uVar4 = logsystem_get_level();
      if (2 < uVar4) {
        printf("[Bt_Stack][BT_PFC]get %s info error\n",DAT_000230d0);
      }
    }
    else if (param_1 == (byte *)0x0) {
      uVar4 = logsystem_get_level();
      if (2 < uVar4) {
        __format = "[Bt_Stack][BT_PFC]%s [%s:%d] Error: wrong input parameter size = %d \n";
        uVar13 = 0x140;
        pcVar7 = (char *)0x6;
LAB_00011074:
        printf(__format,"bt_pfc.c","ReadNand_BTMacAddress",uVar13,pcVar7);
      }
    }
    else {
      iVar5 = open64(DAT_000230d0,0);
      if (-1 < iVar5) {
        uVar4 = logsystem_get_level();
        if (5 < uVar4) {
          printf("[Bt_Stack][BT_PFC]mtd size:%d ,block_size = %d\n!\n",mtd_info._8_4_,
                 mtd_info._12_4_);
        }
        uVar4 = 0;
        iVar14 = 0;
LAB_000110f0:
        if ((int)uVar4 < DAT_000230ac) {
          _Var17 = lseek64(iVar5,CONCAT44(mtd_info._12_4_ * iVar14 +
                                          (int)((ulonglong)(uint)mtd_info._12_4_ * (ulonglong)uVar4
                                               >> 0x20),
                                          (int)((ulonglong)(uint)mtd_info._12_4_ * (ulonglong)uVar4)
                                         ),0);
          if (_Var17 < 0) goto LAB_0001115a;
          iVar14 = 0;
          do {
            while (sVar12 = read(iVar5,param_1 + iVar14,6 - iVar14), sVar12 < 0) {
              uVar10 = logsystem_get_level();
              if (2 < uVar10) {
                printf("[Bt_Stack][BT_PFC]%s [%s:%d] Error: read block %d failed\n","bt_pfc.c",
                       "ReadNand_BTMacAddress",0x15a,uVar4);
              }
            }
            iVar14 = iVar14 + sVar12;
          } while (iVar14 < 6);
          uVar10 = logsystem_get_level();
          if (5 < uVar10) {
            printf("[Bt_Stack][BT_PFC]read mac address from block %d success!\n",uVar4);
          }
        }
        close(iVar5);
        if (1 < (int)uVar4) {
          uVar4 = logsystem_get_level();
          if (uVar4 < 3) goto LAB_00010f90;
          pcVar7 = "[Bt_Stack][BT_PFC]read mac address from nand flash fail!";
          goto LAB_000111fc;
        }
        uVar4 = logsystem_get_level();
        if (5 < uVar4) {
          puts("[Bt_Stack][BT_PFC]read mac address from nand flash success!");
        }
        iVar5 = FUN_00010ad8(param_1);
        if (iVar5 == 0) goto LAB_000111cc;
        goto LAB_00010f90;
      }
      uVar4 = logsystem_get_level();
      if (2 < uVar4) {
        __format = "[Bt_Stack][BT_PFC]%s [%s %d] Error: open %s failed\n";
        uVar13 = 0x147;
        pcVar7 = DAT_000230d0;
        goto LAB_00011074;
      }
    }
  }
LAB_00010f90:
  uVar4 = logsystem_get_level();
  if (5 < uVar4) {
    puts("[Bt_Stack][BT_PFC]Oh My God!We read mac address from OTP\n");
  }
  iVar5 = getBTMAC(param_1);
  if (iVar5 == 0) {
    uVar4 = logsystem_get_level();
    if (2 < uVar4) {
      puts("[Bt_Stack][BT_PFC]Oh My God!The mac address is reversal in IC.So we reverse\n");
    }
    bVar1 = param_1[3];
    bVar2 = param_1[4];
    bVar3 = param_1[5];
    param_1[3] = param_1[2];
    param_1[4] = param_1[1];
    param_1[5] = *param_1;
    param_1[2] = bVar1;
    param_1[1] = bVar2;
    *param_1 = bVar3;
    iVar5 = FUN_00010ad8(param_1);
    if (iVar5 == 0) goto LAB_000111cc;
  }
  else {
    uVar4 = logsystem_get_level();
    if (2 < uVar4) {
      puts("[Bt_Stack][BT_PFC]PFC getting bt mac failed!");
    }
  }
  uVar4 = logsystem_get_level();
  if (2 < uVar4) {
    puts("[Bt_Stack][BT_PFC]Oh My God!We use random address flow\n");
  }
  iVar5 = access("/media/flash/nvm/Sphe900BTMacAddress.INI",0);
  if (iVar5 == 0) {
    uVar4 = logsystem_get_level();
    if (5 < uVar4) {
      printf("[Bt_Stack][BT_PFC]%s is exist.So read it.\n",
             "/media/flash/nvm/Sphe900BTMacAddress.INI");
    }
    pFVar6 = fopen64("/media/flash/nvm/Sphe900BTMacAddress.INI","rb");
    if (pFVar6 == (FILE *)0x0) {
      uVar4 = logsystem_get_level();
      if (2 < uVar4) {
        printf("[Bt_Stack][BT_PFC]Open %s fail\n","/media/flash/nvm/Sphe900BTMacAddress.INI");
      }
    }
    else {
      sVar8 = fread(param_1,1,6,pFVar6);
      if ((sVar8 == 0) && (uVar4 = logsystem_get_level(), 2 < uVar4)) {
        printf("[Bt_Stack][BT_PFC]Read %s failed!\n","/media/flash/nvm/Sphe900BTMacAddress.INI");
      }
      fclose(pFVar6);
    }
  }
  else {
    uVar4 = logsystem_get_level();
    if (5 < uVar4) {
      printf("[Bt_Stack][BT_PFC]%s is not exist.So we random address.\n",
             "/media/flash/nvm/Sphe900BTMacAddress.INI");
    }
    iVar5 = 0;
    local_2c[2] = 0;
    local_2c[0] = 0;
    local_2c[1] = 0;
    pFVar6 = fopen64("/dev/urandom","rb");
    if (pFVar6 == (FILE *)0x0) {
      uVar4 = logsystem_get_level();
      if (2 < uVar4) {
        puts("[Bt_Stack][BT_PFC]Open /dev/urandom fail");
      }
      uVar4 = logsystem_get_level();
      if (2 < uVar4) {
        puts("[Bt_Stack][BT_PFC]Oh My God!Random address fail\n");
      }
      param_1[5] = 0xfc;
      param_1[1] = 1;
      param_1[4] = 0x4b;
      param_1[3] = 0xbc;
      param_1[2] = 0;
      *param_1 = 0;
    }
    else {
      do {
        sVar8 = fread(local_2c + iVar5,1,1,pFVar6);
        if ((sVar8 == 0) && (uVar4 = logsystem_get_level(), 2 < uVar4)) {
          puts("[Bt_Stack][BT_PFC]Read /dev/urandom failed!");
        }
        iVar14 = fseek(pFVar6,1,1);
        if ((iVar14 != 0) && (uVar4 = logsystem_get_level(), 2 < uVar4)) {
          puts("[Bt_Stack][BT_PFC]Fseek failed!");
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 3);
      fclose(pFVar6);
      bVar1 = local_2c[1];
      if (((local_2c[2] == 0x9e) && (local_2c[1] == 0x8b)) && (local_2c[0] < 0x40)) {
        local_2c[1] = 0x8b;
        local_2c[0] = local_2c[0] + 0x40;
      }
      param_1[5] = 0xfc;
      param_1[4] = 0x4b;
      param_1[3] = 0xbc;
      param_1[2] = local_2c[2];
      param_1[1] = bVar1;
      *param_1 = local_2c[0];
      uVar4 = logsystem_get_level();
      if (5 < uVar4) {
        printf("[Bt_Stack][BT_PFC]Got random BDA,LAP2 = 0x%x,LAP1 = 0x%x,LAP0 = 0x%x\n",
               (uint)local_2c[2],(uint)local_2c[1],(uint)local_2c[0]);
      }
    }
    pFVar6 = fopen64("/media/flash/nvm/Sphe900BTMacAddress.INI","ab+");
    if (pFVar6 == (FILE *)0x0) {
      uVar4 = logsystem_get_level();
      if (2 < uVar4) {
        printf("[Bt_Stack][BT_PFC]Open %s fail\n","/media/flash/nvm/Sphe900BTMacAddress.INI");
      }
    }
    else {
      sVar8 = fwrite(param_1,1,6,pFVar6);
      if ((sVar8 == 0) && (uVar4 = logsystem_get_level(), 2 < uVar4)) {
        printf("[Bt_Stack][BT_PFC]Write %s failed!\n","/media/flash/nvm/Sphe900BTMacAddress.INI");
      }
      fclose(pFVar6);
    }
    if ((DAT_000230d0 != (char *)0x0) && (iVar5 = get_user_mtd_info(), 0 < iVar5)) {
      if (param_1 == (byte *)0x0) {
        uVar4 = logsystem_get_level();
        if (2 < uVar4) {
          printf("[Bt_Stack][BT_PFC]%s [%s:%d] Error: wrong input parameter size = %d \n","bt_pfc.c"
                 ,"RecordNand_BTMacAddress",0xf1,6);
        }
      }
      else {
        __s = (undefined4 *)BT_GL_Malloc(mtd_info._16_4_);
        if (__s == (undefined4 *)0x0) {
          uVar4 = logsystem_get_level();
          if (2 < uVar4) {
            printf("[Bt_Stack][BT_PFC]%s [%s:%d] ERROR: cannot malloc a buf to store one page content\n"
                   ,"bt_pfc.c","RecordNand_BTMacAddress",0xfb);
          }
        }
        else {
          memset(__s,0,mtd_info._16_4_);
          pcVar7 = DAT_000230d0;
          *__s = *(undefined4 *)param_1;
          *(undefined2 *)(__s + 1) = *(undefined2 *)(param_1 + 4);
          iVar5 = open64(pcVar7,2);
          if (iVar5 < 0) {
            uVar4 = logsystem_get_level();
            if (2 < uVar4) {
              printf("[Bt_Stack][BT_PFC]Open %s fail\n",DAT_000230d0);
            }
            BT_GL_Free(__s);
          }
          else {
            iVar14 = 0;
            iVar15 = 0;
            for (uVar4 = 0; (int)uVar4 < DAT_000230ac; uVar4 = uVar4 + 1) {
              iVar9 = erase_block(iVar5,mtd_info._12_4_ * uVar4,mtd_info._12_4_);
              if (iVar9 < 0) {
                uVar10 = logsystem_get_level();
                if (2 < uVar10) {
                  pcVar7 = "[Bt_Stack][BT_PFC]erase block %d failed!\n";
                  goto LAB_00011474;
                }
              }
              else {
                _Var17 = lseek64(iVar5,CONCAT44(mtd_info._12_4_ * iVar14 +
                                                (int)((ulonglong)(uint)mtd_info._12_4_ *
                                                      (ulonglong)uVar4 >> 0x20),
                                                (int)((ulonglong)(uint)mtd_info._12_4_ *
                                                     (ulonglong)uVar4)),0);
                if (_Var17 < 0) {
                  uVar10 = logsystem_get_level();
                  uVar13 = mtd_info._12_4_;
                  if (2 < uVar10) {
                    piVar11 = __errno_location();
                    printf("[Bt_Stack][BT_PFC]%s [%s %d]  Error: lseek to %d failed block %d errno = %d\n"
                           ,"bt_pfc.c","RecordNand_BTMacAddress",0x116,uVar13,uVar4,*piVar11);
                  }
                }
                else {
                  sVar12 = write(iVar5,__s,mtd_info._16_4_);
                  if (mtd_info._16_4_ == sVar12) {
                    iVar9 = mtd_data_read_and_compare(iVar5);
                    if (iVar9 == -1) {
                      uVar10 = logsystem_get_level();
                      if (2 < uVar10) {
                        pcVar7 = "[Bt_Stack][BT_PFC]read and compare block %d data error!\n";
                        goto LAB_00011474;
                      }
                    }
                    else {
                      uVar10 = logsystem_get_level();
                      if (5 < uVar10) {
                        printf("[Bt_Stack][BT_PFC]record mac address into block %d success!\n",uVar4
                              );
                      }
                      iVar15 = iVar15 + 1;
                    }
                  }
                  else {
                    uVar10 = logsystem_get_level();
                    if (2 < uVar10) {
                      pcVar7 = "[Bt_Stack][BT_PFC]Write block %d failed!\n";
LAB_00011474:
                      printf(pcVar7,uVar4);
                    }
                  }
                }
              }
              iVar14 = iVar14 + (uint)(0xfffffffe < uVar4);
            }
            BT_GL_Free(__s);
            close(iVar5);
            if ((iVar15 == 0) && (uVar4 = logsystem_get_level(), 2 < uVar4)) {
              puts("[Bt_Stack][BT_PFC]record mac address fail in block!");
            }
          }
        }
      }
    }
  }
LAB_000111cc:
  uVar4 = logsystem_get_level();
  if (5 < uVar4) {
    printf("[Bt_Stack][BT_PFC]%s out.\n","pfc_getBtMac");
  }
  return 0;
LAB_0001115a:
  uVar10 = logsystem_get_level();
  if (2 < uVar10) {
    piVar11 = __errno_location();
    printf("[Bt_Stack][BT_PFC]%s [%s %d]  Error: lseek to block %d failed errno = %d\n","bt_pfc.c",
           "ReadNand_BTMacAddress",0x151,uVar4,*piVar11);
  }
  bVar16 = 0xfffffffe < uVar4;
  uVar4 = uVar4 + 1;
  iVar14 = iVar14 + (uint)bVar16;
  goto LAB_000110f0;
}
