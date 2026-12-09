/* Ghidra decompilation; not original vendor source. */
/* Program: dfblayer | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 000107b4 */

void _DT_INIT(void)

{
  FUN_000111d8();
  return;
}



/* FUNCTION abort @ 000107d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 000107e0 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION __isoc99_sscanf @ 000107ec */

void __isoc99_sscanf(void)

{
  __isoc99_sscanf();
  return;
}



/* FUNCTION putchar @ 000107f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
  int iVar1;
  
  iVar1 = putchar(__c);
  return iVar1;
}



/* FUNCTION strcasecmp @ 00010804 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcasecmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION DirectFBCreate @ 00010820 */

void DirectFBCreate(void)

{
  DirectFBCreate();
  return;
}



/* FUNCTION DirectFBError @ 0001082c */

void DirectFBError(void)

{
  DirectFBError();
  return;
}



/* FUNCTION printf @ 00010838 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION raise @ 00010844 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION __monstartup @ 00010850 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
  __monstartup(__lowpc,__highpc);
  return;
}



/* FUNCTION fprintf @ 0001085c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  
  iVar1 = fprintf(__stream,__format);
  return iVar1;
}



/* FUNCTION fputc @ 0001086c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputc(__c,__stream);
  return iVar1;
}



/* FUNCTION puts @ 00010878 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION DirectFBInit @ 00010884 */

void DirectFBInit(void)

{
  DirectFBInit();
  return;
}



/* FUNCTION strcmp @ 00010890 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION __gnu_mcount_nc @ 0001089c */

void __gnu_mcount_nc(void)

{
  __gnu_mcount_nc();
  return;
}



/* FUNCTION fputs @ 000108a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
  int iVar1;
  
  iVar1 = fputs(__s,__stream);
  return iVar1;
}



/* FUNCTION FUN_000108b8 @ 000108b8 */

