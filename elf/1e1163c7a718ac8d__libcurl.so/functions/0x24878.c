// 功能：实现 curl_easy_pause：处理相关业务逻辑；调用 FUN_00036d64、FUN_0001d00c、FUN_00023ba0、FUN_00023c6c、FUN_00023c74，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：curl_easy_pause
// 地址：0x24878
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_easy_pause(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 auStack_864 [509];
  undefined4 local_70;
  undefined1 local_64 [64];

  if (((param_1 == (int *)0x0) || (*param_1 != -0x3f212453)) || (param_1[3] == 0)) {
    return 0x2b;
  }
  uVar4 = param_1[0x37];
  uVar2 = (param_2 & 4) << 3 | (param_2 & 1) << 4;
  uVar7 = uVar4 & 0xffffffcf | uVar2;
  if (uVar2 != (uVar4 & 0x30)) {
    if ((((int)((uVar4 & ~uVar7) << 0x1a) < 0) && (param_1[10] - 0xcU < 2)) &&
       ((code *)param_1[0x2b2] == FUN_00036718 + 1)) {
      FUN_00036d64(param_1[0x2b3]);
    }
    param_1[0x37] = uVar7;
    if ((param_2 & 1) == 0) {
      FUN_0001d00c(param_1,0);
      iVar1 = param_1[0x20f];
      if (iVar1 != 0) {
        iVar10 = 0x800;
        uVar4 = 0;
        do {
          puVar11 = (undefined4 *)((int)param_1 + iVar10);
          uVar4 = uVar4 + 1;
          uVar3 = puVar11[1];
          uVar5 = puVar11[2];
          uVar6 = puVar11[3];
          uVar12 = puVar11[4];
          *(undefined4 *)((int)auStack_864 + iVar10) = *puVar11;
          *(undefined4 *)((int)auStack_864 + iVar10 + 4) = uVar3;
          *(undefined4 *)((int)auStack_864 + iVar10 + 8) = uVar5;
          *(undefined4 *)((int)auStack_864 + iVar10 + 0xc) = uVar6;
          *(undefined4 *)((int)auStack_864 + iVar10 + 0x10) = uVar12;
          FUN_00023ba0((int)param_1 + iVar10,0x4000000);
          iVar10 = iVar10 + 0x14;
        } while (uVar4 < (uint)param_1[0x20f]);
        param_1[0x20f] = 0;
        iVar8 = 0;
        iVar10 = 0;
        puVar9 = local_64;
        do {
          iVar8 = iVar8 + 1;
          if (iVar10 == 0) {
            uVar6 = *(undefined4 *)(puVar9 + 0x10);
            uVar3 = FUN_00023c6c(puVar9);
            uVar5 = FUN_00023c74(puVar9);
            iVar10 = FUN_000400e4(param_1,uVar6,uVar3,uVar5);
          }
          FUN_00023bac(puVar9);
          puVar9 = puVar9 + 0x14;
        } while (iVar1 != iVar8);
        if (iVar10 != 0) {
          return iVar10;
        }
      }
    }
    if (uVar2 != 0x30) {
      local_70 = 8;
      FUN_00039c60(param_1,8,0,0);
      param_1[0x1ef] = 0;
      if (param_1[0x20f] == 0) {
        *(undefined1 *)(param_1[3] + 0x310) = 3;
      }
      if ((param_1[0x1c] != 0) && (iVar1 = FUN_00039c48(), iVar1 != 0)) {
        return 0x2a;
      }
    }
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xb99) << 0x1c)) {
      iVar1 = FUN_000395ec(param_1);
      return iVar1;
    }
  }
  return 0;
}
