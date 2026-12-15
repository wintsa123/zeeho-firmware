// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_0023d5ec、LAB_0023cf76，根据条件分支处理，包含循环遍历。
// 名称：FUN_0023c9ac
// 地址：0x23c9ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0023c9ac(uint *param_1,byte *param_2,int param_3,int param_4,uint param_5,uint *param_6,
                int param_7)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *local_64;
  byte *local_60;
  int local_5c;
  int local_58;
  int local_50;
  int local_4c;
  byte *local_48;
  int local_40;

  if (param_7 < 1) {
    return -1;
  }
  if ((param_7 < 0x10000000) &&
     (uVar18 = param_7 * 8, uVar18 < 0x7ffffff8 && param_6 != (uint *)0x0)) {
    uVar16 = uVar18 + 8;
  }
  else {
    uVar18 = 0;
    uVar16 = 8;
    param_6 = (uint *)0x0;
  }
  uVar3 = *param_6;
  uVar8 = *param_1;
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  iVar5 = LZCOUNT(uVar3 | 1);
  if ((int)(0x1cU - iVar5) < 7) {
    if ((int)uVar3 < 0) {
      iVar6 = 0;
      uVar4 = 1;
LAB_0023d5ec:
      iVar6 = iVar6 + ((uVar3 & 0x7fffffff) >> 0x1c);
      uVar3 = uVar4 + 3;
      if (uVar16 <= uVar4 + 3) {
        uVar3 = uVar16;
      }
      goto LAB_0023cf76;
    }
    if (uVar18 == 0) {
      uVar4 = uVar8 - 1;
      uVar7 = 0xffffffff;
      iVar5 = 8;
      uVar3 = 0;
    }
    else {
      iVar6 = 0;
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + 1;
        if (uVar16 <= uVar7) {
          uVar7 = uVar16;
        }
        uVar3 = *(uint *)((int)param_6 + (uVar7 >> 3));
        uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) << (uVar7 & 7);
        uVar4 = ~uVar3 >> 0x1f;
        if (iVar6 == 0x7fffffff) {
          uVar4 = 0;
        }
        if (uVar4 == 0) {
          uVar4 = uVar7 + 1;
          if (uVar16 <= uVar7 + 1) {
            uVar4 = uVar16;
          }
          if (iVar6 < 0x7ffffffe) {
            iVar6 = iVar6 * 8;
            goto LAB_0023d5ec;
          }
          if (iVar6 == 0x7ffffffe) {
            uVar7 = 0xffffffff;
            iVar5 = 9;
            uVar3 = uVar4;
            if (uVar16 <= uVar4) {
              uVar3 = uVar16;
            }
            uVar4 = uVar8;
          }
          else {
            uVar7 = 0xffffffff;
            iVar5 = 8;
            uVar4 = uVar8 - 1;
            uVar3 = 0;
          }
          goto LAB_0023ca96;
        }
      } while (uVar7 < uVar18);
      uVar7 = 0xffffffff;
      iVar5 = 8;
      uVar3 = 0;
      uVar4 = uVar8 - 1;
    }
  }
  else {
    iVar6 = (uVar3 >> (0x1cU - iVar5 & 0xff)) + (iVar5 + -1) * 8;
    uVar3 = iVar5 + 4U;
    if (uVar16 <= iVar5 + 4U) {
      uVar3 = uVar16;
    }
LAB_0023cf76:
    iVar5 = (iVar6 + 1 >> 1) + 8;
    if (iVar6 == 0) {
      uVar4 = *(uint *)((int)param_6 + (uVar3 >> 3));
      uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18) << (uVar3 & 7);
      iVar6 = LZCOUNT(uVar4 | 1);
      if ((int)(0x1dU - iVar6) < 7) {
        if ((int)uVar4 < 0) {
          uVar7 = uVar3 + 1;
          if (uVar16 <= uVar3 + 1) {
            uVar7 = uVar16;
          }
          iVar6 = 0;
LAB_0023d646:
          local_64 = (byte *)(iVar6 + ((uVar4 & 0x7fffffff) >> 0x1d));
          uVar3 = uVar7 + 2;
          if (uVar16 <= uVar7 + 2) {
            uVar3 = uVar16;
          }
          goto LAB_0023d03a;
        }
        if (uVar3 < uVar18) {
          iVar6 = 1;
          uVar9 = uVar3;
          do {
            uVar9 = uVar9 + 1;
            if (uVar16 <= uVar9) {
              uVar9 = uVar16;
            }
            uVar4 = *(uint *)((int)param_6 + (uVar9 >> 3));
            uVar4 = (uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                    uVar4 >> 0x18) << (uVar9 & 7);
            uVar7 = ~uVar4 >> 0x1f;
            if (iVar6 == 0x7fffffff) {
              uVar7 = 0;
            }
            if (uVar7 == 0) {
              uVar7 = uVar9 + 1;
              if (uVar16 <= uVar9 + 1) {
                uVar7 = uVar16;
              }
              if (iVar6 < 0x7ffffffe) {
                iVar6 = iVar6 << 2;
                goto LAB_0023d646;
              }
              if (iVar6 == 0x7ffffffe) {
                uVar3 = uVar7;
                if (uVar16 <= uVar7) {
                  uVar3 = uVar16;
                }
                local_64 = (byte *)0x1;
                goto LAB_0023d018;
              }
              break;
            }
            iVar6 = iVar6 + 1;
          } while (uVar9 < uVar18);
        }
        local_64 = (byte *)0xffffffff;
      }
      else {
        uVar3 = iVar6 + 3 + uVar3;
        local_64 = (byte *)((uVar4 >> (0x1dU - iVar6 & 0xff)) + (iVar6 + -1) * 4);
        if (uVar16 <= uVar3) {
          uVar3 = uVar16;
        }
LAB_0023d03a:
        if (1 < (int)local_64) {
          local_58 = (int)local_64 + 1;
          uVar4 = 0x80;
          goto LAB_0023caa6;
        }
      }
LAB_0023d018:
      uVar4 = 0x80;
      local_58 = -3;
      goto LAB_0023caa6;
    }
    uVar4 = uVar8 + (iVar6 >> 1);
    uVar7 = (iVar6 << 0x1f) >> 0x1f;
  }