undefined4 FUN_000108b8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 *local_64;
  int aiStack_60 [2];
  int local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_3c;
  int local_38;
  
  uVar8 = __gnu_mcount_nc();
  local_64 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
  aiStack_60[0] = (int)uVar8;
  iVar2 = DirectFBInit(aiStack_60,&local_64);
  iVar3 = aiStack_60[0];
  puVar1 = local_64;
  if (iVar2 != 0) {
    DirectFBError("DirectFBInit() failed");
    return 0xffffffff;
  }
  for (iVar2 = 1; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    pcVar5 = (char *)puVar1[iVar2];
    iVar4 = strcmp(pcVar5,"-h");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--help"), iVar4 == 0)) {
LAB_00010934:
      FUN_00011268(*puVar1);
      return 0xfffffffe;
    }
    iVar4 = strcmp(pcVar5,"-v");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--version"), iVar4 == 0)) {
      fprintf(stderr,"dfbg version %s\n","1.6.3");
      return 0xfffffffe;
    }
    iVar4 = strcmp(pcVar5,"-l");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--layer"), iVar4 == 0)) {
      if (iVar3 == iVar2 + 1) goto LAB_00010934;
      iVar4 = __isoc99_sscanf(puVar1[iVar2 + 1],&DAT_0001203c,&DAT_0002308c);
      iVar2 = iVar2 + 1;
      if (iVar4 != 1) {
        pcVar5 = "\nInvalid layer id specified!\nCheck \'dfbinfo\' for valid values.\n\n";
        goto LAB_00010992;
      }
    }
    else {
      iVar4 = strcmp(pcVar5,"-m");
      if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--mode"), iVar4 == 0)) {
        if (iVar3 == iVar2 + 1) goto LAB_00010934;
        iVar4 = FUN_00011460(puVar1[iVar2 + 1],&DAT_00023094);
        iVar2 = iVar2 + 1;
        if (iVar4 == 0) {
          return 0xfffffffe;
        }
      }
      else {
        iVar4 = strcmp(pcVar5,"-d");
        if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--dest"), iVar4 == 0)) {
          if (iVar3 == iVar2 + 1) goto LAB_00010934;
          iVar4 = FUN_00011460(puVar1[iVar2 + 1],&DAT_000230a0,&DAT_000230a4);
          if (iVar4 == 0) {
            return 0xfffffffe;
          }
          DAT_000230a8 = 1;
          iVar2 = iVar2 + 1;
        }
        else {
          iVar4 = strcmp(pcVar5,"-c");
          if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--coord"), iVar4 == 0)) {
            if (iVar3 == iVar2 + 1) goto LAB_00010934;
            iVar4 = FUN_00011460(puVar1[iVar2 + 1],&DAT_00023098);
            if (iVar4 == 0) {
              return 0xfffffffe;
            }
            DAT_000230ac = 1;
            iVar2 = iVar2 + 1;
          }
          else {
            iVar4 = strcmp(pcVar5,"-f");
            if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--format"), iVar4 == 0)) {
              if (iVar3 == iVar2 + 1) goto LAB_00010934;
              puVar6 = &DAT_00012848;
              pcVar5 = (char *)puVar1[iVar2 + 1];
              do {
                uVar7 = *puVar6;
                if (uVar7 == 0) {
                  pcVar5 = "\nInvalid format specified!\n\n";
                  goto LAB_00010992;
                }
                iVar4 = strcasecmp(pcVar5,(char *)puVar6[1]);
                puVar6 = puVar6 + 2;
              } while (iVar4 != 0);
              iVar2 = iVar2 + 1;
              DAT_000230b0 = uVar7;
            }
            else {
              iVar4 = strcmp(pcVar5,"-b");
              if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--buffer"), iVar4 == 0)) {
                if (iVar3 == iVar2 + 1) goto LAB_00010934;
                pcVar5 = (char *)puVar1[iVar2 + 1];
                iVar4 = strcasecmp(pcVar5,"single");
                if ((iVar4 == 0) || (iVar4 = strcasecmp(pcVar5,"frontonly"), iVar4 == 0)) {
                  DAT_00023074 = 1;
                }
                else {
                  iVar4 = strcasecmp(pcVar5,"system");
                  if ((iVar4 == 0) || (iVar4 = strcasecmp(pcVar5,"backsystem"), iVar4 == 0)) {
                    DAT_00023074 = 4;
                  }
                  else {
                    iVar4 = strcasecmp(pcVar5,"video");
                    if ((iVar4 == 0) || (iVar4 = strcasecmp(pcVar5,"backvideo"), iVar4 == 0)) {
                      DAT_00023074 = 2;
                    }
                    else {
                      iVar4 = strcasecmp(pcVar5,"triple");
                      if (iVar4 == 0) {
                        DAT_00023074 = 8;
                      }
                      else {
                        iVar4 = strcasecmp(pcVar5,"windows");
                        if (iVar4 != 0) {
                          pcVar5 = "\nInvalid buffer mode specified!\n\n";
                          goto LAB_00010992;
                        }
                        DAT_00023074 = 0x10;
                      }
                    }
                  }
                }
                iVar2 = iVar2 + 1;
              }
              else {
                iVar4 = strcmp(pcVar5,"-o");
                if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--opacity"), iVar4 == 0)) {
                  if (iVar3 == iVar2 + 1) goto LAB_00010934;
                  iVar4 = __isoc99_sscanf(puVar1[iVar2 + 1],&DAT_0001203c,&DAT_00023078);
                  if ((iVar4 != 1) || (iVar2 = iVar2 + 1, 0xff < DAT_00023078)) {
                    pcVar5 = "\nInvalid opacity value specified!\n\n";
LAB_00010992:
                    fputs(pcVar5,stderr);
                    return 0xfffffffe;
                  }
                }
                else {
                  iVar4 = strcmp(pcVar5,"-L");
                  if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--level"), iVar4 == 0)) {
                    if (iVar3 == iVar2 + 1) goto LAB_00010934;
                    iVar4 = __isoc99_sscanf(puVar1[iVar2 + 1],&DAT_0001203c,&DAT_000230b4);
                    if (iVar4 != 1) {
                      pcVar5 = "\nInvalid level specified!\n\n";
                      goto LAB_00010992;
                    }
                    DAT_000230b8 = 1;
                    iVar2 = iVar2 + 1;
                  }
                  else {
                    iVar4 = strcmp(pcVar5,"-R");
                    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--rotate"), iVar4 == 0)) {
                      if (iVar3 == iVar2 + 1) goto LAB_00010934;
                      iVar4 = __isoc99_sscanf(puVar1[iVar2 + 1],&DAT_0001203c,&DAT_000230bc);
                      if (iVar4 != 1) {
                        pcVar5 = "\nInvalid rotation specified!\n\n";
                        goto LAB_00010992;
                      }
                      DAT_000230c0 = 1;
                      iVar2 = iVar2 + 1;
                    }
                    else {
                      iVar4 = strcmp(pcVar5,"-t");
                      if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--test-lock"), iVar4 == 0)) {
                        DAT_000230c4 = 3;
                      }
                      else {
                        iVar4 = strcmp(pcVar5,"-tr");
                        if ((iVar4 == 0) || (iVar4 = strcmp(pcVar5,"--test-lock-read"), iVar4 == 0))
                        {
                          DAT_000230c4 = 1;
                        }
                        else {
                          iVar4 = strcmp(pcVar5,"-tw");
                          if ((iVar4 != 0) &&
                             (iVar4 = strcmp(pcVar5,"--test-lock-write"), iVar4 != 0))
                          goto LAB_00010934;
                          DAT_000230c4 = 2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar3 = DirectFBCreate(&DAT_000230c8);
  if (iVar3 != 0) {
    DirectFBError("DirectFBCreate() failed",iVar3);
    return 0xfffffffd;
  }
  iVar3 = (**(code **)(DAT_000230c8 + 0x38))(DAT_000230c8,DAT_0002308c,&DAT_000230cc);
  if (iVar3 != 0) {
    if (iVar3 == 0x192fa3bc) {
      fputs("\nUnknown layer id, check \'dfbinfo\' for valid values.\n\n",stderr);
    }
    else {
      DirectFBError("IDirectFB::GetDisplayLayer() failed",iVar3);
    }
    (**(code **)(DAT_000230c8 + 0x10))();
    return 0xfffffffc;
  }
  iVar3 = (**(code **)(DAT_000230cc + 0x18))(DAT_000230cc,&DAT_000230d0);
  if (iVar3 != 0) {
    DirectFBError("IDirectFBDisplayLayer::GetDescription() failed",iVar3);
    (**(code **)(DAT_000230cc + 0x10))();
    (**(code **)(DAT_000230c8 + 0x10))();
    return 0xfffffffb;
  }
  iVar3 = (**(code **)(DAT_000230cc + 0x2c))(DAT_000230cc,2);
  if (iVar3 != 0) {
    DirectFBError("IDirectFBDisplayLayer::SetCooperativeLevel() failed",iVar3);
    (**(code **)(DAT_000230cc + 0x10))();
    (**(code **)(DAT_000230c8 + 0x10))();
    return 0xfffffffa;
  }
  putchar(10);
  puts(&DAT_000230d8);
  putchar(10);
  if (DAT_00023094 != 0) {
    local_4c = DAT_00023094;
  }
  local_50 = (uint)(DAT_00023094 != 0);
  if (DAT_00023090 != 0) {
    local_48 = DAT_00023090;
    local_50 = local_50 | 2;
  }
  if (DAT_000230b0 != 0) {
    local_44 = DAT_000230b0;
    local_50 = local_50 | 4;
  }
  if (DAT_00023074 == 0xffffffff) {
    if (local_50 != 0) goto LAB_00010d82;
LAB_00010dd0:
    iVar3 = (**(code **)(DAT_000230cc + 0x30))(DAT_000230cc,&local_50);
    if (iVar3 == 0) {
      if (DAT_00023078 != 0xffffffff) {
        iVar3 = (**(code **)(DAT_000230cc + 0x50))(DAT_000230cc,DAT_00023078 & 0xff);
        if (iVar3 == 0x192fa3ad) {
          fprintf(stderr,"Opacity value (%d) not supported!\n\n",DAT_00023078);
        }
        else if (iVar3 != 0) {
          DirectFBError("IDirectFBDisplayLayer::SetOpacity() failed",iVar3);
        }
      }
      if (DAT_000230b8 != 0) {
        iVar3 = (**(code **)(DAT_000230cc + 0x6c))(DAT_000230cc,DAT_000230b4);
        if (iVar3 == 0x192fa3ad) {
          fprintf(stderr,"Level (%d) not supported!\n\n",DAT_000230b4);
        }
        else if (iVar3 != 0) {
          DirectFBError("IDirectFBDisplayLayer::SetLevel() failed",iVar3);
        }
      }
      if (DAT_000230c0 != 0) {
        iVar3 = (**(code **)(DAT_000230cc + 0xac))(DAT_000230cc,DAT_000230bc);
        if (iVar3 == 0x192fa3ad) {
          fprintf(stderr,"Rotation (%d) not supported!\n\n",DAT_000230b4);
        }
        else if (iVar3 != 0) {
          DirectFBError("IDirectFBDisplayLayer::SetRotation() failed",iVar3);
        }
      }
      if (DAT_000230a8 == 0) {
        if (DAT_000230ac != 0) {
          iVar3 = (**(code **)(DAT_000230cc + 0x40))(DAT_000230cc,DAT_00023098,DAT_0002309c);
          if (iVar3 == 0x192fa3ad) {
            pcVar5 = "ScreenPosition not supported!\n\n";
            goto LAB_00010ee8;
          }
          if (iVar3 != 0) {
            pcVar5 = "IDirectFBDisplayLayer::SetScreenPosition() failed";
            goto LAB_00010f74;
          }
        }
      }
      else {
        iVar3 = (**(code **)(DAT_000230cc + 0x44))
                          (DAT_000230cc,DAT_00023098,DAT_0002309c,DAT_000230a0,DAT_000230a4);
        if (iVar3 == 0x192fa3ad) {
          pcVar5 = "ScreenRectangle not supported!\n\n";
LAB_00010ee8:
          fputs(pcVar5,stderr);
        }
        else if (iVar3 != 0) {
          pcVar5 = "IDirectFBDisplayLayer::SetScreenRectangle() failed";
LAB_00010f74:
          DirectFBError(pcVar5,iVar3);
        }
      }
      if ((int)(local_50 << 0x1f) < 0) {
        printf("Width       %d\n",local_4c);
      }
      if ((int)(local_50 << 0x1e) < 0) {
        printf("Height      %d\n",local_48);
      }
      if ((int)(local_50 << 0x1d) < 0) {
        printf("Format      %s\n",(char *)(&DAT_0001284c)[(local_44 & 0x7f) * 2]);
      }
      if ((int)(local_50 << 0x1c) < 0) {
        printf("Buffermode  ");
        if (local_3c < 9) {
          switch(local_3c) {
          case 1:
            pcVar5 = "FRONTONLY";
            break;
          case 2:
            pcVar5 = "BACKVIDEO";
            break;
          default:
            goto switchD_00010f3e_caseD_3;
          case 4:
            pcVar5 = "BACKSYSTEM";
            break;
          case 8:
            pcVar5 = "TRIPLE";
          }
        }
        else if (local_3c == 0x10) {
          pcVar5 = "WINDOWS";
        }
        else {
switchD_00010f3e_caseD_3:
          pcVar5 = "unknown!";
        }
        puts(pcVar5);
      }
      if ((int)(local_50 << 0x1b) < 0) {
        printf("Options     ");
        if (local_38 == 0) {
          puts("none");
        }
        else {
          if (local_38 << 0x1f < 0) {
            printf("ALPHA CHANNEL       ");
          }
          if (local_38 << 0x1d < 0) {
            printf("DEINTERLACING       ");
          }
          if (local_38 << 0x1b < 0) {
            printf("DST COLOR KEY       ");
          }
          if (local_38 << 0x19 < 0) {
            printf("FIELD PARITY        ");
          }
          if (local_38 << 0x1e < 0) {
            printf("FLICKER FILTERING   ");
          }
          if (local_38 << 0x1a < 0) {
            printf("OPACITY             ");
          }
          if (local_38 << 0x1c < 0) {
            printf("SRC COLOR KEY       ");
          }
          putchar(10);
        }
      }
      if (DAT_000230d4 << 0x13 < 0) {
        iVar3 = (**(code **)(DAT_000230cc + 0x68))(DAT_000230cc,&local_54);
        if (iVar3 == 0) {
          printf("Level       %d\n",local_54);
        }
        else {
          DirectFBError("IDirectFBDisplayLayer::GetLevel() failed",iVar3);
        }
      }
      putchar(10);
      goto LAB_00010d98;
    }
    pcVar5 = "IDirectFBDisplayLayer::GetConfiguration() failed";
  }
  else {
    local_50 = local_50 | 8;
    local_3c = DAT_00023074;
LAB_00010d82:
    iVar3 = (**(code **)(DAT_000230cc + 0x34))(DAT_000230cc,&local_50,0);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(DAT_000230cc + 0x38))(DAT_000230cc,&local_50);
      if (iVar3 == 0) goto LAB_00010dd0;
      pcVar5 = "IDirectFBDisplayLayer::SetConfiguration() failed";
    }
    else {
      pcVar5 = "IDirectFBDisplayLayer::TestConfiguration() failed";
    }
  }
  DirectFBError(pcVar5,iVar3);
