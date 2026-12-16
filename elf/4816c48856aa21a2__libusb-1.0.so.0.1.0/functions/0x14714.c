// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00013230、FUN_00014654、bLength、calloc，使用字符串 "parse_configuration"，并访问全局量 DAT_0001c114，根据条件分支处理。
// 名称：FUN_00014714
// 地址：0x14714
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00014714(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  byte *__ptr;
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  void *pvVar7;
  size_t sVar8;
  void *__src;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  int local_74;
  uint local_68;
  int local_64;
  void *local_60;
  int local_58;
  byte local_34;
  byte local_33;
  byte local_30;
  byte local_2f;
  byte local_2c;
  byte local_2b;

  __ptr = malloc(0x18);
  if (__ptr == (byte *)0x0) {
    local_74 = -0xb;
  }
  else {
    if (param_3 < 9) {
      local_74 = -1;
      FUN_00013230(param_1,1,"parse_configuration","short config descriptor read %d/%d",param_3,9);
    }
    else {
      FUN_00014654(param_2,"bbwbbbbb",__ptr,param_4);
      if (__ptr[1] == 2) {
        uVar12 = (uint)*__ptr;
        if (uVar12 < 9) {
          local_74 = -1;
          FUN_00013230(param_1,1,"parse_configuration","invalid config bLength (%d)",uVar12);
        }
        else if (param_3 < (int)uVar12) {
          local_74 = -1;
          FUN_00013230(param_1,1,"parse_configuration","short config descriptor read %d/%d",param_3,
                       uVar12);
        }
        else {
          uVar9 = (uint)__ptr[4];
          if (uVar9 < 0x21) {
            puVar1 = calloc(uVar9,8);
            *(undefined4 **)(__ptr + 0xc) = puVar1;
            if (puVar1 == (undefined4 *)0x0) {
              local_74 = -0xb;
            }
            else {
              pvVar7 = (void *)(param_2 + uVar12);
              local_74 = param_3 - uVar12;
              __ptr[0x10] = 0;
              __ptr[0x11] = 0;
              __ptr[0x12] = 0;
              __ptr[0x13] = 0;
              __ptr[0x14] = 0;
              __ptr[0x15] = 0;
              __ptr[0x16] = 0;
              __ptr[0x17] = 0;
              if (uVar9 != 0) {
                local_64 = 0;
                do {
                  local_60 = pvVar7;
                  if (1 < local_74) {
                    do {
                      FUN_00014654(local_60,&DAT_0001c114,&local_34,0);
                      uVar12 = (uint)local_34;
                      if (uVar12 < 2) {
                        local_74 = -1;
                        FUN_00013230(param_1,1,"parse_configuration",
                                     "invalid extra config desc len (%d)",uVar12);
                        FUN_00014624(__ptr);
                        goto LAB_000149ea;
                      }
                      if (local_74 < (int)uVar12) {
                        FUN_00013230(param_1,2,"parse_configuration",
                                     "short extra config desc read %d/%d",local_74,uVar12);
                        __ptr[4] = (byte)local_64;
                        goto LAB_00014a92;
                      }
                      uVar9 = (uint)local_33;
                      uVar12 = uVar9 - 1;
                      if (1 < uVar9 - 1) {
                        uVar12 = uVar9 - 4;
                      }
                      if (uVar12 < 2) break;
                      FUN_00013230(0,4,"parse_configuration","skipping descriptor 0x%x",uVar9);
                      local_74 = local_74 - (uint)local_34;
                      local_60 = (void *)((int)local_60 + (uint)local_34);
                    } while (1 < local_74);
                    sVar8 = (int)local_60 - (int)pvVar7;
                    if ((sVar8 != 0) && (*(int *)(__ptr + 0x14) == 0)) {
                      pvVar2 = malloc(sVar8);
                      *(void **)(__ptr + 0x10) = pvVar2;
                      if (pvVar2 == (void *)0x0) {
                        local_74 = -0xb;
LAB_000149e4:
                        FUN_00014624(__ptr);
                        goto LAB_000149ea;
                      }
                      memcpy(pvVar2,pvVar7,sVar8);
                      *(size_t *)(__ptr + 0x14) = sVar8;
                    }
                  }
                  iVar13 = 0;
                  puVar1[1] = 0;
                  local_68 = 0xffffffff;
                  iVar11 = local_74;
                  pvVar7 = local_60;
                  while (8 < iVar11) {
                    pvVar10 = (void *)*puVar1;
                    pvVar2 = realloc(pvVar10,puVar1[1] * 0x18 + 0x18);
                    if (pvVar2 == (void *)0x0) {
                      local_74 = -0xb;
                      free(pvVar10);
LAB_00014c8e:
                      FUN_000145b4(puVar1,puVar1 + 1);
                      goto LAB_000149e4;
                    }
                    iVar4 = puVar1[1];
                    *puVar1 = pvVar2;
                    pvVar10 = (void *)((int)pvVar2 + iVar4 * 0x18);
                    FUN_00014654(pvVar7,"bbbbbbbbb",pvVar10,0);
                    if (*(char *)((int)pvVar10 + 1) != '\x04') {
                      FUN_00013230(param_1,1,"parse_interface",
                                   "unexpected descriptor %x (expected %x)",
                                   *(char *)((int)pvVar10 + 1),4);
                      break;
                    }
                    uVar12 = (uint)*(byte *)((int)pvVar2 + iVar4 * 0x18);
                    if (uVar12 < 9) {
                      pcVar6 = "invalid interface bLength (%d)";
LAB_000149d2:
                      FUN_00013230(param_1,1,"parse_interface",pcVar6,uVar12);
                      local_74 = -1;
                      FUN_000145b4(puVar1,puVar1 + 1);
                      goto LAB_000149e4;
                    }
                    if (iVar11 < (int)uVar12) {
                      FUN_00013230(param_1,2,"parse_interface","short intf descriptor read %d/%d",
                                   iVar11,uVar12);
                      break;
                    }
                    sVar8 = (size_t)*(byte *)((int)pvVar10 + 4);
                    if (0x20 < sVar8) {
                      pcVar6 = "too many endpoints (%d)";
                      uVar12 = sVar8;
                      goto LAB_000149d2;
                    }
                    iVar11 = iVar11 - uVar12;
                    pvVar7 = (void *)((int)pvVar7 + uVar12);
                    puVar1[1] = puVar1[1] + 1;
                    *(undefined4 *)((int)pvVar10 + 0x10) = 0;
                    *(undefined4 *)((int)pvVar10 + 0x14) = 0;
                    iVar13 = iVar13 + uVar12;
                    *(undefined4 *)((int)pvVar10 + 0xc) = 0;
                    if (local_68 == 0xffffffff) {
                      local_68 = (uint)*(byte *)((int)pvVar10 + 2);
                    }
                    if (1 < iVar11) {
                      pvVar2 = pvVar7;
                      do {
                        FUN_00014654(pvVar2,&DAT_0001c114,&local_30,0);
                        uVar12 = (uint)local_30;
                        if (uVar12 < 2) {
                          pcVar6 = "invalid extra intf desc len (%d)";
                          goto LAB_000149d2;
                        }
                        if (iVar11 < (int)uVar12) {
                          FUN_00013230(param_1,2,"parse_interface",
                                       "short extra intf desc read %d/%d",iVar11,uVar12);
                          goto LAB_00014958;
                        }
                        uVar5 = (uint)local_2f;
                        uVar9 = uVar5 - 1;
                        bVar14 = uVar9 == 1;
                        if (1 < uVar9) {
                          bVar14 = uVar5 == 5;
                          uVar9 = uVar5 - 4;
                        }
                        if (uVar9 == 0 || bVar14) break;
                        iVar11 = iVar11 - uVar12;
                        pvVar2 = (void *)((int)pvVar2 + uVar12);
                        iVar13 = iVar13 + uVar12;
                      } while (1 < iVar11);
                      sVar8 = (int)pvVar2 - (int)pvVar7;
                      if (sVar8 == 0) {
LAB_00014938:
                        sVar8 = (size_t)*(byte *)((int)pvVar10 + 4);
                        pvVar7 = pvVar2;
                        goto LAB_0001493a;
                      }
                      pvVar3 = malloc(sVar8);
                      *(void **)((int)pvVar10 + 0x10) = pvVar3;
                      if (pvVar3 != (void *)0x0) {
                        memcpy(pvVar3,pvVar7,sVar8);
                        *(size_t *)((int)pvVar10 + 0x14) = sVar8;
                        goto LAB_00014938;
                      }
LAB_00014dda:
                      local_74 = -0xb;
                      goto LAB_00014c8e;
                    }
LAB_0001493a:
                    if (sVar8 != 0) {
                      pvVar2 = calloc(sVar8,0x14);
                      *(void **)((int)pvVar10 + 0xc) = pvVar2;
                      if (pvVar2 == (void *)0x0) goto LAB_00014dda;
                      if (iVar11 < 2) {
LAB_00014be2:
                        FUN_00013230(param_1,1,"parse_endpoint",
                                     "short endpoint descriptor read %d/%d",iVar11,2);
                        local_74 = -1;
                        goto LAB_00014c8e;
                      }
                      local_58 = 0;
                      while (FUN_00014654(pvVar7,&DAT_0001c114,&local_2c,0), local_2b == 5) {
                        uVar12 = (uint)local_2c;
                        if (iVar11 < (int)uVar12) {
                          FUN_00013230(param_1,2,"parse_endpoint",
                                       "short endpoint descriptor read %d/%d",iVar11,uVar12);
                          goto LAB_00014c1e;
                        }
                        if (uVar12 < 9) {
                          if (uVar12 < 7) {
                            local_74 = -1;
                            FUN_00013230(param_1,1,"parse_endpoint","invalid endpoint bLength (%d)",
                                         uVar12);
                            goto LAB_00014c8e;
                          }
                          FUN_00014654(pvVar7,"bbbbwb",pvVar2,param_4);
                        }
                        else {
                          FUN_00014654(pvVar7,"bbbbwbbb",pvVar2,param_4);
                        }
                        uVar12 = (uint)local_2c;
                        iVar4 = iVar11 - uVar12;
                        __src = (void *)((int)pvVar7 + uVar12);
                        pvVar3 = __src;
                        if (iVar4 < 2) {
LAB_00014bac:
                          *(undefined4 *)((int)pvVar2 + 0xc) = 0;
                          *(undefined4 *)((int)pvVar2 + 0x10) = 0;
                        }
                        else {
                          do {
                            FUN_00014654(pvVar3,&DAT_0001c114,&local_2c,0);
                            uVar9 = (uint)local_2c;
                            if (uVar9 < 2) {
                              local_74 = -1;
                              FUN_00013230(param_1,1,"parse_endpoint",
                                           "invalid extra ep desc len (%d)",uVar9);
                              goto LAB_00014c8e;
                            }
                            if (iVar4 < (int)uVar9) {
                              FUN_00013230(param_1,2,"parse_endpoint",
                                           "short extra ep desc read %d/%d",iVar4,uVar9);
                              goto LAB_00014bb2;
                            }
                            uVar5 = (uint)local_2b;
                            uVar9 = uVar5 - 1;
                            if (1 < uVar5 - 1) {
                              uVar9 = uVar5 - 4;
                            }
                            if (uVar9 < 2) break;
                            FUN_00013230(0,4,"parse_endpoint","skipping descriptor %x",uVar5);
                            uVar9 = (uint)local_2c;
                            iVar4 = iVar4 - uVar9;
                            pvVar3 = (void *)((int)pvVar3 + uVar9);
                            uVar12 = uVar12 + uVar9;
                          } while (1 < iVar4);
                          sVar8 = (int)pvVar3 - (int)__src;
                          if (sVar8 == 0) goto LAB_00014bac;
                          pvVar3 = malloc(sVar8);
                          *(void **)((int)pvVar2 + 0xc) = pvVar3;
                          if (pvVar3 == (void *)0x0) {
                            local_74 = -0xb;
                            *(undefined4 *)((int)pvVar2 + 0x10) = 0;
                            goto LAB_00014c8e;
                          }
                          memcpy(pvVar3,__src,sVar8);
                          *(size_t *)((int)pvVar2 + 0x10) = sVar8;
                        }
LAB_00014bb2:
                        if (uVar12 == 0) goto LAB_00014c1e;
                        pvVar7 = (void *)((int)pvVar7 + uVar12);
                        iVar13 = iVar13 + uVar12;
                        iVar11 = iVar11 - uVar12;
                        local_58 = local_58 + 1;
                        if ((int)(uint)*(byte *)((int)pvVar10 + 4) <= local_58) goto LAB_00014940;
                        pvVar2 = (void *)((int)pvVar2 + 0x14);
                        if (iVar11 < 2) goto LAB_00014be2;
                      }
                      FUN_00013230(param_1,1,"parse_endpoint",
                                   "unexpected descriptor %x (expected %x)",local_2b,5);
LAB_00014c1e:
                      *(char *)((int)pvVar10 + 4) = (char)local_58;
                    }
LAB_00014940:
                    if (((iVar11 < 9) || (*(char *)((int)pvVar7 + 1) != '\x04')) ||
                       (*(byte *)((int)pvVar7 + 2) != local_68)) goto LAB_00014958;
                  }
                  if (iVar13 == 0) {
                    __ptr[4] = (byte)local_64;
                    break;
                  }
LAB_00014958:
                  puVar1 = puVar1 + 2;
                  pvVar7 = (void *)((int)local_60 + iVar13);
                  local_64 = local_64 + 1;
                  local_74 = local_74 - iVar13;
                } while (local_64 < (int)(uint)__ptr[4]);
              }
              if (-1 < local_74) {
                if (local_74 != 0) {
LAB_00014a92:
                  FUN_00013230(param_1,2,"raw_desc_to_config",
                               "still %d bytes of descriptor data left",local_74);
                }
                *param_5 = __ptr;
                return 0;
              }
            }
          }
          else {
            local_74 = -1;
            FUN_00013230(param_1,1,"parse_configuration","too many interfaces (%d)",uVar9);
          }
        }
      }
      else {
        local_74 = -1;
        FUN_00013230(param_1,1,"parse_configuration","unexpected descriptor %x (expected %x)",
                     __ptr[1],2);
      }
    }
LAB_000149ea:
    FUN_00013230(param_1,1,"raw_desc_to_config","parse_configuration failed with error %d",local_74)
    ;
    free(__ptr);
  }
  return local_74;
}
