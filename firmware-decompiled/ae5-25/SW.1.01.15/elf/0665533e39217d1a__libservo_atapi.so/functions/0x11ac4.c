// 功能：实现 atapi_read_toc_info：查询、读取或获取所需数据；调用 getODDdrv_fd、__android_log_print、malloc、memset、atapiReadToc，使用字符串 "DiscATAPI"，并访问全局量 LAB_00011b42，根据条件分支处理。
// 名称：atapi_read_toc_info
// 地址：0x11ac4
// 组件：libservo_atapi.so
// 反编译器：Ghidra 12.2

undefined4 atapi_read_toc_info(void *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined1 *__s;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  iVar4 = getODDdrv_fd();
  if (iVar4 < 0) {
    __android_log_print(6,"DiscATAPI","open ODD drv fail.\n");
  }
  else {
    if (param_2 == 2) {
      iVar4 = 0xb;
      uVar11 = 1;
    }
    else {
      if (param_2 != 0) {
        return 0xffffffff;
      }
      iVar4 = 8;
      uVar11 = 0;
    }
    __s = malloc(0x800);
    if (__s != (undefined1 *)0x0) {
      memset(param_1,0,0x416);
      memset(__s,0,0x800);
      iVar5 = atapiReadToc(param_2,1,uVar11,4,__s);
      if ((iVar5 == 0) && (uVar13 = (uint)CONCAT11(*__s,__s[1]), uVar13 + 1 < 0x800)) {
        memset(__s,0,0x800);
        iVar5 = atapiReadToc(param_2,1,uVar11,uVar13 + 3 & 0xfffe,__s);
        if (iVar5 == 0) {
          uVar9 = (uint)(byte)__s[3];
          if (param_2 == 0) {
            uVar12 = (uint)(byte)__s[2];
          }
          else {
            uVar12 = 0;
            uVar9 = 0;
          }
          *(ushort *)((int)param_1 + 0xe) = (ushort)(byte)__s[3];
          __android_log_print(4,"DiscATAPI","last session = 0x%x\n");
          pcVar6 = __s + 4;
          for (iVar5 = 4; iVar5 < (int)(uVar13 - 2); iVar5 = iVar5 + iVar4) {
            bVar3 = pcVar6[1] << 4 | (byte)pcVar6[1] >> 4;
            if (param_2 == 2) {
              if (iVar5 == 0x7f7) break;
              uVar7 = (uint)(byte)pcVar6[3];
              if (uVar7 < 0xa3) {
                if (uVar7 == 0xa0) {
                  if (*pcVar6 == '\x01') {
                    uVar12 = (uint)(byte)pcVar6[8];
                  }
                  uVar7 = 100;
                }
                else if (uVar7 == 0xa1) {
                  uVar9 = (uint)(byte)pcVar6[8];
                  uVar7 = 0x65;
                }
                else if (uVar7 == 0xa2) {
                  uVar7 = 0x66;
                }
                else if (100 < uVar7) goto LAB_00011b42;
                cVar2 = *pcVar6;
                *(byte *)((int)param_1 + uVar7 * 10 + 0x11) = bVar3;
                bVar3 = pcVar6[9];
                *(char *)((int)param_1 + uVar7 * 10 + 0x10) = cVar2;
                *(uint *)((int)param_1 + uVar7 * 10 + 0x12) =
                     (uint)bVar3 << 8 | (uint)(byte)pcVar6[8] << 0x10 | (uint)(byte)pcVar6[10];
                if (uVar7 < 100) {
                  if (uVar9 == uVar7) {
                    uVar8 = *(uint *)((int)param_1 + 0x40e);
                    uVar14 = (uVar8 & 0xffffff) >> 0x10;
                    uVar10 = (uVar8 & 0xffff) >> 8;
                    uVar8 = uVar8 & 0xff;
                    if (uVar8 != 0) goto LAB_00011cb4;
LAB_00011cee:
                    if (uVar10 == 0) {
                      if (uVar14 == 0) {
                        uVar8 = 0;
                        uVar10 = 0;
                      }
                      else {
                        uVar8 = 0x4a;
                        uVar10 = 0x3b;
                        uVar14 = uVar14 - 1 & 0xff;
                      }
                    }
                    else {
                      uVar8 = 0x4a;
                      uVar10 = uVar10 - 1 & 0xff;
                    }
                  }
                  else {
                    uVar8 = (uint)(byte)pcVar6[0x15];
                    uVar14 = (uint)(byte)pcVar6[0x13];
                    uVar10 = (uint)(byte)pcVar6[0x14];
                    if (uVar8 == 0) goto LAB_00011cee;
LAB_00011cb4:
                    uVar8 = uVar8 - 1 & 0xff;
                  }
                  *(uint *)((int)param_1 + uVar7 * 10 + 0x16) = uVar10 << 8 | uVar14 << 0x10 | uVar8
                  ;
                }
              }
            }
            else {
              if (iVar5 == 0x7f4) break;
              bVar1 = pcVar6[2];
              uVar7 = (uint)bVar1;
              if (99 < uVar7) {
                if (uVar7 != 0xaa) goto LAB_00011b42;
                uVar7 = 0x66;
              }
              *(byte *)((int)param_1 + uVar7 * 10 + 0x11) = bVar3;
              uVar10 = *(uint *)(pcVar6 + 4);
              *(byte *)((int)param_1 + uVar7 * 10 + 0x10) = bVar1;
              *(uint *)((int)param_1 + uVar7 * 10 + 0x12) =
                   uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18;
              uVar10 = *(uint *)(pcVar6 + 0xc);
              *(uint *)((int)param_1 + uVar7 * 10 + 0x16) =
                   (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18) - 1;
            }
            pcVar6 = pcVar6 + iVar4;
          }
          *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)((int)param_1 + 0x1a);
          *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)((int)param_1 + 0x1e);
          *(undefined2 *)((int)param_1 + 0x18) = *(undefined2 *)((int)param_1 + 0x22);
          for (uVar13 = uVar12; (int)uVar13 < (int)uVar9; uVar13 = uVar13 + 1) {
            uVar7 = *(uint *)((int)param_1 + uVar13 * 10 + 0x12);
            if ((*(uint *)((int)param_1 + uVar13 * 10 + 0x1c) < uVar7) || (uVar7 == 0xffffff)) {
              uVar9 = uVar13 - 1 & 0xffff;
              break;
            }
          }
          if (uVar12 <= uVar9) {
            *(short *)((int)param_1 + 0xc) = (short)uVar9;
            if ((((param_2 == 2) &&
                 ((int)((uint)*(byte *)((int)param_1 + uVar12 * 10 + 0x11) << 0x19) < 0)) &&
                (*(int *)((int)param_1 + uVar12 * 10 + 0x12) == 0x200)) && (uVar12 < uVar9)) {
              uVar12 = uVar12 + 1;
            }
            *(short *)((int)param_1 + 10) = (short)uVar12;
            free(__s);
            closeODDdrv_fd();
            return 0;
          }
        }
      }
LAB_00011b42:
      free(__s);
    }
  }
  return 0xffffffff;
}