LAB_00010d98:
  if (DAT_000230c4 != 0) {
    fputs("\nGetting layer surface...\n",stderr);
    iVar3 = (**(code **)(DAT_000230cc + 0x24))(DAT_000230cc,&local_58);
    if (iVar3 == 0) {
      if (DAT_000230c4 == 1) {
        pcVar5 = "read only";
      }
      else {
        pcVar5 = "write only";
        if (DAT_000230c4 != 2) {
          pcVar5 = "read/write";
        }
      }
      fprintf(stderr,"\nTesting Lock( %s ) on layer surface...\n",pcVar5);
      iVar3 = (**(code **)(local_58 + 0x44))(local_58,DAT_000230c4,&local_54,&local_50);
      if (iVar3 == 0) {
        fputs("  => OK\n\n",stderr);
      }
      else {
        DirectFBError("IDirectFBSurface::Lock() failed",iVar3);
      }
      (**(code **)(local_58 + 0x10))();
    }
    else {
      DirectFBError("IDirectFBDisplayLayer::GetSurface() failed",iVar3);
    }
  }
  (**(code **)(DAT_000230cc + 0x10))();
  (**(code **)(DAT_000230c8 + 0x10))();
  return 0;
}



/* FUNCTION _INIT_1 @ 00011140 */

