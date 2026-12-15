// 功能：实现 ns_datetosecs：处理相关业务逻辑；调用 strlen、FUN_00018d78，使用字符串 "addlen"，并访问全局量 DAT_0001aeac，根据条件分支处理。
// 名称：ns_datetosecs
// 地址：0x18dcc
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

u_int32_t ns_datetosecs(char *param_1,int *param_2)

{
  size_t sVar1;
  u_int32_t uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;

  sVar1 = strlen(param_1);
  if (sVar1 == 0xe) {
    *param_2 = 0;
    uVar3 = FUN_00018d78(param_1,4,0x7c6,9999,param_2);
    iVar4 = FUN_00018d78(param_1 + 4,2,1,0xc,param_2);
    iVar5 = FUN_00018d78(param_1 + 6,2,1,0x1f,param_2);
    iVar6 = FUN_00018d78(param_1 + 8,2,0,0x17,param_2);
    iVar7 = FUN_00018d78(param_1 + 10,2,0,0x3b,param_2);
    iVar8 = FUN_00018d78(param_1 + 0xc,2,0,0x3b,param_2);
    if (*param_2 != 0) {
      return 0;
    }
    iVar8 = iVar8 + iVar7 * 0x3c + iVar6 * 0xe10;
    if (iVar4 + -1 < 1) {
      iVar8 = (iVar5 + -1) * 0x15180 + iVar8;
    }
    else {
      iVar7 = 0x1f;
      iVar6 = 0;
      for (piVar9 = &DAT_0001aeac; iVar6 = iVar6 + iVar7,
          (int *)("addlen" + iVar4 * 4 + 4) != piVar9; piVar9 = piVar9 + 1) {
        iVar7 = *piVar9;
      }
      iVar8 = (iVar6 + iVar5 + -1) * 0x15180 + iVar8;
      if ((1 < iVar4 + -1) &&
         ((((uVar3 & 3) == 0 &&
           (0x28f5c28 < (uVar3 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar3 * 0x40000000))) ||
          ((uVar3 * -0x3d70a3d7 + 0x51eb850 >> 4 | uVar3 * -0x70000000) < 0xa3d70b)))) {
        iVar8 = iVar8 + 0x15180;
      }
    }
    uVar10 = 0x7b2;
    uVar2 = (uVar3 - 0x7b2) * 0x1e13380 + iVar8;
    if (0x7b2 < (int)uVar3) {
      do {
        uVar11 = uVar10 + 1;
        if ((((uVar10 & 3) == 0) && (0x28f5c28 < (uVar10 * -0x3d70a3d7 >> 2 | uVar10 * 0x40000000)))
           || ((uVar10 * -0x3d70a3d7 >> 4 | uVar10 * -0x70000000) < 0xa3d70b)) {
          uVar2 = uVar2 + 0x15180;
        }
        uVar10 = uVar11;
      } while (uVar3 != uVar11);
    }
  }
  else {
    uVar2 = 0;
    *param_2 = 1;
  }
  return uVar2;
}