LAB_0023ca96:
  local_64 = (byte *)0x0;
  local_58 = 0;
  uVar4 = (uVar7 ^ uVar4) - 0x80 & 0xff;
LAB_0023caa6:
  bVar12 = (byte)uVar4;
  *param_2 = bVar12;
  cVar1 = (char)uVar8;
  if (1 < param_3) {
    iVar6 = 2;
    local_5c = 0;
    pbVar20 = param_2;
    pbVar19 = local_64;
    if (0 < (int)local_64) goto LAB_0023cc22;
    do {
      bVar12 = (byte)uVar4;
      if (iVar6 < iVar5) {
        if (iVar6 * 2 < iVar5) {
          if (iVar6 * 4 < iVar5) {
            if (iVar6 * 8 < iVar5) {
              if (iVar6 * 0x10 < iVar5) {
                if (iVar6 * 0x20 < iVar5) {
                  if (iVar6 * 0x40 < iVar5) {
                    if (iVar6 * 0x80 < iVar5) {
                      if (iVar6 * 0x100 < iVar5) {
                        local_4c = 0x29;
                        local_64 = (byte *)0x9;
                      }
                      else {
                        local_4c = 0x28;
                        local_64 = (byte *)0x8;
                      }
                    }
                    else {
                      local_4c = 0x27;
                      local_64 = (byte *)0x7;
                    }
                  }
                  else {
                    local_4c = 0x26;
                    local_64 = (byte *)0x6;
                  }
                }
                else {
                  local_4c = 0x25;
                  local_64 = (byte *)0x5;
                }
              }
              else {
                local_4c = 0x24;
                local_64 = (byte *)0x4;
              }
            }
            else {
              local_4c = 0x23;
              local_64 = (byte *)0x3;
            }
          }
          else {
            local_4c = 0x22;
            local_64 = (byte *)0x2;
          }
        }
        else {
          local_4c = 0x21;
          local_64 = (byte *)0x1;
        }
      }
      else {
        local_4c = 0x20;
        local_64 = (byte *)0x0;
      }
      uVar8 = *(uint *)((int)param_6 + (uVar3 >> 3));
      uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18) << (uVar3 & 7);
      iVar11 = 0x1f - LZCOUNT(uVar8 | 1);
      uVar4 = iVar11 - (int)local_64;
      if ((int)uVar4 < 7) {
        if ((int)uVar8 < 0) {
          iVar11 = 0;
          uVar4 = uVar3 + 1;
          if (uVar16 <= uVar3 + 1) {
            uVar4 = uVar16;
          }
LAB_0023d4a4:
          uVar3 = uVar4;
          if (local_64 != (byte *)0x0) {
            iVar11 = ((uVar8 << 1) >> (0x20U - (int)local_64 & 0xff)) + iVar11;
            uVar3 = uVar4 + (int)local_64;
            if (uVar16 <= uVar4 + (int)local_64) {
              uVar3 = uVar16;
            }
          }
          goto LAB_0023d066;
        }
        if (uVar3 < uVar18) {
          iVar11 = 0;
          uVar7 = uVar3;
          do {
            uVar7 = uVar7 + 1;
            iVar11 = iVar11 + 1;
            if (uVar16 <= uVar7) {
              uVar7 = uVar16;
            }
            uVar8 = *(uint *)((int)param_6 + (uVar7 >> 3));
            uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar7 & 7);
            uVar4 = ~uVar8 >> 0x1f;
            if (iVar11 == 0x7fffffff) {
              uVar4 = 0;
            }
            if (uVar4 == 0) {
              uVar4 = uVar7 + 1;
              if (uVar16 <= uVar7 + 1) {
                uVar4 = uVar16;
              }
              if (iVar11 < 0x7ffffffe) {
                iVar11 = iVar11 << (int)local_64;
                goto LAB_0023d4a4;
              }
              if (iVar11 == 0x7ffffffe) {
                iVar5 = iVar5 + 1;
                iVar11 = 1;
                uVar3 = uVar4;
                if (uVar16 <= uVar4) {
                  uVar3 = uVar16;
                }
                cVar10 = '\0';
                goto LAB_0023cbd6;
              }
              break;
            }
          } while (uVar7 < uVar18);
        }
        cVar10 = -1;
        iVar11 = -1;
LAB_0023cbd6:
        iVar6 = iVar6 + 1;
        if (iVar6 == 0x10) goto LAB_0023d082;
        bVar2 = cVar10 + cVar1 ^ 0xff;
        if (local_5c != 0) goto LAB_0023cbf2;
LAB_0023d09e:
        bVar12 = bVar2 + bVar12;
      }
      else {
        uVar3 = uVar3 + (local_4c - iVar11);
        iVar11 = (LZCOUNT(uVar8 | 1) + -1 << (int)local_64) + (uVar8 >> (uVar4 & 0xff));
        if (uVar16 <= uVar3) {
          uVar3 = uVar16;
        }
LAB_0023d066:
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + (iVar11 + 1 >> 1);
        iVar13 = iVar11;
        if (iVar6 == 0x10) {
LAB_0023d082:
          iVar5 = iVar5 >> 1;
          iVar6 = 8;
          iVar13 = 0;
        }
        if (iVar11 == 0) {
          if (local_58 < 0) {
            local_5c = local_5c + 1;
          }
          else {
            uVar8 = *(uint *)((int)param_6 + (uVar3 >> 3));
            uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar3 & 7);
            iVar11 = LZCOUNT(uVar8 | 1);
            if ((int)(0x1dU - iVar11) < 7) {
              uVar4 = uVar3;
              if ((int)uVar8 < 0) {
                uVar7 = uVar3 + 1;
                if (uVar16 <= uVar3 + 1) {
                  uVar7 = uVar16;
                }
LAB_0023d5c6:
                pbVar19 = (byte *)(iVar13 + ((uVar8 & 0x7fffffff) >> 0x1d));
                uVar3 = uVar7 + 2;
                if (uVar16 <= uVar7 + 2) {
                  uVar3 = uVar16;
                }
                goto LAB_0023d452;
              }
              do {
                if (uVar18 <= uVar4) goto LAB_0023d4e0;
                uVar4 = uVar4 + 1;
                iVar13 = iVar13 + 1;
                if (uVar16 <= uVar4) {
                  uVar4 = uVar16;
                }
                uVar8 = *(uint *)((int)param_6 + (uVar4 >> 3));
                uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                        uVar8 >> 0x18) << (uVar4 & 7);
                uVar7 = ~uVar8 >> 0x1f;
                if (iVar13 == 0x7fffffff) {
                  uVar7 = 0;
                }
              } while (uVar7 != 0);
              uVar7 = uVar4 + 1;
              if (uVar16 <= uVar4 + 1) {
                uVar7 = uVar16;
              }
              if (iVar13 < 0x7ffffffe) {
                iVar13 = iVar13 * 4;
                goto LAB_0023d5c6;
              }
              if (iVar13 == 0x7ffffffe) {
                pbVar19 = (byte *)0x1;
                uVar3 = uVar7;
                if (uVar16 <= uVar7) {
                  uVar3 = uVar16;
                }
              }
              else {
LAB_0023d4e0:
                pbVar19 = (byte *)0xffffffff;
              }
            }
            else {
              uVar3 = uVar3 + iVar11 + 3;
              pbVar19 = (byte *)((uVar8 >> (0x1dU - iVar11 & 0xff)) + (iVar11 + -1) * 4);
              if (uVar16 <= uVar3) {
                uVar3 = uVar16;
              }
LAB_0023d452:
              if (1 < (int)pbVar19) {
                local_58 = local_58 + (int)pbVar19 + 1;
                goto LAB_0023cc0c;
              }
            }
            local_58 = local_58 + -3;
          }
        }
        else {
          bVar2 = (byte)((iVar11 << 0x1f) >> 0x1f) ^ (char)(iVar11 >> 1) + cVar1;
          if (local_5c == 0) goto LAB_0023d09e;
LAB_0023cbf2:
          bVar12 = bVar2 + bVar12;
          if (local_5c < 3) {
            local_58 = local_58 + -3;
          }
          else {
            local_58 = local_58 + local_5c;
          }
          local_5c = 0;
        }
      }
