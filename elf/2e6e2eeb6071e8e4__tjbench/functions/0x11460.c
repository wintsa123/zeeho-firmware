// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 tjGetScalingFactors、strrchr、strcasecmp、putchar、strtol，使用字符串 ".bmp"，并访问全局量 DAT_0002a2ac，按多分支选择处理路径。
// 名称：FUN_00011460
// 地址：0x11460
// 组件：tjbench
// 反编译器：Ghidra 12.2

undefined4 FUN_00011460(int param_1,undefined4 *param_2)

{
  uint uVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  size_t sVar8;
  undefined *puVar9;
  __int32_t **pp_Var10;
  undefined **extraout_r2;
  undefined **ppuVar11;
  int *piVar12;
  byte *__s1;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint in_fpscr;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  uint local_48;
  int local_44;
  void *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  long local_34;
  int local_30;
  int local_2c [2];

  local_40 = (void *)0x0;
  local_3c = 0;
  local_38 = 0;
  local_34 = -1;
  DAT_0002a2ac = (int *)tjGetScalingFactors(&DAT_0002a2a8);
  if ((DAT_0002a2ac != (int *)0x0) && (DAT_0002a2a8 != 0)) {
    if (1 < param_1) {
      pcVar3 = strrchr((char *)param_2[1],0x2e);
      if (pcVar3 != (char *)0x0) {
        iVar4 = strcasecmp(pcVar3,".bmp");
        if (iVar4 == 0) {
          DAT_0002a174 = &DAT_00018880;
        }
        iVar4 = strcasecmp(pcVar3,".jpg");
        if ((iVar4 == 0) || (iVar4 = strcasecmp(pcVar3,".jpeg"), iVar4 == 0)) {
          DAT_0002a298 = 1;
        }
      }
      putchar(10);
      if (DAT_0002a298 == 0) {
        if (param_1 == 2) goto LAB_00011e28;
        local_44 = strtol((char *)param_2[2],(char **)0x0,10);
        if (99 < local_44 - 1U) {
          puts("ERROR: Quality must be between 1 and 100.");
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        pcVar3 = strchr((char *)param_2[2],0x2d);
        if ((((pcVar3 == (char *)0x0) || (sVar8 = strlen(pcVar3), sVar8 < 2)) ||
            (iVar4 = __isoc99_sscanf(pcVar3 + 1,&DAT_000188c0,&local_34), iVar4 != 1)) ||
           ((local_34 <= local_44 || (100 < local_34)))) {
          iVar4 = 3;
          local_34 = local_44;
        }
        else {
          iVar4 = 3;
        }
      }
      else {
        iVar4 = 2;
        local_44 = -1;
      }
      if (iVar4 < param_1) {
        local_48 = 0xffffffff;
        do {
          puVar14 = param_2 + iVar4;
          __s1 = (byte *)param_2[iVar4];
          iVar5 = strcasecmp((char *)__s1,"-tile");
          if (iVar5 == 0) {
            DAT_0002a290 = 1;
            DAT_0002a2a4 = DAT_0002a2a4 | 4;
          }
          iVar5 = strcasecmp((char *)__s1,"-fastupsample");
          if (iVar5 == 0) {
            puts("Using fast upsampling code\n");
            __s1 = (byte *)param_2[iVar4];
            DAT_0002a160 = DAT_0002a160 | 0x100;
          }
          iVar5 = strcasecmp((char *)__s1,"-fastdct");
          if (iVar5 == 0) {
            puts("Using fastest DCT/IDCT algorithm\n");
            __s1 = (byte *)param_2[iVar4];
            DAT_0002a160 = DAT_0002a160 | 0x800;
          }
          iVar5 = strcasecmp((char *)__s1,"-accuratedct");
          if (iVar5 == 0) {
            puts("Using most accurate DCT/IDCT algorithm\n");
            __s1 = (byte *)param_2[iVar4];
            DAT_0002a160 = DAT_0002a160 | 0x1000;
          }
          iVar5 = strcasecmp((char *)__s1,"-rgb");
          if (iVar5 == 0) {
            DAT_0002a14c = 0;
          }
          iVar5 = strcasecmp((char *)__s1,"-rgbx");
          if (iVar5 == 0) {
            DAT_0002a14c = 2;
          }
          iVar5 = strcasecmp((char *)__s1,"-bgr");
          if (iVar5 == 0) {
            DAT_0002a14c = 1;
          }
          iVar5 = strcasecmp((char *)__s1,"-bgrx");
          if (iVar5 == 0) {
            DAT_0002a14c = 3;
          }
          iVar5 = strcasecmp((char *)__s1,"-xbgr");
          if (iVar5 == 0) {
            DAT_0002a14c = 4;
          }
          iVar5 = strcasecmp((char *)__s1,"-xrgb");
          if (iVar5 == 0) {
            DAT_0002a14c = 5;
          }
          iVar5 = strcasecmp((char *)__s1,"-cmyk");
          if (iVar5 == 0) {
            DAT_0002a14c = 0xb;
          }
          iVar5 = strcasecmp((char *)__s1,"-bottomup");
          if (iVar5 == 0) {
            DAT_0002a160 = DAT_0002a160 | 2;
          }
          iVar5 = strcasecmp((char *)__s1,"-quiet");
          if (iVar5 == 0) {
            DAT_0002a294 = 1;
          }
          iVar5 = strcasecmp((char *)__s1,"-qq");
          if (iVar5 == 0) {
            DAT_0002a294 = 2;
          }
          iVar6 = strcasecmp((char *)__s1,"-scale");
          iVar5 = iVar4;
          if ((iVar6 == 0) && (iVar4 < param_1 + -1)) {
            iVar5 = iVar4 + 1;
            puVar14 = param_2 + iVar4 + 1;
            local_30 = iVar6;
            local_2c[0] = iVar6;
            iVar6 = __isoc99_sscanf(param_2[iVar4 + 1],"%d/%d",&local_30,local_2c);
            if ((iVar6 != 2) || (DAT_0002a2a8 < 1)) goto LAB_00011e28;
            dVar17 = (double)VectorSignedToFloat(local_30,(byte)(in_fpscr >> 0x16) & 3);
            dVar15 = (double)VectorSignedToFloat(local_2c[0],(byte)(in_fpscr >> 0x16) & 3);
            iVar6 = 0;
            piVar12 = DAT_0002a2ac;
            while( true ) {
              dVar18 = (double)VectorSignedToFloat(DAT_0002a2ac[iVar6 * 2],
                                                   (byte)(in_fpscr >> 0x16) & 3);
              dVar16 = (double)VectorSignedToFloat(piVar12[1],(byte)(in_fpscr >> 0x16) & 3);
              in_fpscr = in_fpscr & 0xfffffff;
              if (dVar17 / dVar15 == dVar18 / dVar16) break;
              iVar6 = iVar6 + 1;
              piVar12 = piVar12 + 2;
              if (iVar6 == DAT_0002a2a8) goto LAB_00011e28;
            }
            DAT_0002a150 = *piVar12;
            DAT_0002a154 = piVar12[1];
            __s1 = (byte *)param_2[iVar4 + 1];
          }
          iVar4 = strcasecmp((char *)__s1,"-hflip");
          if (iVar4 == 0) {
            DAT_0002a2a0 = 1;
          }
          iVar4 = strcasecmp((char *)__s1,"-vflip");
          if (iVar4 == 0) {
            DAT_0002a2a0 = 2;
          }
          iVar4 = strcasecmp((char *)__s1,"-transpose");
          if (iVar4 == 0) {
            DAT_0002a2a0 = 3;
          }
          iVar4 = strcasecmp((char *)__s1,"-transverse");
          if (iVar4 == 0) {
            DAT_0002a2a0 = 4;
          }
          iVar4 = strcasecmp((char *)__s1,"-rot90");
          if (iVar4 == 0) {
            DAT_0002a2a0 = 5;
          }
          iVar4 = strcasecmp((char *)__s1,"-rot180");
          if (iVar4 == 0) {
            DAT_0002a2a0 = 6;
          }
          iVar4 = strcasecmp((char *)__s1,"-rot270");
          if (iVar4 == 0) {
            DAT_0002a2a0 = 7;
          }
          iVar4 = strcasecmp((char *)__s1,"-grayscale");
          if (iVar4 == 0) {
            DAT_0002a2a4 = DAT_0002a2a4 | 8;
          }
          iVar4 = strcasecmp((char *)__s1,"-custom");
          if (iVar4 == 0) {
            DAT_0002a2b0 = &LAB_00011f50_1;
          }
          iVar4 = strcasecmp((char *)__s1,"-nooutput");
          if (iVar4 == 0) {
            DAT_0002a2a4 = DAT_0002a2a4 | 0x10;
          }
          iVar4 = strcasecmp((char *)__s1,"-benchtime");
          if (iVar4 == 0) {
            if (iVar5 < param_1 + -1) {
              iVar5 = iVar5 + 1;
              puVar14 = param_2 + iVar5;
              dVar15 = strtod((char *)param_2[iVar5],(char **)0x0);
              uVar1 = in_fpscr & 0xfffffff | (uint)(dVar15 < 0.0) << 0x1f |
                      (uint)(dVar15 == 0.0) << 0x1e;
              in_fpscr = uVar1 | (uint)NAN(dVar15) << 0x1c;
              bVar2 = (byte)(uVar1 >> 0x18);
              if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                __s1 = (byte *)param_2[iVar5];
                DAT_0002a168 = dVar15;
                goto LAB_00011864;
              }
              goto LAB_00011e28;
            }
          }
          else {
LAB_00011864:
            iVar4 = strcasecmp((char *)__s1,"-warmup");
            if ((iVar4 == 0) && (iVar5 < param_1 + -1)) {
              iVar5 = iVar5 + 1;
              puVar14 = param_2 + iVar5;
              lVar7 = strtol((char *)param_2[iVar5],(char **)0x0,10);
              if (lVar7 < 0) goto LAB_00011e28;
              DAT_0002a15c = lVar7;
              printf("Warmup runs = %d\n\n",lVar7);
              __s1 = (byte *)param_2[iVar5];
            }
          }
          if (((*__s1 == 0x2d) && (__s1[1] == 0x3f)) && (__s1[2] == 0)) goto LAB_00011e28;
          iVar4 = strcasecmp((char *)__s1,"-alloc");
          if (iVar4 == 0) {
            DAT_0002a160 = DAT_0002a160 & 0xfffffbff;
          }
          iVar4 = strcasecmp((char *)__s1,"-bmp");
          if (iVar4 == 0) {
            DAT_0002a174 = &DAT_00018880;
            __s1 = (byte *)*puVar14;
          }
          iVar4 = strcasecmp((char *)__s1,"-yuv");
          if (iVar4 == 0) {
            puts("Testing YUV planar encoding/decoding\n");
            __s1 = (byte *)*puVar14;
            DAT_0002a28c = 1;
          }
          iVar4 = strcasecmp((char *)__s1,"-yuvpad");
          if (iVar4 == 0) {
            if (iVar5 < param_1 + -1) {
              iVar5 = iVar5 + 1;
              puVar9 = (undefined *)strtol((char *)param_2[iVar5],(char **)0x0,10);
              if ((int)puVar9 < 1) {
                __s1 = (byte *)param_2[iVar5];
                ppuVar11 = extraout_r2;
              }
              else {
                ppuVar11 = &PTR_s_4_4_4_0002a120;
                __s1 = (byte *)param_2[iVar5];
              }
              if (0 < (int)puVar9) {
                ppuVar11[0xe] = puVar9;
              }
              goto LAB_00011934;
            }
          }
          else {
LAB_00011934:
            iVar4 = strcasecmp((char *)__s1,"-subsamp");
            if ((iVar4 == 0) && (iVar5 < param_1 + -1)) {
              pp_Var10 = __ctype_toupper_loc();
              iVar5 = iVar5 + 1;
              __s1 = (byte *)param_2[iVar5];
              if ((*pp_Var10)[*__s1] == 0x47) {
                local_48 = 3;
              }
              else {
                lVar7 = strtol((char *)__s1,(char **)0x0,10);
                __s1 = (byte *)param_2[iVar5];
                switch(lVar7) {
                case 0x19b:
                  local_48 = 5;
                  break;
                case 0x1a4:
                  local_48 = 2;
                  break;
                case 0x1a6:
                  local_48 = 1;
                  break;
                case 0x1b8:
                  local_48 = 4;
                  break;
                case 0x1bc:
                  local_48 = 0;
                }
              }
            }
          }
          iVar4 = strcasecmp((char *)__s1,"-componly");
          if (iVar4 == 0) {
            DAT_0002a29c = 1;
          }
          iVar4 = strcasecmp((char *)__s1,"-nowrite");
          if (iVar4 == 0) {
            DAT_0002a170 = 0;
          }
          iVar4 = iVar5 + 1;
        } while (iVar4 < param_1);
      }
      else {
        local_48 = 0xffffffff;
      }
      if ((DAT_0002a150 == 1) && (DAT_0002a154 == 1)) {
        if (((DAT_0002a160 & 0x400) == 0) && (DAT_0002a290 != 0)) {
          puts("Disabling tiled compression/decompression tests, because those tests do not");
          puts("work when dynamic JPEG buffer allocation is enabled.\n");
          DAT_0002a290 = 0;
        }
      }
      else if (DAT_0002a290 != 0) {
        puts("Disabling tiled compression/decompression tests, because those tests do not");
        puts("work when scaled decompression is enabled.");
        DAT_0002a290 = 0;
      }
      if (DAT_0002a298 == 0) {
        iVar4 = FUN_00014ab0(param_2[1],&local_40,&local_3c,&local_38,DAT_0002a14c,
                             (DAT_0002a160 & 3) >> 1);
        if (iVar4 == -1) {
          pcVar3 = (char *)FUN_000150dc();
          printf("ERROR in line %d while %s:\n%s\n",0x3a7,"loading bitmap",pcVar3);
          uVar13 = 0xffffffff;
          goto LAB_00011be2;
        }
        pcVar3 = strrchr((char *)param_2[1],0x2e);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
      }
      if (DAT_0002a294 == 1) {
        if (DAT_0002a298 == 0) {
          puts("All performance values in Mpixels/sec\n");
          pcVar3 = "Image";
          if (DAT_0002a290 != 0) {
            pcVar3 = "Tile ";
          }
          printf("Bitmap     JPEG     JPEG  %s  %s   ",pcVar3,pcVar3);
          if (DAT_0002a28c != 0) {
            printf("Encode  ");
          }
          printf("Comp    Comp    Decomp  ");
          if (DAT_0002a28c != 0) {
            printf("Decode");
          }
          putchar(10);
          printf("Format     Subsamp  Qual  Width  Height  ");
          if (DAT_0002a28c != 0) {
            printf("Perf    ");
          }
          printf("Perf    Ratio   Perf    ");
          if (DAT_0002a28c != 0) {
            printf("Perf");
          }
          puts("\n");
          goto LAB_00011ba2;
        }
      }
      else {
LAB_00011ba2:
        if (DAT_0002a298 == 0) {
          if (local_48 < 6) {
            if (local_44 <= local_34) {
              lVar7 = local_34;
              do {
                iVar4 = lVar7 + -1;
                FUN_000129b8(local_40,local_3c,local_38,local_48,lVar7,param_2[1]);
                lVar7 = iVar4;
              } while (iVar4 != local_44 + -1);
            }
          }
          else {
            if (DAT_0002a14c != 0xb) {
              if (local_44 <= local_34) {
                lVar7 = local_34;
                do {
                  iVar4 = lVar7 + -1;
                  FUN_000129b8(local_40,local_3c,local_38,3,lVar7,param_2[1]);
                  lVar7 = iVar4;
                } while (iVar4 != local_44 + -1);
              }
              putchar(10);
            }
            if (local_44 <= local_34) {
              lVar7 = local_34;
              do {
                iVar4 = lVar7 + -1;
                FUN_000129b8(local_40,local_3c,local_38,2,lVar7,param_2[1]);
                lVar7 = iVar4;
              } while (iVar4 != local_44 + -1);
            }
            putchar(10);
            if (local_44 <= local_34) {
              lVar7 = local_34;
              do {
                iVar4 = lVar7 + -1;
                FUN_000129b8(local_40,local_3c,local_38,1,lVar7,param_2[1]);
                lVar7 = iVar4;
              } while (local_44 + -1 != iVar4);
            }
            putchar(10);
            if (local_44 <= local_34) {
              lVar7 = local_34;
              do {
                iVar4 = lVar7 + -1;
                FUN_000129b8(local_40,local_3c,local_38,0,lVar7,param_2[1]);
                lVar7 = iVar4;
              } while (local_44 + -1 != iVar4);
            }
          }
          putchar(10);
          uVar13 = 0;
          goto LAB_00011be2;
        }
      }
      uVar13 = 0;
      FUN_000133b0(param_2[1]);
      putchar(10);
      goto LAB_00011be2;
    }
LAB_00011e28:
    FUN_00013fec(*param_2);
  }
  pcVar3 = (char *)tjGetErrorStr();
  uVar13 = 0xffffffff;
  printf("ERROR in line %d while %s:\n%s\n",0x30a,"executing tjGetScalingFactors()",pcVar3);
LAB_00011be2:
  if (local_40 != (void *)0x0) {
    free(local_40);
  }
  return uVar13;
}