void _INIT_1(void)

{
  return;
}



/* FUNCTION entry @ 00011150 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(FUN_000108b8 + 1,in_stack_00000000,&uStack00000004,FUN_000119dc + 1,
                    &DAT_00011a1d,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __gmon_start__ @ 00011198 */

void __gmon_start__(void)

{
  if (DAT_00023084 == 0) {
    DAT_00023084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00023070);
    return;
  }
  return;
}



/* FUNCTION FUN_000111d8 @ 000111d8 */

/* WARNING: Removing unreachable block (ram,0x000111ec) */

void FUN_000111d8(void)

{
  if (DAT_00023084 == 0) {
    DAT_00023084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00023070);
    return;
  }
  return;
}



/* FUNCTION FUN_000111fc @ 000111fc */

/* WARNING: Removing unreachable block (ram,0x00011210) */
/* WARNING: Removing unreachable block (ram,0x0001121a) */

void FUN_000111fc(void)

{
  return;
}



/* FUNCTION FUN_00011220 @ 00011220 */

/* WARNING: Removing unreachable block (ram,0x0001123c) */
/* WARNING: Removing unreachable block (ram,0x00011246) */

void FUN_00011220(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 0001124c */

void _FINI_0(void)

{
  if (DAT_00023088 == '\0') {
    FUN_000111fc();
    DAT_00023088 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011264 */

/* WARNING: Removing unreachable block (ram,0x0001123c) */
/* WARNING: Removing unreachable block (ram,0x00011246) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00011268 @ 00011268 */

void FUN_00011268(void)

{
  char *param2;
  int param3;
  uint uVar1;
  uint *puVar2;
  
  param2 = (char *)__gnu_mcount_nc();
  fprintf(stderr,"\nDirectFB Layer Configuration (version %s)\n\n","1.6.3");
  fprintf(stderr,"Usage: %s [options]\n\n",param2);
  fputs("Options:\n",stderr);
  fputs("   -l,  --layer            <id>              Use the specified layer, default is primary\n"
        ,stderr);
  fputs("   -m,  --mode             <width>x<height>  Change the resolution (pixels)\n",stderr);
  fputs("   -d,  --dest             <width>x<height>  Change the destination resolution (pixels)\n",
        stderr);
  fputs("   -c,  --coord            <x>x<y>           Change the destination coordinates (pixels)\n"
        ,stderr);
  fputs("   -f,  --format           <pixelformat>     Change the pixel format\n",stderr);
  fputs("   -b,  --buffer           <buffermode>      Change the buffer mode (single/video/system)\n"
        ,stderr);
  fputs("   -o,  --opacity          <opacity>         Change the layer\'s opacity (0-255)\n",stderr)
  ;
  fputs("   -L,  --level            <level>           Change the layer\'s level\n",stderr);
  fputs("   -R,  --rotate           <degree>          Change the layer rotation\n",stderr);
  fputs("   -t,  --test-lock                          Get layer surface and Lock() it (read/write)\n"
        ,stderr);
  fputs("   -tr, --test-lock-read                     Get layer surface and Lock() it (read  only)\n"
        ,stderr);
  fputs("   -tw, --test-lock-write                    Get layer surface and Lock() it (write only)\n"
        ,stderr);
  fputs("   -h,  --help                               Show this help message\n",stderr);
  fputs("   -v,  --version                            Print version information\n",stderr);
  fputc(10,stderr);
  fputs("Known pixel formats:\n",stderr);
  for (puVar2 = &DAT_00012848; uVar1 = *puVar2, uVar1 != 0; puVar2 = puVar2 + 2) {
    fprintf(stderr,"   %-10s %2d bits, %d bytes",(char *)puVar2[1],(uVar1 & 0x7fffff) >> 0x11,
            (uVar1 & 0x7fffff) >> 0x14);
    if ((int)(uVar1 << 0xf) < 0) {
      fputs("   ALPHA",stderr);
    }
    if ((int)(uVar1 << 1) < 0) {
      fputs("   INDEXED",stderr);
    }
    if ((uVar1 & 0x3c000000) != 0) {
      uVar1 = (int)((((uVar1 & 0x3fffffff) >> 0x1a) + 4) * 1000) >> 2;
      FUN_000119b4(uVar1);
      fprintf(stderr,"   PLANAR (x%d.%03d)",uVar1 / 1000,param3);
    }
    fputc(10,stderr);
  }
  fputc(10,stderr);
  fputs("Valid buffer modes:\n",stderr);
  fputs("   FRONTONLY     or \'single\'\n",stderr);
  fputs("   BACKVIDEO     or \'video\'\n",stderr);
  fputs("   BACKSYSTEM    or \'system\'\n",stderr);
  fputs("   TRIPLE\n",stderr);
  fputs("   WINDOWS\n",stderr);
  fputc(10,stderr);
  fputs("Specifying neither mode nor format just displays the current configuration.\n",stderr);
  fputc(10,stderr);
  return;
}



/* FUNCTION FUN_00011460 @ 00011460 */

undefined4 FUN_00011460(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *extraout_r2;
  undefined8 uVar4;
  
  uVar4 = __gnu_mcount_nc();
  piVar3 = (int *)((ulonglong)uVar4 >> 0x20);
  iVar1 = __isoc99_sscanf((int)uVar4,&DAT_00012039,piVar3,extraout_r2);
  if (((iVar1 == 2) && (-1 < *piVar3)) && (-1 < *extraout_r2)) {
    uVar2 = 1;
  }
  else {
    fputs("\nInvalid mode specified!\n\n",stderr);
    uVar2 = 0;
  }
  return uVar2;
}



/* FUNCTION FUN_00011726 @ 00011726 */

uint FUN_00011726(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char in_NG;
  
  uVar3 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG != '\0') {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      param_1 = 0;
    }
    if (uVar2 == uVar1) {
      param_1 = (int)uVar3 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00011760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_00011768 + (0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar2))) * 0x10))(0);
    return uVar1;
  }
  uVar2 = uVar2 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
  if ((int)uVar3 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}



/* FUNCTION FUN_000119b4 @ 000119b4 */

void FUN_000119b4(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00011726();
  return;
}



/* FUNCTION FUN_000119dc @ 000119dc */

void FUN_000119dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  _DT_INIT();
  puVar2 = (undefined4 *)0x22eb8;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 2);
  return;
}



/* FUNCTION _DT_FINI @ 00011a38 */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION _mcleanup @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _mcleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_atexit @ 0002400c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00024010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __monstartup @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __monstartup(u_long __lowpc,u_long __highpc)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBCreate @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBCreate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fprintf @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION putchar @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int putchar(int __c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcasecmp @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcasecmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __isoc99_sscanf @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */

void __isoc99_sscanf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBInit @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBInit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputs @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputs(char *__s,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DirectFBError @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */

void DirectFBError(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00024044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION fputc @ 00024048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fputc(int __c,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 0002404c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gnu_mcount_nc @ 00024050 */

/* WARNING: Control flow encountered bad instruction data */

void __gnu_mcount_nc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


