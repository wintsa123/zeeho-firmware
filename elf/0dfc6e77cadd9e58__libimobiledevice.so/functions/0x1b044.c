// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 service_receive、strncmp、debug_info_real、received、malloc，使用字符串 "Just didn\'t get enough."，并访问全局量 LAB_0001b1d6，根据条件分支处理。
// 名称：FUN_0001b044
// 地址：0x1b044
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int FUN_0001b044(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *__ptr;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  size_t __size;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  uint uVar10;
  size_t sVar11;
  undefined8 uVar12;
  char acStack_50 [8];
  uint local_48;
  size_t sStack_44;
  uint local_40;
  size_t sStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  *param_3 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  service_receive(*param_1,acStack_50,0x28,param_3);
  if (*param_3 == 0) {
    uVar5 = 0xf1;
    pcVar6 = "Just didn\'t get enough.";
  }
  else {
    if (0x27 < *param_3) {
      iVar3 = strncmp(acStack_50,"CFA6LPAA",8);
      if (iVar3 != 0) {
        debug_info_real("afc_receive_data","src/afc.c",0xfa,
                        "Invalid AFC packet received (magic != CFA6LPAA)!");
      }
      iVar3 = *(int *)(param_1[1] + 0x18);
      iVar4 = *(int *)(param_1[1] + 0x1c);
      if (iStack_34 == iVar4 && local_38 == iVar3) {
        if (sStack_3c != 0 || 0x27 < local_40) {
          if ((sStack_3c == sStack_44 && local_40 == local_48) &&
             (sStack_3c == 0 && local_40 == 0x28)) {
            debug_info_real("afc_receive_data","src/afc.c",0x10a,"Empty AFCPacket received!");
            *param_3 = 0;
            if (iStack_2c == 0 && local_30 == 2) {
              return 0;
            }
            return 0x14;
          }
          uVar12 = CONCAT44(iStack_2c,local_30);
          uVar8 = local_48;
          uVar10 = local_40;
          debug_info_real("afc_receive_data","src/afc.c",0x113,
                          "received AFC packet, full len=%lld, this len=%lld, operation=0x%llx",
                          local_48,sStack_44,local_40,sStack_3c,uVar12);
          __size = local_48 - 0x28;
          uVar7 = local_40 - 0x28;
          __ptr = malloc(__size);
          sVar9 = sStack_44;
          sVar11 = sStack_3c;
          if (uVar7 != 0) {
            service_receive(*param_1,__ptr,uVar7,param_3);
            if (*param_3 == 0) {
              free(__ptr);
              debug_info_real("afc_receive_data","src/afc.c",0x11d,"Did not get packet contents!",
                              uVar8,sStack_44,uVar10,sStack_3c,uVar12);
            }
            else {
              sVar9 = sStack_44;
              sVar11 = sStack_3c;
              if (uVar7 <= *param_3) goto LAB_0001b1d6;
              free(__ptr);
              debug_info_real("afc_receive_data","src/afc.c",0x121,
                              "Could not receive this_len=%d bytes",uVar7,sStack_44,uVar10,sStack_3c
                              ,uVar12);
            }
            return 0x20;
          }
LAB_0001b1d6:
          do {
            if (__size <= uVar7) {
LAB_0001b20e:
              if (uVar7 < 8) {
                iVar3 = -1;
                iVar4 = -1;
              }
              else {
                iVar3 = *__ptr;
                iVar4 = __ptr[1];
              }
              uVar8 = uVar7;
              debug_info_real("afc_receive_data","src/afc.c",0x13a,"packet data size = %i",uVar7,
                              sVar9,uVar10,sVar11,uVar12);
              debug_info_real("afc_receive_data","src/afc.c",0x13b,"packet data follows");
              debug_buffer(__ptr,uVar7);
              iVar2 = iStack_2c;
              iVar1 = local_30;
              if (iStack_2c == 0 && local_30 == 1) {
                debug_info_real("afc_receive_data","src/afc.c",0x141,
                                "got a status response, code=%lld",iVar3,iVar4);
                if (iVar3 != 0 || iVar4 != 0) {
                  free(__ptr);
                  return iVar3;
                }
              }
              else if (iStack_2c == 0 && local_30 == 2) {
                debug_info_real("afc_receive_data","src/afc.c",0x14b,"got a data response",uVar8);
              }
              else {
                if (iStack_2c == 0 && local_30 == 0xe) {
                  uVar5 = 0x14e;
                  pcVar6 = "got a file handle response, handle=%lld";
                }
                else {
                  if (iStack_2c != 0 || local_30 != 0x13) {
                    free(__ptr);
                    *param_3 = 0;
                    debug_info_real("afc_receive_data","src/afc.c",0x157,
                                    "WARNING: Unknown operation code received 0x%llx param1=%lld",
                                    iVar1,iVar2,iVar3,iVar4);
                    fprintf(stderr,"%s: WARNING: Unknown operation code received 0x%llx param1=%lld"
                            ,"afc_receive_data",CONCAT44(iStack_2c,local_30),CONCAT44(iVar4,iVar3));
                    return 0xf;
                  }
                  uVar5 = 0x151;
                  pcVar6 = "got a tell response, position=%lld";
                }
                debug_info_real("afc_receive_data","src/afc.c",uVar5,pcVar6,iVar3,iVar4);
              }
              if (param_2 == (undefined4 *)0x0) {
                free(__ptr);
              }
              else {
                *param_2 = __ptr;
              }
              *param_3 = uVar7;
              return 0;
            }
            service_receive(*param_1,(int)__ptr + uVar7,__size - uVar7,param_3);
            if (*param_3 == 0) {
              debug_info_real("afc_receive_data","src/afc.c",300,
                              "Error receiving data (recv returned %d)",0,sVar9,uVar10,sVar11,uVar12
                             );
              if (uVar7 < __size) {
                debug_info_real("afc_receive_data","src/afc.c",0x132,
                                "WARNING: could not receive full packet (read %s, size %d)",uVar7,
                                __size);
                sVar9 = __size;
              }
              goto LAB_0001b20e;
            }
            uVar7 = uVar7 + *param_3;
          } while( true );
        }
        debug_info_real("afc_receive_data","src/afc.c",0x106,"Invalid AFCPacket header received!");
      }
      else {
        debug_info_real("afc_receive_data","src/afc.c",0x100,
                        "ERROR: Unexpected packet number (%lld != %lld) aborting.",local_38,
                        iStack_34,iVar3,iVar4);
      }
      return 2;
    }
    uVar5 = 0xf4;
    pcVar6 = "Did not even get the AFCPacket header";
  }
  debug_info_real("afc_receive_data","src/afc.c",uVar5,pcVar6);
  return 0x1e;
}
