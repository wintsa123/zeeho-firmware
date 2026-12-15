// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00066de4、memcmp、FUN_0002a9b4、memset、FUN_00019a6c，操作全局量 LAB_00067572、LAB_000674b2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00067378
// 地址：0x67378
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00067378(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  size_t __n;
  uint uVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  uint uVar11;
  size_t sVar12;
  int iVar13;
  uint local_30;
  int local_2c;

  iVar9 = param_1[0x1a];
  uVar11 = param_1[0x18];
  iVar4 = param_1[0x1b];
  iVar8 = iVar9 + 1;
  iVar6 = *param_1;
  uVar3 = *(undefined4 *)(iVar6 + 0xc);
  if (iVar8 < iVar4) {
    iVar6 = param_1[0x1c];
  }
  param_1[0x1a] = iVar8;
  if (iVar8 < iVar4) {
    iVar6 = iVar6 + iVar9 * 0x10;
  }
  param_1[0x18] = uVar11 + 1;
  param_1[0x19] = param_1[0x19] + (uint)(0xfffffffe < uVar11);
  if (iVar8 < iVar4) {
    do {
      piVar1 = (int *)(iVar6 + 0x10);
      piVar2 = (int *)(iVar6 + 0x14);
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + 0x10;
      if ((int)(uint)(*piVar1 == 0) <= *piVar2) {
        return 0;
      }
      param_1[0x1a] = iVar8;
    } while (iVar8 != iVar4);
  }
  iVar4 = FUN_00066de4(uVar3,param_1 + 1);
  if (iVar4 != 100) {
    param_1[0x16] = 1;
    return iVar4;
  }
  if ((void *)param_1[0x13] != (void *)0x0) {
    sVar12 = param_1[0xc];
    sVar10 = param_1[0x14];
    __n = sVar12;
    if ((int)sVar10 <= (int)sVar12) {
      __n = sVar10;
    }
    iVar4 = memcmp((void *)param_1[0x13],(void *)param_1[0xb],__n);
    if ((iVar4 < 0) || ((int)sVar10 < (int)sVar12 && iVar4 == 0)) {
      param_1[0x16] = 1;
      return 0;
    }
  }
  iVar4 = param_1[0x1b];
  iVar6 = param_1[0xe];
  iVar8 = param_1[0xd];
  if (iVar4 < 2) {
    iVar4 = FUN_0002a9b4(param_1 + 0x1b,param_1 + 0x1c,2);
    if (iVar4 != 0) {
      return 7;
    }
    iVar4 = param_1[0x1b];
  }
  memset((void *)param_1[0x1c],0,iVar4 << 4);
  if (0 < iVar6) {
    local_30 = 0;
    local_2c = 0;
    iVar4 = FUN_00019a6c(iVar8,&local_30);
    while( true ) {
      puVar5 = (uint *)param_1[0x1c];
      uVar11 = *puVar5;
      *puVar5 = uVar11 + 1;
      puVar5[1] = puVar5[1] + (uint)(0xfffffffe < uVar11);
      if (iVar6 <= iVar4) break;
      local_30 = 0;
      local_2c = 0;
      iVar9 = FUN_00019a6c(iVar8 + iVar4,&local_30);
      iVar4 = iVar4 + iVar9;
      if (local_2c < (int)(uint)(local_30 < 2)) {
        if (local_30 != 0 || local_2c != 0) {
          if (local_2c == 0 && local_30 == 1) goto LAB_00067572;
          iVar9 = param_1[0x1c];
          uVar7 = *(uint *)(iVar9 + 0x18);
          uVar11 = *(uint *)(iVar9 + 8);
          *(uint *)(iVar9 + 0x18) = uVar7 + 1;
          *(uint *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + (uint)(0xfffffffe < uVar7);
          *(uint *)(iVar9 + 8) = uVar11 + 1;
          *(uint *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + (uint)(0xfffffffe < uVar11);
          if (iVar4 < iVar6) goto LAB_000674b2;
          break;
        }
      }
      else {
        iVar9 = param_1[0x1c];
        uVar7 = *(uint *)(iVar9 + 0x10);
        uVar11 = *(uint *)(iVar9 + 0x18);
        *(uint *)(iVar9 + 0x10) = uVar7 + 1;
        *(uint *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (uint)(0xfffffffe < uVar7);
        uVar7 = *(uint *)(iVar9 + 8);
        *(uint *)(iVar9 + 0x18) = uVar11 + 1;
        *(uint *)(iVar9 + 0x1c) = *(int *)(iVar9 + 0x1c) + (uint)(0xfffffffe < uVar11);
        *(uint *)(iVar9 + 8) = uVar7 + 1;
        *(uint *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + (uint)(0xfffffffe < uVar7);
        if (iVar6 <= iVar4) break;
LAB_000674b2:
        local_30 = 0;
        uVar11 = 0;
        local_2c = 0;
        iVar9 = FUN_00019a6c(iVar8 + iVar4,&local_30);
        iVar4 = iVar4 + iVar9;
        while (local_30 != 0 || local_2c != 0) {
          while (local_2c != 0 || local_30 != 1) {
            iVar13 = param_1[0x1c];
            iVar9 = iVar13 + (uVar11 + 1) * 0x10;
            uVar7 = *(uint *)(iVar9 + 8);
            *(uint *)(iVar9 + 8) = uVar7 + 1;
            *(uint *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + (uint)(0xfffffffe < uVar7);
            uVar7 = *(uint *)(iVar13 + 8);
            *(uint *)(iVar13 + 8) = uVar7 + 1;
            *(uint *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) + (uint)(0xfffffffe < uVar7);
            if (iVar6 <= iVar4) goto LAB_00067568;
            local_30 = 0;
            local_2c = 0;
            iVar9 = FUN_00019a6c(iVar8 + iVar4,&local_30);
            iVar4 = iVar4 + iVar9;
            if (local_30 == 0 && local_2c == 0) goto LAB_00067524;
          }
LAB_00067572:
          if (iVar6 <= iVar4) goto LAB_00067568;
          local_30 = 0;
          local_2c = 0;
          iVar9 = FUN_00019a6c(iVar8 + iVar4,&local_30);
          uVar11 = local_30;
          iVar4 = iVar4 + iVar9;
          if ((param_1[0x1b] < (int)(local_30 + 2)) &&
             (iVar9 = FUN_0002a9b4(param_1 + 0x1b,param_1 + 0x1c), iVar9 != 0)) {
            return 7;
          }
          puVar5 = (uint *)(param_1[0x1c] + (uVar11 + 1) * 0x10);
          uVar7 = *puVar5;
          *puVar5 = uVar7 + 1;
          puVar5[1] = puVar5[1] + (uint)(0xfffffffe < uVar7);
          if (iVar6 <= iVar4) goto LAB_00067568;
          local_30 = 0;
          local_2c = 0;
          iVar9 = FUN_00019a6c(iVar8 + iVar4,&local_30);
          iVar4 = iVar9 + iVar4;
        }
      }
LAB_00067524:
      if (iVar6 <= iVar4) break;
      iVar9 = FUN_00019a6c(iVar8 + iVar4,&local_30);
      iVar4 = iVar4 + iVar9;
    }
  }
LAB_00067568:
  param_1[0x1a] = 0;
  return 0;
}
