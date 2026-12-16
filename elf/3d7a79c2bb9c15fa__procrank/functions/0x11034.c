// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 signal、strcmp、FUN_00011b44、exit、fprintf，使用字符串 "-v"，并访问全局量 DAT_000240d4，根据条件分支处理。
// 名称：FUN_00011034
// 地址：0x11034
// 组件：procrank
// 反编译器：Ghidra 12.2

undefined4 FUN_00011034(int param_1,undefined4 *param_2)

{
  FILE *pFVar1;
  int *piVar2;
  char *pcVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char acStack_164 [256];
  size_t local_64;
  void *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  size_t local_50;
  uint local_4c;
  int local_48;
  int local_44;
  undefined8 local_40;
  undefined8 local_38;
  char local_2d;
  int local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;

  local_2d = '\0';
  local_38 = 0;
  local_40 = 0;
  signal(0xd,(__sighandler_t)0x1);
  DAT_000240d4 = FUN_00011cf0 + 1;
  DAT_000240d0 = -1;
  local_44 = 0;
  for (local_48 = 1; local_48 < param_1; local_48 = local_48 + 1) {
    iVar5 = strcmp((char *)param_2[local_48],"-v");
    if (iVar5 == 0) {
      DAT_000240d4 = FUN_00011c72 + 1;
    }
    else {
      iVar5 = strcmp((char *)param_2[local_48],"-r");
      if (iVar5 == 0) {
        DAT_000240d4 = FUN_00011cb0 + 1;
      }
      else {
        iVar5 = strcmp((char *)param_2[local_48],"-p");
        if (iVar5 == 0) {
          DAT_000240d4 = FUN_00011cf0 + 1;
        }
        else {
          iVar5 = strcmp((char *)param_2[local_48],"-u");
          if (iVar5 == 0) {
            DAT_000240d4 = FUN_00011d30 + 1;
          }
          else {
            iVar5 = strcmp((char *)param_2[local_48],"-s");
            if (iVar5 == 0) {
              DAT_000240d4 = FUN_00011d70 + 1;
            }
            else {
              iVar5 = strcmp((char *)param_2[local_48],"-c");
              if (iVar5 == 0) {
                local_38 = 0;
                local_40 = 0x4000;
              }
              else {
                iVar5 = strcmp((char *)param_2[local_48],"-C");
                if (iVar5 == 0) {
                  local_40 = 0x4000;
                  local_38 = 0x4000;
                }
                else {
                  iVar5 = strcmp((char *)param_2[local_48],"-k");
                  if (iVar5 == 0) {
                    local_40 = 0x200000;
                    local_38 = 0x200000;
                  }
                  else {
                    iVar5 = strcmp((char *)param_2[local_48],"-w");
                    if (iVar5 == 0) {
                      local_44 = 1;
                    }
                    else {
                      iVar5 = strcmp((char *)param_2[local_48],"-W");
                      if (iVar5 == 0) {
                        local_44 = 2;
                      }
                      else {
                        iVar5 = strcmp((char *)param_2[local_48],"-R");
                        if (iVar5 != 0) {
                          iVar5 = strcmp((char *)param_2[local_48],"-h");
                          if (iVar5 == 0) {
                            FUN_00011b44(*param_2);
                    /* WARNING: Subroutine does not return */
                            exit(0);
                          }
                          fprintf(stderr,"Invalid argument \"%s\".\n",(char *)param_2[local_48]);
                          FUN_00011b44(*param_2);
                    /* WARNING: Subroutine does not return */
                          exit(-1);
                        }
                        DAT_000240d0 = -DAT_000240d0;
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
  local_2c = FUN_00011db0(&local_58);
  if (local_2c != 0) {
    fwrite("Error creating kernel interface -- does this kernel have pagemap?\n",1,0x42,stderr);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  local_2c = FUN_00011e68(local_58,&local_60,&local_64);
  if (local_2c != 0) {
    fwrite("Error listing processes.\n",1,0x19,stderr);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  local_54 = calloc(local_64,4);
  pFVar1 = stderr;
  if (local_54 == (void *)0x0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(pFVar1,"calloc: %s",pcVar3);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  for (local_4c = 0; local_4c < local_64; local_4c = local_4c + 1) {
    puVar7 = (undefined4 *)((int)local_54 + local_4c * 4);
    pvVar4 = malloc(0x30);
    *puVar7 = pvVar4;
    pFVar1 = stderr;
    if (*(int *)(local_4c * 4 + (int)local_54) == 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf(pFVar1,"malloc: %s\n",pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    **(undefined4 **)(local_4c * 4 + (int)local_54) = *(undefined4 *)((int)local_60 + local_4c * 4);
    FUN_00012cec(*(int *)(local_4c * 4 + (int)local_54) + 4);
    local_2c = FUN_0001208c(local_58,*(undefined4 *)(local_4c * 4 + (int)local_60),&local_5c);
    if (local_2c == 0) {
      if (local_44 == 2) {
        local_2c = FUN_00012442(local_5c,0,1);
      }
      else if (local_44 < 3) {
        if (local_44 == 0) {
          local_2c = FUN_0001216c(local_5c,*(int *)(local_4c * 4 + (int)local_54) + 4,
                                  (undefined4)local_40,local_40._4_4_,(undefined4)local_38,
                                  local_38._4_4_);
        }
        else if (local_44 == 1) {
          local_2c = FUN_00012442(local_5c,*(int *)(local_4c * 4 + (int)local_54) + 4,0);
        }
      }
      if (local_2c != 0) {
        fprintf(stderr,"warning: could not read usage for %d\n",
                *(int *)(local_4c * 4 + (int)local_60));
      }
      if ((local_44 != 2) && (*(int *)(*(int *)(local_4c * 4 + (int)local_54) + 0x14) != 0)) {
        local_2d = '\x01';
      }
      FUN_0001258c(local_5c);
    }
    else {
      fprintf(stderr,"warning: could not create process interface for %d\n",
              *(int *)(local_4c * 4 + (int)local_60));
    }
  }
  free(local_60);
  if (local_44 == 2) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  local_50 = 0;
  for (local_4c = 0; local_4c < local_64; local_4c = local_4c + 1) {
    if (*(int *)(*(int *)(local_4c * 4 + (int)local_54) + 4) == 0) {
      free(*(void **)(local_4c * 4 + (int)local_54));
    }
    else {
      *(undefined4 *)(local_50 * 4 + (int)local_54) = *(undefined4 *)((int)local_54 + local_4c * 4);
      local_50 = local_50 + 1;
    }
  }
  local_64 = local_50;
  qsort(local_54,local_50,4,DAT_000240d4);
  printf("%5s  ","PID");
  if (local_44 == 0) {
    printf("%8s  %7s  %7s  %7s  ","Vss","Rss","Pss","Uss");
    if (local_2d != '\0') {
      printf("%7s  ","Swap");
    }
  }
  else {
    printf("%s  %7s  %7s  ","WRss","WPss","WUss");
    if (local_2d != '\0') {
      printf("%7s  ","WSwap");
    }
  }
  puts("cmdline");
  local_18 = 0;
  local_20 = 0;
  local_28 = 0;
  for (local_4c = 0; local_4c < local_64; local_4c = local_4c + 1) {
    iVar5 = FUN_00011b78(**(undefined4 **)(local_4c * 4 + (int)local_54),acStack_164,0x100);
    if (iVar5 < 0) {
      free(*(void **)(local_4c * 4 + (int)local_54));
    }
    else {
      uVar6 = *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0xc);
      local_18 = CONCAT44(local_18._4_4_ + CARRY4(uVar6,(uint)local_18),uVar6 + (uint)local_18);
      uVar6 = *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0x10);
      local_20 = CONCAT44(local_20._4_4_ + CARRY4(uVar6,(uint)local_20),uVar6 + (uint)local_20);
      uVar6 = *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0x14);
      local_28 = CONCAT44(local_28._4_4_ + (uint)CARRY4(uVar6,(uint)local_28),uVar6 + (uint)local_28
                         );
      printf("%5d  ",**(int **)(local_4c * 4 + (int)local_54));
      if (local_44 == 0) {
        printf("%7zuK  %6zuK  %6zuK  %6zuK  ",
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 4) >> 10,
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 8) >> 10,
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0xc) >> 10,
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0x10) >> 10);
      }
      else {
        printf("%6zuK  %6zuK  %6zuK  ",*(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 8) >> 10,
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0xc) >> 10,
               *(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0x10) >> 10);
      }
      if (local_2d != '\0') {
        printf("%6zuK  ",*(uint *)(*(int *)(local_4c * 4 + (int)local_54) + 0x14) >> 10);
      }
      puts(acStack_164);
      free(*(void **)(local_4c * 4 + (int)local_54));
    }
  }
  free(local_54);
  printf("%5s  ","");
  if (local_44 == 0) {
    printf("%8s  %7s  %7s  %7s  ","","","------","------");
  }
  else {
    printf("%7s  %7s  %7s  ","","------","------");
  }
  if (local_2d != '\0') {
    printf("%7s  ","------");
  }
  puts("------");
  printf("%5s  ","");
  if (local_44 == 0) {
    printf("%8s  %7s  %6lluK  %6lluK  ","","",
           CONCAT44(local_18._4_4_ >> 10,(uint)local_18 >> 10 | local_18._4_4_ << 0x16),
           CONCAT44(local_20._4_4_ >> 10,(uint)local_20 >> 10 | local_20._4_4_ << 0x16));
  }
  else {
    printf("%7s  %6lluK  %lluK  ","",
           CONCAT44(local_18._4_4_ >> 10,(uint)local_18 >> 10 | local_18._4_4_ << 0x16),
           CONCAT44(local_20._4_4_ >> 10,(uint)local_20 >> 10 | local_20._4_4_ << 0x16));
  }
  if (local_2d != '\0') {
    printf("%6lluK  ",local_28);
  }
  puts("TOTAL");
  putchar(10);
  FUN_00010dc8();
  return 0;
}
