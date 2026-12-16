// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00099df8、FUN_00056df8、FUN_00059a04、FUN_0009a184、FUN_00099f5c，操作全局量 LAB_00059b24、LAB_00059de0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00059ab0
// 地址：0x59ab0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00059ab0(uint *param_1,uint *param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                char param_6,undefined1 param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  size_t sVar10;
  size_t __n;
  undefined1 uVar11;
  uint *local_d10;
  uint local_d08;
  undefined1 *local_d04;
  ushort *local_d00;
  uint local_cfc;
  undefined1 *local_cf4;
  uint local_ce4;
  uint local_ce0;
  uint local_cdc;
  uint uStack_cd8;
  uint local_cd4;
  uint uStack_cd0;
  uint uStack_ccc;
  uint uStack_cc8;
  uint local_cc4;
  uint local_cc0;
  undefined1 auStack_cbc [512];
  undefined1 auStack_abc [1167];
  undefined1 auStack_62d [513];
  ushort local_42c;

  uVar9 = 0;
  *(undefined1 *)((int)param_2 + 0x26) = 0;
  uVar3 = param_1[1];
  uVar5 = 1 - uVar3;
  if ((int)uVar5 < 1) {
    uVar5 = *param_1;
  }
  else {
    if (uVar5 != 0x20) {
      uVar9 = *param_1 << (uVar5 & 0xff);
    }
    uVar5 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar5;
  }
  param_1[1] = uVar3 - 1;
  uVar3 = (uVar5 >> (uVar3 - 1 & 0xff) | uVar9) & 1;
  *(char *)((int)param_2 + 0x1d) = (char)uVar3;
  if (uVar3 == 0) {
    *(undefined1 *)((int)param_2 + 0x1e) = 0;
LAB_00059b24:
    uVar3 = param_1[1];
    uVar5 = 1 - uVar3;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      bVar8 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        bVar8 = 0;
      }
      else {
        bVar8 = (byte)(*param_1 << (uVar5 & 0xff));
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar3 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar3 - 1;
    *(byte *)((int)param_2 + 0x1f) = ((byte)(uVar5 >> (uVar3 - 1 & 0xff)) | bVar8) & 1;
    uVar3 = param_1[1];
    uVar5 = 6 - uVar3;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      bVar8 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        bVar8 = 0;
      }
      else {
        bVar8 = (byte)(*param_1 << (uVar5 & 0xff));
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar3 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar3 - 6;
    *(byte *)(param_2 + 8) = (((byte)(uVar5 >> (uVar3 - 6 & 0xff)) | bVar8) & 0x3f) + 1;
    uVar3 = param_1[1];
    uVar5 = 4 - uVar3;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      uVar9 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar9 = 0;
      }
      else {
        uVar9 = *param_1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar3 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar3 - 4;
    uVar3 = ((uVar5 >> (uVar3 - 4 & 0xff) | uVar9) & 0xf) + 1;
    *(char *)((int)param_2 + 0x21) = (char)uVar3;
    if (uVar3 < 2) {
      bVar1 = false;
      if (uVar3 != 0) {
        bVar1 = false;
        local_cfc = 1;
        local_d08 = 0;
        local_d04 = (undefined1 *)((int)param_2 + 0x22);
        local_d00 = (ushort *)(param_4 + 0x690);
        puVar6 = param_1 + 2;
        local_d10 = param_2;
        local_cf4 = auStack_abc;
        do {
          uVar3 = param_1[1];
          uVar5 = 3 - uVar3;
          if ((int)uVar5 < 1) {
            uVar5 = *param_1;
            uVar9 = 0;
          }
          else {
            if (uVar5 == 0x20) {
              uVar9 = 0;
            }
            else {
              uVar9 = *param_1 << (uVar5 & 0xff);
            }
            uVar5 = FUN_00099df8(puVar6);
            uVar3 = param_1[1] + 0x20;
            *param_1 = uVar5;
          }
          param_1[1] = uVar3 - 3;
          uVar3 = ((uVar5 >> (uVar3 - 3 & 0xff) | uVar9) & 7) + 1;
          *local_d04 = (char)uVar3;
          if (1 < uVar3) goto LAB_00059de0;
          if (uVar3 != 0) {
            local_d10[3] = 0;
            local_d10[2] = local_d08;
            if (local_cfc != 1) {
              uVar3 = param_1[1];
              uVar5 = 1 - uVar3;
              if ((int)uVar5 < 1) {
                uVar5 = *param_1;
                uVar9 = 0;
              }
              else {
                if (uVar5 == 0x20) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = *param_1 << (uVar5 & 0xff);
                }
                uVar5 = FUN_00099df8(puVar6);
                uVar3 = param_1[1] + 0x20;
                *param_1 = uVar5;
              }
              param_1[1] = uVar3 - 1;
              if (((uVar5 >> (uVar3 - 1 & 0xff) | uVar9) & 1) != 0) goto LAB_00059e58;
            }
            if (*(char *)((int)param_2 + 0x27) == '\0') {
              if (*(int *)(local_d00 + 0xec) != 0x2a) {
                __n = 0;
                sVar10 = 0;
                if (*(char *)((int)param_2 + 0x1d) != '\x01') {
LAB_00059ca6:
                  iVar2 = FUN_00056df8(auStack_abc,param_1,0,param_3,param_6,param_7,0);
                  __n = sVar10;
                  goto joined_r0x00059cbe;
                }
LAB_00059f5e:
                uVar3 = FUN_00059a04(param_1);
                if (param_1[9] == 0) {
                  FUN_0009a184(puVar6,param_1[1]);
                }
                else if (param_1[1] != 0) {
                  FUN_00099f5c(puVar6,*param_1);
                }
                param_1[1] = 0;
                *param_1 = 0;
                uVar5 = FUN_0009a1c8(puVar6);
                if (uVar3 <= uVar5) {
                  if (param_1[9] == 0) {
                    FUN_0009a184(puVar6,param_1[1]);
                  }
                  else if (param_1[1] != 0) {
                    FUN_00099f5c(puVar6,*param_1);
                  }
                  *param_1 = 0;
                  param_1[1] = 0;
                  local_ce4 = *param_1;
                  local_ce0 = param_1[1];
                  uStack_cd8 = param_1[3];
                  local_cd4 = param_1[4];
                  uStack_cd0 = param_1[5];
                  uStack_ccc = param_1[6];
                  uStack_cc8 = param_1[7];
                  local_cc4 = param_1[8];
                  local_cc0 = param_1[9];
                  local_cdc = uVar3;
                  if (*(char *)((int)param_2 + 0x27) == '\0') {
                    iVar2 = FUN_00056df8(auStack_abc,&local_ce4,1,param_3,param_6,param_7,0);
                  }
                  else {
                    iVar2 = FUN_00056df8(local_d00 + -0x348,&local_ce4,1,param_3,param_6,param_7,0);
                  }
                  if (iVar2 != 0) goto LAB_00059e9e;
                  if (local_cc0 == 0) {
                    FUN_0009a184(&local_cdc,local_ce0);
                  }
                  else if (local_ce0 != 0) {
                    FUN_00099f5c(&local_cdc,local_ce4);
                  }
                  local_ce4 = 0;
                  local_ce0 = 0;
                  iVar2 = FUN_0009a1c8(&local_cdc);
                  if (-1 < iVar2) {
                    uVar5 = param_1[1];
                    uVar9 = param_1[9];
                    if (uVar3 < uVar5) {
                      if (uVar9 == 0) {
                        param_1[1] = uVar5 - uVar3;
                        goto LAB_00059cc2;
                      }
LAB_0005a17a:
                      if (uVar5 != 0) {
                        FUN_00099f5c(puVar6,*param_1,uVar5);
                        uVar9 = param_1[9];
                      }
                    }
                    else {
                      if (uVar9 != 0) goto LAB_0005a17a;
                      FUN_0009a184(puVar6);
                      uVar9 = param_1[9];
                    }
                    param_1[1] = 0;
                    *param_1 = 0;
                    FUN_0009a1a4(puVar6,uVar3,uVar9 & 0xff);
                    goto LAB_00059cc2;
                  }
                }
                goto LAB_00059e58;
              }
              __n = *local_d00 + 7 >> 3;
              if (__n < 0x201) {
                FUN_000a8b30(auStack_cbc,0x200);
                memcpy(auStack_cbc,(void *)((int)local_d00 + -0x201),__n);
                if (*(char *)((int)param_2 + 0x1d) != '\x01') {
                  sVar10 = __n;
                  if (*(char *)((int)param_2 + 0x27) != '\0') goto LAB_00059e7e;
                  goto LAB_00059ca6;
                }
                goto LAB_00059f5e;
              }
LAB_0005a2c8:
              uVar11 = 0;
              iVar2 = 0x401;
              goto LAB_00059de8;
            }
            __n = 0;
            if (*(char *)((int)param_2 + 0x1d) == '\x01') goto LAB_00059f5e;
LAB_00059e7e:
            iVar2 = FUN_00056df8(local_d00 + -0x348,param_1,0,param_3,param_6,param_7,0);
joined_r0x00059cbe:
            if (iVar2 != 0) {
LAB_00059e9e:
              uVar11 = *(undefined1 *)((int)param_2 + 0x27);
              goto LAB_00059de8;
            }
LAB_00059cc2:
            if (*(char *)((int)param_2 + 0x27) == '\0') {
              bVar1 = false;
              if (*(int *)(local_cf4 + 0x868) == 0x2a) {
                uVar3 = local_42c + 7 >> 3;
                if (0x200 < uVar3) goto LAB_0005a2c8;
                if (__n == uVar3) {
                  iVar2 = memcmp(auStack_cbc,auStack_62d,__n);
                  if (iVar2 != 0) {
                    FUN_000a8b30((void *)((int)local_d00 + -0x201),0x200);
                    memcpy((void *)((int)local_d00 + -0x201),auStack_62d,__n);
                    *local_d00 = local_42c;
                    *(undefined1 *)((int)param_2 + 0x26) = 1;
                  }
                }
                else {
                  FUN_000a8b30((void *)((int)local_d00 + -0x201),0x200);
                  memcpy((void *)((int)local_d00 + -0x201),auStack_62d,uVar3);
                  *local_d00 = local_42c;
                  *(undefined1 *)((int)param_2 + 0x26) = 1;
                }
                if ((*(int *)(local_cf4 + 8) != 0) && (local_cf4[0x21] != '\0')) {
                  *(undefined1 *)(param_2 + 10) = 1;
                }
              }
            }
            else {
              bVar1 = true;
            }
            uVar3 = param_1[1];
            uVar5 = 3 - uVar3;
            if ((int)uVar5 < 1) {
              uVar5 = *param_1;
              uVar9 = 0;
            }
            else {
              if (uVar5 == 0x20) {
                uVar9 = 0;
              }
              else {
                uVar9 = *param_1 << (uVar5 & 0xff);
              }
              uVar5 = FUN_00099df8(puVar6);
              uVar3 = param_1[1] + 0x20;
              *param_1 = uVar5;
            }
            uVar3 = uVar3 - 3;
            param_1[1] = uVar3;
            uVar9 = (uVar5 >> (uVar3 & 0xff) | uVar9) & 7;
            *local_d10 = uVar9;
            if (uVar9 == 0) {
              uVar7 = 8 - uVar3;
              uVar9 = 0;
              if (0 < (int)uVar7) {
                if (uVar7 != 0x20) {
                  uVar9 = uVar5 << (uVar7 & 0xff);
                }
                uVar5 = FUN_00099df8(puVar6);
                uVar3 = param_1[1] + 0x20;
                *param_1 = uVar5;
              }
              param_1[1] = uVar3 - 8;
              local_d10[1] = (uVar9 | uVar5 >> (uVar3 - 8 & 0xff)) & 0xff;
            }
            else {
              if (uVar9 != 1) goto LAB_00059e58;
              uVar9 = 9 - uVar3;
              if ((int)uVar9 < 1) {
                uVar9 = 0;
              }
              else {
                if (uVar9 == 0x20) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = uVar5 << (uVar9 & 0xff);
                }
                uVar5 = FUN_00099df8(puVar6);
                uVar3 = param_1[1] + 0x20;
                *param_1 = uVar5;
              }
              param_1[1] = uVar3 - 9;
              local_d10[3] = (uVar5 >> (uVar3 - 9 & 0xff) | uVar9) & 0x1ff;
            }
            local_d08 = local_d08 + 1;
          }
          local_d04 = local_d04 + 1;
          local_d10 = local_d10 + 4;
          local_d00 = local_d00 + 0x54a;
          local_cf4 = local_cf4 + 0xa94;
          if (*(byte *)((int)param_2 + 0x21) <= local_cfc) break;
          local_cfc = local_cfc + 1;
        } while( true );
      }
      uVar3 = param_1[1];
      uVar5 = 1 - uVar3;
      if ((int)uVar5 < 1) {
        uVar5 = *param_1;
        uVar9 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          uVar9 = 0;
        }
        else {
          uVar9 = *param_1 << (uVar5 & 0xff);
        }
        uVar5 = FUN_00099df8(param_1 + 2);
        uVar3 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      param_1[1] = uVar3 - 1;
      uVar7 = 0;
      uVar3 = (uVar5 >> (uVar3 - 1 & 0xff) | uVar9) & 1;
      param_2[5] = 0;
      *(char *)((int)param_2 + 0x23) = (char)uVar3;
      if (uVar3 == 0) {
LAB_0005a244:
        uVar5 = param_1[1];
        uVar3 = 1 - uVar5;
        if ((int)uVar3 < 1) {
          uVar3 = *param_1;
          uVar9 = 0;
        }
        else {
          if (uVar3 == 0x20) {
            uVar9 = 0;
          }
          else {
            uVar9 = *param_1 << (uVar3 & 0xff);
          }
          uVar3 = FUN_00099df8(param_1 + 2);
          uVar5 = param_1[1] + 0x20;
          *param_1 = uVar3;
        }
        param_1[1] = uVar5 - 1;
        uVar3 = (uVar3 >> (uVar5 - 1 & 0xff) | uVar9) & 1;
        *(char *)(param_2 + 9) = (char)uVar3;
        if (uVar3 != 0) {
          uVar3 = param_1[1];
          if (0 < (int)(8 - uVar3)) {
            uVar5 = FUN_00099df8(param_1 + 2);
            uVar3 = param_1[1] + 0x20;
            param_1[1] = uVar3;
            *param_1 = uVar5;
          }
          param_1[1] = uVar3 - 8;
        }
        if ((*(char *)((int)param_2 + 0x21) != '\0') && (*(char *)((int)param_2 + 0x22) != '\0')) {
          uVar3 = 0;
          do {
            if (bVar1) {
              iVar2 = (*(code *)*param_3)(param_3[1],param_4,*(undefined1 *)(param_4 + 0x88a),
                                          param_4 + 0x88b);
              if (iVar2 == 0x203) {
                iVar2 = 0x203;
                *param_5 = 0;
                uVar11 = *(undefined1 *)((int)param_2 + 0x27);
                goto LAB_00059de8;
              }
              if (iVar2 == 0) goto LAB_0005a32c;
              *param_5 = 0;
              if (uVar3 == 0) {
                uVar11 = *(undefined1 *)((int)param_2 + 0x27);
                iVar2 = 0x102;
                goto LAB_00059de8;
              }
            }
            else {
LAB_0005a32c:
              *param_5 = 1;
            }
            uVar3 = uVar3 + 1;
            param_4 = param_4 + 0xa94;
          } while (uVar3 < *(byte *)((int)param_2 + 0x22));
        }
        if (param_6 == '\x02') {
          *(undefined1 *)((int)param_2 + 0x27) = 0;
          return 0;
        }
        return 0;
      }
      if (*(char *)((int)param_2 + 0x1d) == '\x01') {
        uVar7 = FUN_00059a04(param_1);
        param_2[5] = uVar7;
      }
      else {
        do {
          param_2[5] = uVar7 << 8;
          uVar5 = param_1[1];
          uVar3 = 1 - uVar5;
          if ((int)uVar3 < 1) {
            uVar9 = *param_1;
            uVar3 = 0;
          }
          else {
            if (uVar3 == 0x20) {
              uVar3 = 0;
            }
            else {
              uVar3 = *param_1 << (uVar3 & 0xff);
            }
            uVar9 = FUN_00099df8(param_1 + 2);
            uVar5 = param_1[1] + 0x20;
            *param_1 = uVar9;
          }
          uVar5 = uVar5 - 1;
          param_1[1] = uVar5;
          uVar7 = 8 - uVar5;
          uVar4 = uVar9 >> (uVar5 & 0xff);
          if ((int)uVar7 < 1) {
            uVar7 = 0;
          }
          else {
            if (uVar7 == 0x20) {
              uVar7 = 0;
            }
            else {
              uVar7 = uVar9 << (uVar7 & 0xff);
            }
            uVar9 = FUN_00099df8(param_1 + 2);
            uVar5 = param_1[1] + 0x20;
            *param_1 = uVar9;
          }
          param_1[1] = uVar5 - 8;
          uVar7 = ((uVar9 >> (uVar5 - 8 & 0xff) | uVar7) & 0xff) + param_2[5];
          param_2[5] = uVar7;
        } while (((uVar3 | uVar4) & 1) != 0);
      }
      if (uVar7 >> 3 <= param_2[6]) goto LAB_0005a244;