LAB_0023cc0c:
      pbVar20[1] = bVar12;
      while( true ) {
        if (pbVar20 == param_2 + param_3 + -2) {
          local_64 = pbVar19;
          goto LAB_0023cc40;
        }
        pbVar20 = pbVar20 + 1;
        bVar12 = *pbVar20;
        uVar4 = (uint)bVar12;
        if ((int)pbVar19 < 1) break;
LAB_0023cc22:
        iVar6 = iVar6 + 1;
        pbVar19 = (byte *)((int)pbVar19 + -1);
        if (iVar6 == 0x10) {
          iVar5 = iVar5 >> 1;
        }
        pbVar20[1] = bVar12;
        if (iVar6 == 0x10) {
          iVar6 = 8;
        }
      }
    } while( true );
  }
  iVar6 = 2;
  local_5c = 0;
LAB_0023cc40:
  local_48 = param_2 + param_5;
  if (1 < param_4) {
    local_60 = local_48 + param_3 + -1;
    local_40 = 1;
    pbVar20 = local_64;
    do {
      if ((int)pbVar20 < 1) {
        if (iVar6 < iVar5) {
          if (iVar6 * 2 < iVar5) {
            if (iVar6 * 4 < iVar5) {
              if (iVar6 * 8 < iVar5) {
                if (iVar6 * 0x10 < iVar5) {
                  if (iVar6 * 0x20 < iVar5) {
                    if (iVar6 * 0x40 < iVar5) {
                      if (iVar6 * 0x80 < iVar5) {
                        if (iVar6 * 0x100 < iVar5) {
                          iVar11 = 0x29;
                          iVar13 = 9;
                        }
                        else {
                          iVar11 = 0x28;
                          iVar13 = 8;
                        }
                      }
                      else {
                        iVar11 = 0x27;
                        iVar13 = 7;
                      }
                    }
                    else {
                      iVar11 = 0x26;
                      iVar13 = 6;
                    }
                  }
                  else {
                    iVar11 = 0x25;
                    iVar13 = 5;
                  }
                }
                else {
                  iVar11 = 0x24;
                  iVar13 = 4;
                }
              }
              else {
                iVar11 = 0x23;
                iVar13 = 3;
              }
            }
            else {
              iVar11 = 0x22;
              iVar13 = 2;
            }
          }
          else {
            iVar11 = 0x21;
            iVar13 = 1;
          }
        }
        else {
          iVar11 = 0x20;
          iVar13 = 0;
        }
        uVar8 = *(uint *)((int)param_6 + (uVar3 >> 3));
        uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18) << (uVar3 & 7);
        iVar17 = 0x1f - LZCOUNT(uVar8 | 1);
        uVar4 = iVar17 - iVar13;
        if ((int)uVar4 < 7) {
          if ((int)uVar8 < 0) {
            iVar11 = 0;
            uVar4 = uVar3 + 1;
            if (uVar16 <= uVar3 + 1) {
              uVar4 = uVar16;
            }
LAB_0023d482:
            uVar3 = uVar4;
            if (iVar13 != 0) {
              iVar11 = ((uVar8 << 1) >> (0x20U - iVar13 & 0xff)) + iVar11;
              uVar3 = uVar4 + iVar13;
              if (uVar16 <= uVar4 + iVar13) {
                uVar3 = uVar16;
              }
            }
            goto LAB_0023d2b0;
          }
          if (uVar3 < uVar18) {
            iVar11 = 0;
            uVar7 = uVar3;
            do {
              uVar7 = uVar7 + 1;
              iVar11 = iVar11 + 1;
              if (uVar16 <= uVar7) {
                uVar7 = uVar16;
              }
              uVar8 = *(uint *)((int)param_6 + (uVar7 >> 3));
              uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                      uVar8 >> 0x18) << (uVar7 & 7);
              uVar4 = ~uVar8 >> 0x1f;
              if (iVar11 == 0x7fffffff) {
                uVar4 = 0;
              }
              if (uVar4 == 0) {
                uVar4 = uVar7 + 1;
                if (uVar16 <= uVar7 + 1) {
                  uVar4 = uVar16;
                }
                if (iVar11 < 0x7ffffffe) {
                  iVar11 = iVar11 << iVar13;
                  goto LAB_0023d482;
                }
                if (iVar11 == 0x7ffffffe) {
                  iVar5 = iVar5 + 1;
                  iVar11 = 1;
                  uVar3 = uVar4;
                  if (uVar16 <= uVar4) {
                    uVar3 = uVar16;
                  }
                  cVar10 = '\0';
                  goto LAB_0023cd72;
                }
                break;
              }
            } while (uVar7 < uVar18);
          }
          cVar10 = -1;
          iVar11 = -1;
LAB_0023cd72:
          iVar6 = iVar6 + 1;
          if (iVar6 == 0x10) goto LAB_0023d2cc;
          bVar12 = cVar10 + cVar1 ^ 0xff;
        }
        else {
          uVar3 = uVar3 + (iVar11 - iVar17);
          iVar11 = (LZCOUNT(uVar8 | 1) + -1 << iVar13) + (uVar8 >> (uVar4 & 0xff));
          if (uVar16 <= uVar3) {
            uVar3 = uVar16;
          }
LAB_0023d2b0:
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + (iVar11 + 1 >> 1);
          if (iVar6 == 0x10) {
LAB_0023d2cc:
            iVar5 = iVar5 >> 1;
            iVar6 = 8;
          }
          if (iVar11 == 0) {
            if (local_58 < 0) {
              local_5c = local_5c + 1;
              bVar12 = 0;
              goto LAB_0023cda6;
            }
            uVar8 = *(uint *)((int)param_6 + (uVar3 >> 3));
            uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar3 & 7);
            iVar11 = LZCOUNT(uVar8 | 1);
            if ((int)(0x1dU - iVar11) < 7) {
              if ((int)uVar8 < 0) {
                uVar4 = uVar3 + 1;
                if (uVar16 <= uVar3 + 1) {
                  uVar4 = uVar16;
                }
                iVar11 = 0;
LAB_0023d5da:
                pbVar20 = (byte *)(iVar11 + ((uVar8 & 0x7fffffff) >> 0x1d));
                uVar3 = uVar4 + 2;
                if (uVar16 <= uVar4 + 2) {
                  uVar3 = uVar16;
                }
                goto LAB_0023d42a;
              }
              if (uVar3 < uVar18) {
                iVar11 = 0;
                uVar7 = uVar3;
                do {
                  uVar7 = uVar7 + 1;
                  iVar11 = iVar11 + 1;
                  if (uVar16 <= uVar7) {
                    uVar7 = uVar16;
                  }
                  uVar8 = *(uint *)((int)param_6 + (uVar7 >> 3));
                  uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                          | uVar8 >> 0x18) << (uVar7 & 7);
                  uVar4 = ~uVar8 >> 0x1f;
                  if (iVar11 == 0x7fffffff) {
                    uVar4 = 0;
                  }
                  if (uVar4 == 0) {
                    uVar4 = uVar7 + 1;
                    if (uVar16 <= uVar7 + 1) {
                      uVar4 = uVar16;
                    }
                    if (iVar11 < 0x7ffffffe) {
                      iVar11 = iVar11 * 4;
                      goto LAB_0023d5da;
                    }
                    if (iVar11 == 0x7ffffffe) {
                      pbVar20 = (byte *)0x1;
                      uVar3 = uVar4;
                      if (uVar16 <= uVar4) {
                        uVar3 = uVar16;
                      }
                      goto LAB_0023d40e;
                    }
                    break;
                  }
                } while (uVar7 < uVar18);
              }
              pbVar20 = (byte *)0xffffffff;
            }
            else {
              uVar3 = uVar3 + iVar11 + 3;
              pbVar20 = (byte *)((uVar8 >> (0x1dU - iVar11 & 0xff)) + (iVar11 + -1) * 4);
              if (uVar16 <= uVar3) {
                uVar3 = uVar16;
              }
LAB_0023d42a:
              if (1 < (int)pbVar20) {
                bVar12 = 0;
                local_58 = local_58 + (int)pbVar20 + 1;
                goto LAB_0023cda6;
              }
            }
LAB_0023d40e:
            bVar12 = 0;
            local_58 = local_58 + -3;
            goto LAB_0023cda6;
          }
          bVar12 = (byte)((iVar11 << 0x1f) >> 0x1f) ^ (char)(iVar11 >> 1) + cVar1;
        }
        if (local_5c != 0) {
          if (local_5c < 3) {
            local_58 = local_58 + -3;
          }
          else {
            local_58 = local_58 + local_5c;
          }
          local_5c = 0;
        }
      }
      else {
        iVar6 = iVar6 + 1;
        pbVar20 = (byte *)((int)pbVar20 + -1);
        if (iVar6 == 0x10) {
          iVar5 = iVar5 >> 1;
          bVar12 = 0;
          iVar6 = 8;
        }
        else {
          bVar12 = 0;
        }
      }
