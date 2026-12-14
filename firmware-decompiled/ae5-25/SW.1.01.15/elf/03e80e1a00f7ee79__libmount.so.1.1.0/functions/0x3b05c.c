// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00038f9c、open64、__errno_location，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_0003b05c
// 地址：0x3b05c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003b05c(char *param_1)

{
  FILE *pFVar1;
  char *__file;
  int __fd;
  int *piVar2;
  int iVar3;
  uint uVar4;
  __pid_t _Var5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  uint local_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  stat64 local_90;

  pFVar1 = stderr;
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) ||
     (__file = *(char **)(param_1 + 0x80), __file == (char *)0x0)) {
    return -0x16;
  }
  if ((int)(DAT_00058af4 << 0x1b) < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
    FUN_00038f9c(param_1,"device setup requested");
    __file = *(char **)(param_1 + 0x80);
  }
  if ((*(uint *)(param_1 + 0xdc) & 1) == 0) {
    __fd = open64(__file,0x80002);
    if (__fd < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0xd && *piVar2 != 0x1e) {
LAB_0003b536:
        pFVar1 = stderr;
        if ((int)(DAT_00058af4 << 0x1b) < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
          FUN_00038f9c(param_1,"open backing file failed: %m");
        }
        return -*piVar2;
      }
      __fd = open64(*(char **)(param_1 + 0x80),0);
      iVar8 = 0;
      if (__fd < 0) goto LAB_0003b536;
    }
    else {
      piVar2 = __errno_location();
      iVar8 = 2;
    }
  }
  else {
    __fd = open64(__file,0x80000);
    if (__fd < 0) {
      piVar2 = __errno_location();
      goto LAB_0003b536;
    }
    piVar2 = __errno_location();
    iVar8 = 0;
  }
  pFVar1 = stderr;
  if ((int)(DAT_00058af4 << 0x1b) < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
    FUN_00038f9c(param_1,"backing file open: OK");
  }
  pFVar1 = stderr;
  iVar3 = *(int *)(param_1 + 0x84);
  if ((iVar3 != -1) && (*(int *)(param_1 + 0x88) != iVar8)) {
    if ((int)(DAT_00058af4 << 0x1b) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"closing already open device (mode mismatch)");
      iVar3 = *(int *)(param_1 + 0x84);
    }
    close(iVar3);
    param_1[0x84] = -1;
    param_1[0x85] = -1;
    param_1[0x86] = -1;
    param_1[0x87] = -1;
    param_1[0x88] = '\0';
    param_1[0x89] = '\0';
    param_1[0x8a] = '\0';
    param_1[0x8b] = '\0';
  }
  if (iVar8 == 0) {
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 1;
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 1;
  }
  else {
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xfffffffe | 2;
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffe;
  }
  iVar8 = 0x11;
  while( true ) {
    *piVar2 = 0;
    iVar3 = FUN_0003972c(param_1);
    pFVar1 = stderr;
    if (-1 < iVar3) break;
    iVar7 = *piVar2;
    if (((param_1[0x9c] & 8U) == 0) || (iVar7 != 0xd && iVar7 != 2)) goto LAB_0003b160;
    local_90.st_dev._0_4_ = 0;
    local_90.st_dev._4_4_ = 25000000;
    nanosleep((timespec *)&local_90,(timespec *)0x0);
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) goto code_r0x0003b15c;
  }
  if ((int)(DAT_00058af4 << 0x1b) < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
    FUN_00038f9c(param_1,"device open: OK");
    uVar4 = DAT_00058af4 & 0x10;
    iVar8 = ioctl(iVar3,0x4c00,__fd);
    pFVar1 = stderr;
    if (-1 < iVar8) {
      if (uVar4 == 0) goto LAB_0003b1b6;
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"LOOP_SET_FD: OK");
      if (*(int *)(param_1 + 0x90) != 0 || *(int *)(param_1 + 0x94) != 0) goto LAB_0003b506;
      goto LAB_0003b1c2;
    }
    iVar8 = *piVar2;
    iVar7 = -iVar8;
    if (uVar4 != 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"LOOP_SET_FD failed: %m");
    }