LAB_00059e58:
      uVar11 = *(undefined1 *)((int)param_2 + 0x27);
      iVar2 = 0x401;
      goto LAB_00059de8;
    }
  }
  else {
    uVar3 = param_1[1];
    uVar5 = 1 - uVar3;
    if ((int)uVar5 < 1) {
      uVar5 = *param_1;
      uVar9 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar9 = 0;
      }
      else {
        uVar9 = *param_1 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(param_1 + 2);
      uVar3 = param_1[1] + 0x20;
      *param_1 = uVar5;
    }
    param_1[1] = uVar3 - 1;
    uVar3 = (uVar5 >> (uVar3 - 1 & 0xff) | uVar9) & 1;
    *(char *)((int)param_2 + 0x1e) = (char)uVar3;
    if (uVar3 == 0) {
      if (*(char *)((int)param_2 + 0x1d) == '\x01') {
        uVar3 = FUN_00059a04(param_1);
        param_2[4] = uVar3;
      }
      goto LAB_00059b24;
    }
  }
LAB_00059de0:
  uVar11 = *(undefined1 *)((int)param_2 + 0x27);
  iVar2 = 0x402;
LAB_00059de8:
  FUN_000a8b30(param_2,0x2c);
  *(undefined1 *)((int)param_2 + 0x27) = uVar11;
  return iVar2;
}
