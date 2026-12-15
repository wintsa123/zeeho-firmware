// 功能：实现 __nis_default_access：处理相关业务逻辑；调用 strstr、getenv、strlen、strncpy，使用字符串 "access="，并访问全局量 LAB_0001900e，按多分支选择处理路径。
// 名称：__nis_default_access
// 地址：0x1959c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

uint __nis_default_access(char *param_1,uint param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  byte bVar10;
  uint uVar11;
  byte *pbVar12;
  byte abStack_18 [8];

  uVar11 = 0xf0101;
  if (param_2 != 0) {
    uVar11 = param_2;
  }
  if (((param_1 == (char *)0x0) || (pcVar8 = strstr(param_1,"access="), pcVar8 == (char *)0x0)) &&
     ((param_1 = getenv("NIS_DEFAULTS"), param_1 == (char *)0x0 ||
      (pcVar8 = strstr(param_1,"access="), pcVar8 == (char *)0x0)))) {
    return uVar11;
  }
  pbVar12 = abStack_18;
  sVar7 = strlen(param_1);
  iVar1 = -(sVar7 + 8 & 0xfffffff8);
  pcVar8 = strstr(param_1,"access=");
  if ((pcVar8 == (char *)0x0) || (pcVar8[7] == '\0' || pcVar8[7] == ':')) {
    return 0;
  }
  sVar7 = 0;
  pcVar9 = pcVar8 + 7;
  do {
    pcVar9 = pcVar9 + 1;
    sVar7 = sVar7 + 1;
  } while (*pcVar9 != '\0' && *pcVar9 != ':');
  strncpy((char *)(abStack_18 + iVar1),pcVar8 + 7,sVar7);
  abStack_18[sVar7 + iVar1] = 0;
  bVar10 = abStack_18[iVar1];
  if (bVar10 == 0x2c) {
    bVar10 = abStack_18[iVar1 + 1];
    pbVar12 = abStack_18 + 1;
  }
  pbVar12 = pbVar12 + iVar1;
  if (bVar10 != 0) {
    bVar4 = false;
    bVar5 = false;
    bVar6 = false;
    bVar3 = false;
    do {
      if (0x77 < bVar10) {
LAB_0001900e:
        return 0xffffffff;
      }
      if (bVar10 < 0x61) {
        if (bVar10 == 0x2d) {
          bVar10 = pbVar12[1];
          pbVar12 = pbVar12 + 1;
          if (bVar10 != 0x2c && bVar10 != 0) {
            do {
              switch(bVar10) {
              case 99:
                if (bVar3) {
                  uVar11 = uVar11 & 0xfbffffff;
                }
                if (bVar6) {
                  uVar11 = uVar11 & 0xfffbffff;
                }
                if (bVar5) {
                  uVar11 = uVar11 & 0xfffffbff;
                }
                if (bVar4) {
                  uVar11 = uVar11 & 0xfffffffb;
                }
                break;
              case 100:
                if (bVar3) {
                  uVar11 = uVar11 & 0xf7ffffff;
                }
                if (bVar6) {
                  uVar11 = uVar11 & 0xfff7ffff;
                }
                if (bVar5) {
                  uVar11 = uVar11 & 0xfffff7ff;
                }
                if (bVar4) {
                  uVar11 = uVar11 & 0xfffffff7;
                }
                break;
              default:
                goto LAB_0001900e;
              case 0x6d:
                if (bVar3) {
                  uVar11 = uVar11 & 0xfdffffff;
                }
                if (bVar6) {
                  uVar11 = uVar11 & 0xfffdffff;
                }
                if (bVar5) {
                  uVar11 = uVar11 & 0xfffffdff;
                }
                if (bVar4) {
                  uVar11 = uVar11 & 0xfffffffd;
                }
                break;
              case 0x72:
                if (bVar3) {
                  uVar11 = uVar11 & 0xfeffffff;
                }
                if (bVar6) {
                  uVar11 = uVar11 & 0xfffeffff;
                }
                if (bVar5) {
                  uVar11 = uVar11 & 0xfffffeff;
                }
                if (bVar4) {
                  uVar11 = uVar11 & 0xfffffffe;
                }
              }
              pbVar12 = pbVar12 + 1;
              bVar10 = *pbVar12;
            } while (bVar10 != 0 && bVar10 != 0x2c);
          }
        }
        else if (bVar10 == 0x3d) {
          if (bVar3) {
            uVar11 = uVar11 & 0xf0ffffff;
          }
          if (bVar6) {
            uVar11 = uVar11 & 0xfff0ffff;
          }
          if (bVar5) {
            uVar11 = uVar11 & 0xfffff0ff;
          }
          if (bVar4) {
            uVar11 = uVar11 & 0xfffffff0;
          }
          bVar10 = pbVar12[1];
          bVar2 = bVar10 != 0 && bVar10 != 0x2c;
          pbVar12 = pbVar12 + 1;
          while (bVar2) {
            switch(bVar10) {
            case 99:
              if (bVar3) {
                uVar11 = uVar11 | 0x4000000;
              }
              if (bVar6) {
                uVar11 = uVar11 | 0x40000;
              }
              if (bVar5) {
                uVar11 = uVar11 | 0x400;
              }
              if (bVar4) {
                uVar11 = uVar11 | 4;
              }
              break;
            case 100:
              if (bVar3) {
                uVar11 = uVar11 | 0x8000000;
              }
              if (bVar6) {
                uVar11 = uVar11 | 0x80000;
              }
              if (bVar5) {
                uVar11 = uVar11 | 0x800;
              }
              if (bVar4) {
                uVar11 = uVar11 | 8;
              }
              break;
            default:
              goto LAB_0001900e;
            case 0x6d:
              if (bVar3) {
                uVar11 = uVar11 | 0x2000000;
              }
              if (bVar6) {
                uVar11 = uVar11 | 0x20000;
              }
              if (bVar5) {
                uVar11 = uVar11 | 0x200;
              }
              if (bVar4) {
                uVar11 = uVar11 | 2;
              }
              break;
            case 0x72:
              if (bVar3) {
                uVar11 = uVar11 | 0x1000000;
              }
              if (bVar6) {
                uVar11 = uVar11 | 0x10000;
              }
              if (bVar5) {
                uVar11 = uVar11 | 0x100;
              }
              if (bVar4) {
                uVar11 = uVar11 | 1;
              }
            }
            pbVar12 = pbVar12 + 1;
            bVar10 = *pbVar12;
            bVar2 = bVar10 != 0 && bVar10 != 0x2c;
          }
        }
        else {
          if (bVar10 != 0x2b) {
            return 0xffffffff;
          }
          bVar10 = pbVar12[1];
          pbVar12 = pbVar12 + 1;
          if (bVar10 != 0x2c && bVar10 != 0) {
            do {
              switch(bVar10) {
              case 99:
                if (bVar3) {
                  uVar11 = uVar11 | 0x4000000;
                }
                if (bVar6) {
                  uVar11 = uVar11 | 0x40000;
                }
                if (bVar5) {
                  uVar11 = uVar11 | 0x400;
                }
                if (bVar4) {
                  uVar11 = uVar11 | 4;
                }
                break;
              case 100:
                if (bVar3) {
                  uVar11 = uVar11 | 0x8000000;
                }
                if (bVar6) {
                  uVar11 = uVar11 | 0x80000;
                }
                if (bVar5) {
                  uVar11 = uVar11 | 0x800;
                }
                if (bVar4) {
                  uVar11 = uVar11 | 8;
                }
                break;
              default:
                goto LAB_0001900e;
              case 0x6d:
                if (bVar3) {
                  uVar11 = uVar11 | 0x2000000;
                }
                if (bVar6) {
                  uVar11 = uVar11 | 0x20000;
                }
                if (bVar5) {
                  uVar11 = uVar11 | 0x200;
                }
                if (bVar4) {
                  uVar11 = uVar11 | 2;
                }
                break;
              case 0x72:
                if (bVar3) {
                  uVar11 = uVar11 | 0x1000000;
                }
                if (bVar6) {
                  uVar11 = uVar11 | 0x10000;
                }
                if (bVar5) {
                  uVar11 = uVar11 | 0x100;
                }
                if (bVar4) {
                  uVar11 = uVar11 | 1;
                }
              }
              pbVar12 = pbVar12 + 1;
              bVar10 = *pbVar12;
            } while (bVar10 != 0 && bVar10 != 0x2c);
          }
        }
        bVar3 = false;
        bVar4 = bVar3;
        bVar5 = bVar3;
        bVar6 = bVar3;
      }
      else {
        switch(bVar10) {
        case 0x61:
          bVar10 = *pbVar12;
          bVar4 = true;
          bVar5 = true;
          bVar6 = true;
          break;
        default:
          goto LAB_0001900e;
        case 0x67:
          bVar10 = *pbVar12;
          bVar5 = true;
          break;
        case 0x6e:
          bVar10 = *pbVar12;
          bVar3 = true;
          break;
        case 0x6f:
          bVar10 = *pbVar12;
          bVar6 = true;
          break;
        case 0x77:
          bVar10 = *pbVar12;
          bVar4 = true;
        }
      }
      if (bVar10 == 0) {
        return uVar11;
      }
      bVar10 = pbVar12[1];
      pbVar12 = pbVar12 + 1;
    } while (bVar10 != 0);
  }
  return uVar11;
}
