// 功能：实现 curl_multi_remove_handle：清理、释放相关资源或注销对象；调用 FUN_0001e740、FUN_00039fe8、FUN_0003a3e8、FUN_00035148、FUN_00029e14，操作全局量 LAB_00039054_1，根据条件分支处理，包含循环遍历。
// 名称：curl_multi_remove_handle
// 地址：0x3bb6c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_multi_remove_handle(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int local_14;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (*param_1 != 0xbab1e) {
    return 1;
  }
  if ((param_2 == (int *)0x0) || (*param_2 != -0x3f212453)) {
    return 2;
  }
  if ((int *)param_2[0x1c] != (int *)0x0) {
    if ((int *)param_2[0x1c] != param_1) {
      return 2;
    }
    if ((int)((uint)*(byte *)((int)param_1 + 0xe1) << 0x1d) < 0) {
      return 8;
    }
    uVar4 = param_2[10];
    iVar1 = param_2[3];
    if ((uVar4 < 0xf) && (param_1[4] = param_1[4] + -1, iVar1 != 0 && uVar4 - 9 < 6)) {
      FUN_0001e740(iVar1,2);
      iVar1 = param_2[3];
    }
    if (iVar1 != 0) {
      FUN_00039fe8(param_2,param_2[0xb],uVar4 < 0xf);
    }
    FUN_0003a3e8(param_2);
    if (param_2[4] != 0) {
      if (param_2[10] == 1) {
        piVar3 = param_1 + 9;
      }
      else {
        piVar3 = param_1 + 0xd;
      }
      FUN_00035148(piVar3,param_2 + 4,0);
    }
    if (param_2[10] != 1 && param_2[10] != 0x10) {
      iVar1 = param_2[2];
      if (iVar1 == 0) {
        param_1[1] = param_2[1];
      }
      else {
        *(int *)(iVar1 + 4) = param_2[1];
      }
      if (param_2[1] == 0) {
        param_1[2] = iVar1;
      }
      else {
        *(int *)(param_2[1] + 8) = iVar1;
      }
      param_2[1] = 0;
      param_2[2] = 0;
    }
    if (param_2[0x1b] == 1) {
      param_2[0x1a] = 0;
      param_2[0x1b] = 0;
    }
    FUN_00029e14(param_2 + 0x2e8);
    param_2[10] = 0xf;
    FUN_00038cd4(param_1,param_2);
    FUN_000393c0(param_2);
    if ((((*(char *)((int)param_2 + 0x672) != '\0') && (param_2[0x1d] == 0)) &&
        (iVar1 = FUN_0001e6c8(param_2,&local_14), iVar1 != -1)) && (local_14 != 0)) {
      FUN_0001d32c(param_2,local_14,1);
      FUN_0004bbcc(param_2,local_14,1);
    }
    if (param_2[0x1f1] != -1) {
      FUN_0001d3c0(param_2,param_2[0x1ee],0,&LAB_00039054_1);
    }
    piVar3 = (int *)param_1[5];
    param_2[0x1ee] = 0;
    param_2[0x1c] = 0;
    for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
      if (*(int **)(*piVar3 + 0x10) == param_2) {
        FUN_00035148(param_1 + 5,piVar3,0);
        break;
      }
    }
    param_1[3] = param_1[3] + -1;
    FUN_00039f88(param_1);
    if ((param_1[0x31] != 0) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0xe1) << 0x1b))) {
      uVar2 = FUN_000391a8(param_1);
      return uVar2;
    }
  }
  return 0;
}