LAB_0003b38a:
    close(__fd);
    if (iVar7 != -0x10) {
LAB_0003b522:
      ioctl(iVar3,0x4c01,0);
    }
    if (iVar8 == 0) goto LAB_0003b168;
  }
  else {
    iVar8 = ioctl(iVar3,0x4c00,__fd);
    if (iVar8 < 0) {
      iVar8 = *piVar2;
      iVar7 = -iVar8;
      goto LAB_0003b38a;
    }
LAB_0003b1b6:
    if (*(int *)(param_1 + 0x90) == 0 && *(int *)(param_1 + 0x94) == 0) {
LAB_0003b1c2:
      while( true ) {
        iVar8 = ioctl(iVar3,0x4c04,param_1 + 0xa8);
        pFVar1 = stderr;
        if (iVar8 == 0) break;
        iVar8 = *piVar2;
        if (iVar8 != 0xb) {
          iVar7 = -iVar8;
          if ((int)(DAT_00058af4 << 0x1b) < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
            FUN_00038f9c(param_1,"LOOP_SET_STATUS64 failed: %m");
          }
          goto LAB_0003b38a;
        }
        local_90.st_dev._0_4_ = 0;
        local_90.st_dev._4_4_ = 250000000;
        nanosleep((timespec *)&local_90,(timespec *)0x0);
      }
      if ((int)(DAT_00058af4 << 0x1b) < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
        FUN_00038f9c(param_1,"LOOP_SET_STATUS64: OK");
      }
      if ((*(int *)(param_1 + 0xc4) == 0 && *(int *)(param_1 + 0xc0) == 0) &&
         (*(int *)(param_1 + 0xcc) == 0 && *(int *)(param_1 + 200) == 0)) goto LAB_0003b218;
      iVar8 = __fxstat64(3,__fd,&local_90);
      pFVar1 = stderr;
      if (iVar8 != 0) {
        if ((int)(DAT_00058af4 << 0x1d) < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
          FUN_00038f9c(param_1,"failed to fstat backing file");
        }
        goto LAB_0003b582;
      }
      if ((local_90.st_mode & 0xf000) == 0x6000) {
        iVar8 = FUN_00032084(__fd,&local_98);
        pFVar1 = stderr;
        if (iVar8 != 0) {
          if ((int)(DAT_00058af4 << 0x1d) < 0) {
            _Var5 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
            FUN_00038f9c(param_1,"failed to determine device size");
          }
          goto LAB_0003b582;
        }
      }
      else {
        local_98 = (uint)local_90.st_size;
        uStack_94 = local_90.st_size._4_4_;
      }
      pFVar1 = stderr;
      if (local_98 != 0 || uStack_94 != 0) {
        uVar4 = *(uint *)(param_1 + 0xc0);
        uVar6 = *(uint *)(param_1 + 0xc4);
        bVar9 = uStack_94 <= uVar6;
        if (uVar6 == uStack_94) {
          bVar9 = local_98 <= uVar4;
        }
        if (!bVar9) {
          if (uVar4 != 0 || uVar6 != 0) {
            bVar9 = local_98 < uVar4;
            local_98 = local_98 - uVar4;
            uStack_94 = (uStack_94 - uVar6) - (uint)bVar9;
          }
          uVar4 = *(uint *)(param_1 + 200);
          uVar6 = *(uint *)(param_1 + 0xcc);
          if (uVar4 != 0 || uVar6 != 0) {
            bVar9 = uStack_94 <= uVar6;
            if (uVar6 == uStack_94) {
              bVar9 = local_98 <= uVar4;
            }
            if (!bVar9) {
              local_98 = uVar4;
              uStack_94 = uVar6;
            }
          }
          iVar8 = FUN_0003972c(param_1);
          pFVar1 = stderr;
          if (iVar8 < 0) {
            if ((int)(DAT_00058af4 << 0x1d) < 0) {
              _Var5 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
              FUN_00038f9c(param_1,"failed to get loop FD");
            }
LAB_0003b582:
            iVar8 = *piVar2;
LAB_0003b586:
            iVar7 = -iVar8;
            if (iVar8 == 0) goto LAB_0003b218;
            close(__fd);
            if (iVar7 == -0x10) goto LAB_0003b168;
          }
          else {
            iVar7 = FUN_00032084(iVar8,&local_a0);
            pFVar1 = stderr;
            if (iVar7 != 0) {
              if ((int)(DAT_00058af4 << 0x1d) < 0) {
                _Var5 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
                FUN_00038f9c(param_1,"failed to determine loopdev size");
              }
              goto LAB_0003b582;
            }
            if ((local_98 & 0x1ff) != 0) {
              if ((int)(DAT_00058af4 << 0x1d) < 0) {
                _Var5 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
                FUN_00038f9c(param_1,"expected size misaligned to 512-byte sectors");
              }
              local_98 = local_98 & 0xfffffe00;
            }
            pFVar1 = stderr;
            if (uStack_9c == uStack_94 && local_a0 == local_98) goto LAB_0003b218;
            if ((int)(DAT_00058af4 << 0x1d) < 0) {
              _Var5 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
              FUN_00038f9c(param_1,"warning: loopdev and expected size mismatch (%ju/%ju)",local_a0,
                           uStack_9c,CONCAT44(uStack_94,local_98));
            }
            iVar7 = FUN_0003adc8(param_1);
            if (iVar7 == 0) {
              iVar8 = FUN_00032084(iVar8,&local_a0);
              if (iVar8 == 0) {
                if (uStack_94 == uStack_9c && local_98 == local_a0) goto LAB_0003b218;
                *piVar2 = 0x22;
                pFVar1 = stderr;
                if (-1 < (int)(DAT_00058af4 << 0x1d)) goto LAB_0003b36e;
                _Var5 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
                FUN_00038f9c(param_1,"failed to set loopdev size, size: %ju, expected: %ju",local_a0
                             ,uStack_9c,local_98);
              }
              goto LAB_0003b582;
            }
            iVar8 = *piVar2;
            if (iVar8 != 0x16 && iVar8 != 0x19) goto LAB_0003b586;
            *piVar2 = 0x22;
LAB_0003b36e:
            iVar7 = -0x22;
            close(__fd);
          }
          ioctl(iVar3,0x4c01,0);
          goto LAB_0003b168;
        }
      }
      if ((int)(DAT_00058af4 << 0x1d) < 0) {
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","CXT");
        FUN_00038f9c(param_1,"failed to determine expected size");
      }
LAB_0003b218:
      close(__fd);
      memset(param_1 + 0xa8,0,0xe8);
      param_1[0x9c] = param_1[0x9c] & 0xfa;
      pFVar1 = stderr;
      if ((DAT_00058af4 & 0x10) == 0) {
        return 0;
      }
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"success [rc=0]");
      return 0;
    }
LAB_0003b506:
    iVar7 = FUN_0003af80(param_1);
    if (-1 < iVar7) goto LAB_0003b1c2;
    iVar8 = -iVar7;
    close(__fd);
    if (iVar7 != -0x10) goto LAB_0003b522;
  }
  *piVar2 = iVar8;
LAB_0003b168:
  pFVar1 = stderr;
  if ((int)(DAT_00058af4 << 0x1b) < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
    FUN_00038f9c(param_1,"failed [rc=%d]",iVar7);
    return iVar7;
  }
  return iVar7;
code_r0x0003b15c:
  iVar7 = *piVar2;
LAB_0003b160:
  iVar7 = -iVar7;
  close(__fd);
  goto LAB_0003b168;
}
