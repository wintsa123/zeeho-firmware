// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af540、FUN_00198378、FUN_00198c54、FUN_00198bc4，使用字符串 "IwESaIwEE7replaceEN9__gnu_cxx17__normal_itera…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00198db0
// 地址：0x198db0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00198db0(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  if ((param_1 == (undefined4 *)0x0) ||
     ((char *)*param_1 != "IwESaIwEE7replaceEN9__gnu_cxx17__normal_iteratorIPwS2_EES6_S5_S5_")) {
    return 1;
  }
  if ((param_2 == (undefined4 *)0x0) || (param_2[0x3cc] != -0x3f212453)) {
    return 2;
  }
  if (param_2[0x1e] != 0) {
    return 7;
  }
  if (*(char *)(param_1 + 0x31) == '\0') {
    FUN_001af540(param_2 + 0x32d,0);
    if ((undefined1 *)param_2[0x15c] != (undefined1 *)0x0) {
      *(undefined1 *)param_2[0x15c] = 0;
    }
    uVar5 = extraout_r1;
    if (param_2[9] != 0) {
      FUN_00198378(param_2,0);
      uVar5 = extraout_r1_00;
    }
    if ((param_2[0x1c] == 0) || (param_2[0x1d] == 0)) {
      param_2[0x1c] = param_1 + 0x11;
      param_2[0x1d] = 1;
    }
    piVar2 = (int *)param_2[0x20];
    if ((piVar2 == (int *)0x0) || (-1 < *piVar2 << 0x1a)) {
      param_2[0x2ee] = param_1 + 0x1f;
    }
    else {
      param_2[0x2ee] = piVar2 + 5;
    }
    iVar3 = param_1[1];
    *param_2 = 0;
    if (iVar3 == 0) {
      param_2[1] = 0;
      param_1[1] = param_2;
      param_1[2] = param_2;
    }
    else {
      puVar4 = (undefined4 *)param_1[2];
      *puVar4 = param_2;
      param_2[1] = puVar4;
      param_1[2] = param_2;
    }
    param_2[0x1e] = param_1;
    FUN_00198c54(param_2,uVar5,0,0,7);
    param_1[0x2f] = 0;
    param_1[0x30] = 0;
    iVar3 = *(int *)(param_2[0x2ee] + 0x28);
    param_1[3] = param_1[3] + 1;
    param_1[4] = param_1[4] + 1;
    bVar1 = *(byte *)((int)param_2 + 0xa6f);
    uVar5 = param_2[0x188];
    *(undefined4 *)(iVar3 + 0x610) = param_2[0x184];
    *(undefined4 *)(iVar3 + 0x620) = uVar5;
    *(byte *)(iVar3 + 0xa6f) = *(byte *)(iVar3 + 0xa6f) & 0xdf | bVar1 & 0x20;
    FUN_00198bc4(param_1);
    uVar5 = 0;
  }
  else {
    uVar5 = 8;
  }
  return uVar5;
}
