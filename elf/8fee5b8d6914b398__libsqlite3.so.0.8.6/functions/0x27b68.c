// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00025aec、FUN_0001d5c0、strlen、memcpy、memset，操作全局量 LAB_00027bb4、LAB_00027c5a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027b68
// 地址：0x27b68
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

char * FUN_00027b68(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  char *__dest;
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  size_t __n;
  size_t __n_00;
  undefined4 uVar10;
  undefined8 uVar11;
  size_t local_38;
  char *local_2c [2];

  if (param_4 == (undefined4 *)0x0) {
    uVar11 = FUN_00025aec(param_2,param_3);
    local_2c[0] = (char *)FUN_0001d5c0(param_1,(int)((ulonglong)uVar11 >> 0x20),(int)uVar11,
                                       (int)uVar11 >> 0x1f);
    uVar9 = 0;
  }
  else {
    local_2c[0] = (char *)*param_4;
    uVar9 = 0x8000;
  }
  __dest = local_2c[0];
  if (local_2c[0] == (char *)0x0) {
    return (char *)0x0;
  }
  if (param_3 != 0) {
    if (param_2[3] == 0) {
      if (param_2[5] == 0) {
        uVar8 = 0x4000;
        __n = 0xc;
      }
      else {
        uVar8 = 0x2000;
        __n = 0x1c;
      }
    }
    else {
      uVar8 = 0x2000;
      __n = 0x1c;
    }
    if ((int)(param_2[1] << 0x15) < 0) {
      local_38 = 0;
    }
    else if ((char *)param_2[2] == (char *)0x0) {
      local_38 = 0;
    }
    else {
      sVar3 = strlen((char *)param_2[2]);
      local_38 = (sVar3 & 0x3fffffff) + 1;
    }
    memcpy(__dest,param_2,__n);
    goto LAB_00027bb4;
  }
  uVar8 = param_2[1];
  if (((uVar8 & 0x400) == 0) && ((char *)param_2[2] != (char *)0x0)) {
    sVar3 = strlen((char *)param_2[2]);
    local_38 = (sVar3 & 0x3fffffff) + 1;
    sVar3 = local_38;
    if ((uVar8 & 0x4000) == 0) goto LAB_00027c5a;
LAB_00027d04:
    __n_00 = 0xc;
    sVar3 = 0x24;
  }
  else {
    local_38 = 0;
    sVar3 = 0;
    if ((uVar8 & 0x4000) != 0) goto LAB_00027d04;
LAB_00027c5a:
    local_38 = sVar3;
    if ((uVar8 & 0x2000) == 0) {
      pcVar5 = __dest;
      puVar6 = param_2;
      do {
        puVar7 = puVar6 + 4;
        uVar10 = puVar6[1];
        uVar1 = puVar6[2];
        uVar4 = puVar6[3];
        *(undefined4 *)pcVar5 = *puVar6;
        *(undefined4 *)(pcVar5 + 4) = uVar10;
        *(undefined4 *)(pcVar5 + 8) = uVar1;
        *(undefined4 *)(pcVar5 + 0xc) = uVar4;
        pcVar5 = pcVar5 + 0x10;
        puVar6 = puVar7;
      } while (puVar7 != param_2 + 0xc);
      __n = 0x30;
      uVar8 = 0;
      goto LAB_00027bb4;
    }
    __n_00 = 0x1c;
    sVar3 = 0x14;
  }
  memcpy(__dest,param_2,__n_00);
  uVar8 = 0;
  __n = 0x30;
  memset(local_2c[0] + __n_00,0,sVar3);
LAB_00027bb4:
  uVar8 = *(uint *)(__dest + 4) & 0xfffe1fff | uVar9 | uVar8;
  *(uint *)(__dest + 4) = uVar8;
  if (local_38 != 0) {
    *(char **)(__dest + 8) = local_2c[0] + __n;
    memcpy(local_2c[0] + __n,(void *)param_2[2],local_38);
    uVar8 = *(uint *)(__dest + 4);
  }
  if (((param_2[1] | uVar8) & 0x804000) == 0) {
    if ((param_2[1] & 0x800) == 0) {
      uVar1 = FUN_00027d90(param_1,param_2[5],param_3);
      uVar8 = *(uint *)(__dest + 4);
      *(undefined4 *)(__dest + 0x14) = uVar1;
    }
    else {
      uVar1 = FUN_00027e74();
      uVar8 = *(uint *)(__dest + 4);
      *(undefined4 *)(__dest + 0x14) = uVar1;
    }
  }
  if ((uVar8 & 0x6000) == 0) {
    if ((param_2[1] & 0x804000) == 0) {
      if (*__dest == -0x61) {
        *(undefined4 *)(__dest + 0xc) = param_2[3];
      }
      else {
        uVar1 = 0;
        if (param_2[3] != 0) {
          uVar1 = FUN_00027b68(param_1,param_2[3],0);
        }
        *(undefined4 *)(__dest + 0xc) = uVar1;
      }
      uVar1 = 0;
      if (param_2[4] != 0) {
        uVar1 = FUN_00027b68(param_1,param_2[4],0);
      }
      *(undefined4 *)(__dest + 0x10) = uVar1;
      return __dest;
    }
  }
  else {
    iVar2 = FUN_00025aa4(param_2,param_3);
    local_2c[0] = local_2c[0] + iVar2;
    if ((uVar8 & 0x804000) == 0) {
      uVar1 = 0;
      if (param_2[3] != 0) {
        uVar1 = FUN_00027b68(param_1,param_2[3],1,local_2c);
      }
      iVar2 = param_2[4];
      *(undefined4 *)(__dest + 0xc) = uVar1;
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = FUN_00027b68(param_1,iVar2,1,local_2c);
      }
      *(undefined4 *)(__dest + 0x10) = uVar1;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_2c[0];
    }
  }
  return __dest;
}