LAB_0023cda6:
      *local_48 = bVar12 + local_48[-param_5];
      if (1 < param_3) {
        pbVar19 = local_48 + ~param_5;
        local_64 = local_48 + -param_5;
        pbVar14 = local_48;
        do {
          if ((int)pbVar20 < 1) {
            if (iVar6 < iVar5) {
              if (iVar6 * 2 < iVar5) {
                if (iVar6 * 4 < iVar5) {
                  if (iVar6 * 8 < iVar5) {
                    if (iVar6 * 0x10 < iVar5) {
                      if (iVar6 * 0x20 < iVar5) {
                        if (iVar6 * 0x40 < iVar5) {
                          if (iVar6 * 0x80 < iVar5) {
                            if (iVar6 * 0x100 < iVar5) {
                              iVar11 = 9;
                              local_50 = 0x29;
                            }
                            else {
                              iVar11 = 8;
                              local_50 = 0x28;
                            }
                          }
                          else {
                            iVar11 = 7;
                            local_50 = 0x27;
                          }
                        }
                        else {
                          iVar11 = 6;
                          local_50 = 0x26;
                        }
                      }
                      else {
                        iVar11 = 5;
                        local_50 = 0x25;
                      }
                    }
                    else {
                      iVar11 = 4;
                      local_50 = 0x24;
                    }
                  }
                  else {
                    iVar11 = 3;
                    local_50 = 0x23;
                  }
                }
                else {
                  iVar11 = 2;
                  local_50 = 0x22;
                }
              }
              else {
                iVar11 = 1;
                local_50 = 0x21;
              }
            }
            else {
              iVar11 = 0;
              local_50 = 0x20;
            }
            uVar8 = *(uint *)((int)param_6 + (uVar3 >> 3));
            uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar3 & 7);
            iVar13 = 0x1f - LZCOUNT(uVar8 | 1);
            uVar4 = iVar13 - iVar11;
            if ((int)uVar4 < 7) {
              if ((int)uVar8 < 0) {
                iVar13 = 0;
                uVar4 = uVar3 + 1;
                if (uVar16 <= uVar3 + 1) {
                  uVar4 = uVar16;
                }
LAB_0023d2f6:
                uVar3 = uVar4;
                if (iVar11 != 0) {
                  iVar13 = ((uVar8 << 1) >> (0x20U - iVar11 & 0xff)) + iVar13;
                  uVar3 = uVar4 + iVar11;
                  if (uVar16 <= uVar4 + iVar11) {
                    uVar3 = uVar16;
                  }
                }
                goto LAB_0023d17e;
              }
              if (uVar3 < uVar18) {
                iVar13 = 0;
                uVar7 = uVar3;
                do {
                  uVar7 = uVar7 + 1;
                  iVar13 = iVar13 + 1;
                  if (uVar16 <= uVar7) {
                    uVar7 = uVar16;
                  }
                  uVar8 = *(uint *)((int)param_6 + (uVar7 >> 3));
                  uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                          | uVar8 >> 0x18) << (uVar7 & 7);
                  uVar4 = ~uVar8 >> 0x1f;
                  if (iVar13 == 0x7fffffff) {
                    uVar4 = 0;
                  }
                  if (uVar4 == 0) {
                    uVar4 = uVar7 + 1;
                    if (uVar16 <= uVar7 + 1) {
                      uVar4 = uVar16;
                    }
                    if (iVar13 < 0x7ffffffe) {
                      iVar13 = iVar13 << iVar11;
                      goto LAB_0023d2f6;
                    }
                    if (iVar13 == 0x7ffffffe) {
                      iVar5 = iVar5 + 1;
                      iVar13 = 1;
                      uVar3 = uVar4;
                      if (uVar16 <= uVar4) {
                        uVar3 = uVar16;
                      }
                      cVar10 = '\0';
                      goto LAB_0023cec8;
                    }
                    break;
                  }
                } while (uVar7 < uVar18);
              }
              cVar10 = -1;
              iVar13 = -1;
LAB_0023cec8:
              iVar6 = iVar6 + 1;
              if (iVar6 == 0x10) goto LAB_0023d19a;
              bVar12 = cVar10 + cVar1 ^ 0xff;
            }
            else {
              uVar3 = uVar3 + (local_50 - iVar13);
              iVar13 = (LZCOUNT(uVar8 | 1) + -1 << iVar11) + (uVar8 >> (uVar4 & 0xff));
              if (uVar16 <= uVar3) {
                uVar3 = uVar16;
              }
LAB_0023d17e:
              iVar6 = iVar6 + 1;
              iVar5 = iVar5 + (iVar13 + 1 >> 1);
              if (iVar6 == 0x10) {
LAB_0023d19a:
                iVar5 = iVar5 >> 1;
                iVar6 = 8;
              }
              if (iVar13 == 0) {
                if (local_58 < 0) {
                  local_5c = local_5c + 1;
                  bVar12 = 0;
                  goto LAB_0023cefc;
                }
                uVar8 = *(uint *)((int)param_6 + (uVar3 >> 3));
                uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                        uVar8 >> 0x18) << (uVar3 & 7);
                iVar11 = LZCOUNT(uVar8 | 1);
                if ((int)(0x1dU - iVar11) < 7) {
                  if ((int)uVar8 < 0) {
                    uVar4 = uVar3 + 1;
                    if (uVar16 <= uVar3 + 1) {
                      uVar4 = uVar16;
                    }
                    iVar11 = 0;
LAB_0023d46c:
                    pbVar20 = (byte *)(iVar11 + ((uVar8 & 0x7fffffff) >> 0x1d));
                    uVar3 = uVar4 + 2;
                    if (uVar16 <= uVar4 + 2) {
                      uVar3 = uVar16;
                    }
                    goto LAB_0023d26e;
                  }
                  if (uVar3 < uVar18) {
                    iVar11 = 0;
                    uVar7 = uVar3;
                    do {
                      uVar7 = uVar7 + 1;
                      iVar11 = iVar11 + 1;
                      if (uVar16 <= uVar7) {
                        uVar7 = uVar16;
                      }
                      uVar8 = *(uint *)((int)param_6 + (uVar7 >> 3));
                      uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                               (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18) << (uVar7 & 7);
                      uVar4 = ~uVar8 >> 0x1f;
                      if (iVar11 == 0x7fffffff) {
                        uVar4 = 0;
                      }
                      if (uVar4 == 0) {
                        uVar4 = uVar7 + 1;
                        if (uVar16 <= uVar7 + 1) {
                          uVar4 = uVar16;
                        }
                        if (iVar11 < 0x7ffffffe) {
                          iVar11 = iVar11 * 4;
                          goto LAB_0023d46c;
                        }
                        if (iVar11 == 0x7ffffffe) {
                          pbVar20 = (byte *)0x1;
                          uVar3 = uVar4;
                          if (uVar16 <= uVar4) {
                            uVar3 = uVar16;
                          }
                          goto LAB_0023d250;
                        }
                        break;
                      }
                    } while (uVar7 < uVar18);
                  }
                  pbVar20 = (byte *)0xffffffff;
                }
                else {
                  uVar3 = uVar3 + iVar11 + 3;
                  pbVar20 = (byte *)((uVar8 >> (0x1dU - iVar11 & 0xff)) + (iVar11 + -1) * 4);
                  if (uVar16 <= uVar3) {
                    uVar3 = uVar16;
                  }
LAB_0023d26e:
                  if (1 < (int)pbVar20) {
                    bVar12 = 0;
                    local_58 = local_58 + (int)pbVar20 + 1;
                    goto LAB_0023cefc;
                  }
                }
LAB_0023d250:
                local_58 = local_58 + -3;
                bVar12 = 0;
                goto LAB_0023cefc;
              }
              bVar12 = (byte)((iVar13 << 0x1f) >> 0x1f) ^ (char)(iVar13 >> 1) + cVar1;
            }
            if (local_5c != 0) {
              if (local_5c < 3) {
                local_58 = local_58 + -3;
              }
              else {
                local_58 = local_58 + local_5c;
              }
              local_5c = 0;
            }
          }
          else {
            iVar6 = iVar6 + 1;
            pbVar20 = (byte *)((int)pbVar20 + -1);
            if (iVar6 == 0x10) {
              iVar5 = iVar5 >> 1;
              bVar12 = 0;
              iVar6 = 8;
            }
            else {
              bVar12 = 0;
            }
          }
LAB_0023cefc:
          pbVar19 = pbVar19 + 1;
          local_64 = local_64 + 1;
          uVar7 = (uint)*local_64;
          pbVar15 = pbVar14 + 1;
          uVar4 = (uint)*pbVar14;
          uVar8 = (uVar7 + uVar4) - (uint)*pbVar19;
          if ((int)uVar8 < (int)uVar7) {
            if (((int)uVar8 < (int)uVar4) && (uVar8 = uVar7, uVar4 <= uVar7)) {
              uVar8 = uVar4;
            }
          }
          else if (((int)uVar4 < (int)uVar8) && (uVar8 = uVar7, uVar7 < uVar4)) {
            uVar8 = uVar4;
          }
          *pbVar15 = bVar12 + (char)uVar8;
          pbVar14 = pbVar15;
        } while (local_60 != pbVar15);
      }
      local_48 = local_48 + param_5;
      local_40 = local_40 + 1;
      local_60 = local_60 + param_5;
    } while (local_40 != param_4);
  }
  return (int)(uVar3 + 7) >> 3;
}
