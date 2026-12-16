// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __android_log_print、FUN_00010c14、FUN_00010e70、FUN_00011fcc、close，使用字符串 "PFC_NVM"，并访问全局量 LAB_0001109e，根据条件分支处理。
// 名称：FUN_00010e8c
// 地址：0x10e8c
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00010e8c(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  void *__s;
  size_t sVar3;
  ssize_t sVar4;
  int iVar5;
  int iVar6;
  void *__src;
  undefined4 uVar7;
  undefined4 uVar8;
  void *__s_00;
  uint uVar9;
  __off64_t _Var10;
  uint uVar11;
  int local_128;
  int local_124;
  int local_120;
  undefined8 local_11c;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [48];
  uint local_60;
  int iStack_5c;

  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_10c = 0;
  local_110 = 0;
  local_cc = 0;
  local_11c = 0;
  local_d0 = 0;
  local_dc = 0;
  local_120 = 0;
  local_9c = 0;
  local_fc = 0;
  local_f4 = 0;
  local_ec = 0;
  local_e4 = 0;
  uStack_d8 = 0;
  local_bc = 0;
  local_b4 = 0;
  local_ac = 0;
  local_a4 = 0;
  uStack_98 = 0;
  uStack_108 = uStack_114;
  uStack_f8 = uStack_114;
  uStack_f0 = uStack_114;
  uStack_e8 = uStack_114;
  uStack_e0 = uStack_114;
  uStack_d4 = uStack_114;
  uStack_c8 = uStack_114;
  uStack_c4 = uStack_104;
  uStack_c0 = uStack_100;
  uStack_b8 = uStack_114;
  uStack_b0 = uStack_114;
  uStack_a8 = uStack_114;
  uStack_a0 = uStack_114;
  uStack_94 = uStack_114;
  if ((0x7ff < param_3 - 1) || (param_2 == (void *)0x0)) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file parameter error!\n",0x255);
    return 0xfffffffd;
  }
  FUN_00010c14(param_1,&local_110);
  iVar2 = FUN_00010e70(&local_110,&local_128);
  if (iVar2 != 0) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file: %s is not exist!\n",0x2a9,&local_110);
    return 0xfffffff7;
  }
  uVar9 = param_3 + 0x10;
  iVar2 = FUN_00011fcc(local_128,auStack_90);
  if (iVar2 != 0) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) get fstat error!\n",0x261);
    close(local_128);
    return 0xfffffff8;
  }
  VectorShiftRight(CONCAT44(uVar9,uVar9),0x20);
  if ((int)(-(uint)(uVar9 < local_60) - iStack_5c) < 0 !=
      (SBORROW4(0,iStack_5c) != SBORROW4(-iStack_5c,(uint)(uVar9 < local_60)))) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file size %d is overflow!\n",0x269,local_60);
    close(local_128);
    return 0xfffffffd;
  }
  if (iStack_5c < (int)(uint)(local_60 < uVar9)) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file size %d is underflow, re-size!\n",0x271,
                        local_60);
    uVar11 = local_60 - 0x10;
  }
  else {
    uVar11 = uVar9;
  }
  __s_00 = (void *)0x0;
  __android_log_print(3,"PFC_NVM","[NFS] read from 0 ~ %d\n",uVar11);
  _Var10 = lseek64(local_128,0x10,0);
  if (_Var10 < 0) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek %d error!\n",0x27a,0x10);
    close(local_128);
    return 0xfffffff9;
  }
  __s = malloc(0x800);
  if (__s == (void *)0x0) {
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) malloc fail!\n",0x283);
    close(local_128);
    return 0xfffffffa;
  }
  memset(__s,0,0x800);
  sVar3 = read(local_128,__s,param_3);
  if (sVar3 == param_3) {
    iVar2 = FUN_00010ba0(__s,param_3);
    uVar11 = 0;
    _Var10 = lseek64(local_128,0,0);
    if (_Var10 < 0) {
      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek 0 error!\n",0x297);
LAB_0001109e:
      close(local_128);
      uVar7 = 0xfffffff9;
      goto LAB_00011140;
    }
    sVar4 = read(local_128,&local_120,4);
    iVar1 = local_120;
    if (sVar4 != 4) {
      uVar7 = 0x2a0;
      goto LAB_0001105a;
    }
    FUN_00010c98(param_1,&local_d0);
    iVar5 = FUN_00010e70(&local_d0,&local_124);
    if (iVar5 != 0) {
      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file: %s is not exist!\n",0x2f0,&local_d0);
      close(local_128);
      uVar7 = 0xfffffff7;
      goto LAB_00011140;
    }
    iVar5 = FUN_00011fcc(local_124,auStack_90);
    if (iVar5 == 0) {
      if ((int)(-(uint)(uVar9 < local_60) - iStack_5c) < 0 ==
          (SBORROW4(0,iStack_5c) != SBORROW4(-iStack_5c,(uint)(uVar9 < local_60)))) {
        if (iStack_5c < (int)(uint)(local_60 < uVar9)) {
          uVar11 = local_60;
          __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file size %d is underflow, re-size!\n",
                              0x2c8,local_60);
          uVar9 = local_60 - 0x10;
        }
        __android_log_print(3,"PFC_NVM","[NFS] read from 0 ~ %d\n",uVar9,uVar11);
        _Var10 = lseek64(local_124,0x10,0);
        if (-1 < _Var10) {
          __s_00 = malloc(0x800);
          if (__s_00 == (void *)0x0) {
            uVar7 = 0xfffffffa;
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) malloc fail!\n",0x2db);
            close(local_128);
            close(local_124);
            goto LAB_00011140;
          }
          memset(__s_00,0,0x800);
          sVar3 = read(local_124,__s_00,param_3);
          if (sVar3 == param_3) {
            iVar6 = FUN_00010ba0(__s_00,param_3);
            iVar5 = iVar6;
            __android_log_print(3,"PFC_NVM",
                                "[NVM] dOriCksum: 0x%x, dFileCksum: 0x%x, dBkpFileCksum: 0x%x\n",
                                iVar1,iVar2,iVar6);
            if (iVar2 == iVar1) {
              if (iVar6 != iVar2) {
                uVar7 = 0;
                _Var10 = lseek64(local_124,0x10,0);
                if (_Var10 < 0) {
                  uVar7 = 0x31a;
                  goto LAB_000112b6;
                }
                sVar3 = write(local_124,__s,param_3);
                if (sVar3 != param_3) {
                  uVar8 = 0x324;
                  goto LAB_000112d6;
                }
LAB_000113f6:
                fsync(local_124);
              }
              __src = __s;
LAB_000112fc:
              memcpy(param_2,__src,param_3);
              free(__s);
              free(__s_00);
              close(local_128);
              close(local_124);
              return 0;
            }
            if (iVar6 == iVar1) {
              uVar7 = 0;
              _Var10 = lseek64(local_128,0x10,0);
              if (_Var10 < 0) {
                uVar7 = 0x301;
LAB_000112b6:
                __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek %d error!\n",uVar7,0x10,
                                    iVar5);
LAB_00011390:
                close(local_128);
                local_128 = local_124;
                goto LAB_0001109e;
              }
              sVar3 = write(local_128,__s_00,param_3);
              if (sVar3 == param_3) {
                fsync(local_128);
                __src = __s_00;
                goto LAB_000112fc;
              }
              uVar8 = 0x30b;
            }
            else {
              local_11c = 0;
              uStack_114 = 0;
              uVar7 = 0;
              local_120 = iVar2;
              _Var10 = lseek64(local_128,0,0);
              if (_Var10 < 0) {
                __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek 0 error!\n",0x336,uVar7,
                                    iVar5);
                goto LAB_00011390;
              }
              sVar4 = write(local_128,&local_120,0x10);
              if (sVar4 == 0x10) {
                fsync(local_128);
                uVar7 = 0;
                _Var10 = lseek64(local_124,0x10,0);
                if (_Var10 < 0) {
                  uVar7 = 0x34c;
                  goto LAB_000112b6;
                }
                sVar3 = write(local_124,__s,param_3);
                if (sVar3 == param_3) goto LAB_000113f6;
                uVar8 = 0x356;
              }
              else {
                uVar8 = 0x340;
              }
            }
LAB_000112d6:
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file write error!\n",uVar8,uVar7,iVar5);
            close(local_128);
            close(local_124);
            uVar7 = 0xffffffff;
            goto LAB_00011140;
          }
          __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file read error!\n",0x2e6);
          close(local_128);
          local_128 = local_124;
          goto LAB_00011064;
        }
        uVar7 = 0xfffffff9;
        __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek 0 error!\n",0x2d1);
        close(local_128);
        close(local_124);
      }
      else {
        uVar7 = 0xfffffffd;
        __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file size %d is overflow!\n",0x2bf,local_60)
        ;
        close(local_128);
        close(local_124);
      }
    }
    else {
      uVar7 = 0xfffffff8;
      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) get fstat error!\n",0x2b6);
      close(local_128);
      close(local_124);
    }
    __s_00 = (void *)0x0;
  }
  else {
    uVar7 = 0x28d;
LAB_0001105a:
    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file read error!\n",uVar7);
LAB_00011064:
    close(local_128);
    uVar7 = 0xfffffffe;
  }
LAB_00011140:
  free(__s);
  if (__s_00 != (void *)0x0) {
    free(__s_00);
  }
  return uVar7;
}
