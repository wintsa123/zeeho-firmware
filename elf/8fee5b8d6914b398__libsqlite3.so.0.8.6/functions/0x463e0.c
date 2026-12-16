// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001be34、FUN_00032260、FUN_00040854、memcpy、FUN_0007d338，操作全局量 LAB_0004652c、LAB_000464dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000463e0
// 地址：0x463e0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000463e0(int param_1,uint param_2,size_t param_3,void *param_4,uint param_5)

{
  byte bVar1;
  void *__s;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  int iVar7;
  size_t __n;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  void *local_44;
  size_t local_3c;
  uint local_30;
  int local_2c [2];

  puVar10 = *(undefined4 **)(param_1 + 4);
  iVar7 = *(int *)(param_1 + (*(char *)(param_1 + 0x44) + 0x1e) * 4);
  FUN_0001be34();
  iVar8 = *(int *)(param_1 + 0x18);
  uVar2 = (uint)*(ushort *)(param_1 + 0x20);
  if (puVar10[9] - uVar2 < (uint)(iVar8 - *(int *)(iVar7 + 0x38))) {
    iVar7 = FUN_00032260(0xf503);
    return iVar7;
  }
  if (param_2 < uVar2) {
    if (uVar2 < param_2 + param_3) {
      __n = (param_2 - uVar2) + param_3;
      bVar11 = __n != 0;
      param_3 = uVar2 - param_2;
      if (-1 < (int)(param_5 << 0x1f)) goto LAB_0004652c;
LAB_000464dc:
      iVar7 = FUN_00040854(*(undefined4 *)(iVar7 + 0x48));
      if (iVar7 != 0) {
        return iVar7;
      }
      memcpy((void *)(param_2 + iVar8),param_4,param_3);
    }
    else {
      bVar11 = false;
      __n = 0;
      if ((int)(param_5 << 0x1f) < 0) goto LAB_000464dc;
LAB_0004652c:
      memcpy(param_4,(void *)(param_2 + iVar8),param_3);
    }
    param_2 = 0;
    local_44 = (void *)((int)param_4 + param_3);
  }
  else {
    bVar11 = param_3 != 0;
    param_2 = param_2 - uVar2;
    __n = param_3;
    local_44 = param_4;
  }
  if (!bVar11) {
    return 0;
  }
  uVar2 = *(uint *)(iVar8 + (uint)*(ushort *)(param_1 + 0x20));
  uVar9 = puVar10[9] - 4;
  local_30 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
  if (param_5 == 2) {
    uVar12 = CONCAT44(param_2,(uint)*(byte *)(param_1 + 0x40)) & 0xffffffff00000004;
    if ((*(byte *)(param_1 + 0x40) & 4) == 0) goto LAB_0004646c;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x40);
    if ((bVar1 & 4) == 0) {
      uVar13 = FUN_0007d338((*(int *)(param_1 + 0x1c) + -1 + uVar9) -
                            (uint)*(ushort *)(param_1 + 0x20),uVar9);
      iVar7 = (int)uVar13;
      if (*(int *)(param_1 + 0x38) < iVar7) {
        __s = (void *)FUN_0001d348(*(undefined4 *)(param_1 + 0xc),(int)((ulonglong)uVar13 >> 0x20),
                                   iVar7 << 3,bVar1 & 4);
        if (__s == (void *)0x0) {
          return 7;
        }
        *(void **)(param_1 + 0xc) = __s;
        *(int *)(param_1 + 0x38) = iVar7 << 1;
      }
      else {
        __s = *(void **)(param_1 + 0xc);
      }
      memset(__s,0,iVar7 << 2);
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) | 4;
    }
  }
  uVar12 = FUN_0007d594(param_2,uVar9);
  uVar2 = *(uint *)(*(int *)(param_1 + 0xc) + (int)uVar12 * 4);
  if (uVar2 == 0) {
    uVar12 = (ulonglong)param_2 << 0x20;
  }
  else {
    local_30 = uVar2;
  }
LAB_0004646c:
  uVar2 = (uint)(uVar12 >> 0x20);
  iVar7 = (int)uVar12 << 2;
  do {
    if (local_30 == 0) {
      if (__n == 0) {
        return 0;
      }
      iVar7 = FUN_00032260(0xf5a0);
      return iVar7;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x40) << 0x1d) < 0) {
      *(uint *)(*(int *)(param_1 + 0xc) + iVar7) = local_30;
    }
    if (uVar2 < uVar9) {
      if (uVar9 < __n + uVar2) {
        local_3c = (uVar2 - uVar9) + __n;
        __n = uVar9 - uVar2;
        if (local_3c == 0) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
      }
      else {
        bVar6 = false;
        local_3c = 0;
      }
      if ((param_5 & 1) == 0) {
        iVar8 = FUN_00042288(*puVar10,local_30,local_2c,2);
        iVar4 = local_2c[0];
        if (iVar8 != 0) {
          return iVar8;
        }
        uVar3 = **(uint **)(local_2c[0] + 4);
        local_30 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
        memcpy(local_44,(void *)(uVar2 + 4 + (int)*(uint **)(local_2c[0] + 4)),__n);
        iVar8 = 0;
LAB_000465d6:
        FUN_0004264c(iVar4);
      }
      else {
        iVar8 = FUN_00042288(*puVar10,local_30,local_2c,0);
        if (iVar8 != 0) {
          return iVar8;
        }
        puVar5 = *(uint **)(local_2c[0] + 4);
        uVar3 = *puVar5;
        local_30 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
        iVar8 = FUN_00040854();
        if (iVar8 == 0) {
          memcpy((void *)(uVar2 + 4 + (int)puVar5),local_44,__n);
          iVar4 = local_2c[0];
        }
        else {
          bVar6 = false;
          iVar4 = local_2c[0];
        }
        local_2c[0] = iVar4;
        if (iVar4 != 0) goto LAB_000465d6;
      }
      uVar2 = 0;
      local_44 = (void *)((int)local_44 + __n);
    }
    else {
      uVar3 = *(uint *)(*(int *)(param_1 + 0xc) + iVar7 + 4);
      if (uVar3 == 0) {
        iVar8 = FUN_000429e0(puVar10,local_30,0,&local_30);
        bVar6 = iVar8 == 0;
      }
      else {
        iVar8 = 0;
        local_30 = uVar3;
        bVar6 = bVar11;
      }
      uVar2 = uVar2 - uVar9;
      local_3c = __n;
      if (__n == 0) {
        bVar6 = false;
      }
    }
    iVar7 = iVar7 + 4;
    __n = local_3c;
    if (!bVar6) {
      return iVar8;
    }
  } while( true );
}
