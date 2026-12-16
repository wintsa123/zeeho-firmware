// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a6c8、FUN_0000dc8c、FUN_00012ae8、thunk_FUN_00014f84、FUN_0000dca6，操作全局量 DAT_0003eefc、LAB_00013188，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013150
// 地址：0x13150
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00013150(uint param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  if (param_1 == 0xffffffff) {
    return 0xffffffff;
  }
  if (DAT_0003eefc == 0) {
    FUN_0000a6c8();
  }
  FUN_0000dc8c(param_2);
  uVar4 = param_2[0xc];
  if ((uVar4 != 0) && (*(int *)(uVar4 + 0x18) == 0)) {
    *(undefined4 *)(uVar4 + 0x18) = 0xffffffff;
  }
  uVar4 = (uint)(ushort)param_2[3];
  if (-1 < (int)(uVar4 << 0x1d)) {
    if (-1 < (int)(uVar4 << 0x1b)) goto LAB_00013188;
    if ((int)(uVar4 << 0x1c) < 0) {
      iVar1 = FUN_00012ae8(param_2);
      if (iVar1 != 0) goto LAB_00013188;
      param_2[2] = 0;
      param_2[6] = 0;
      *(ushort *)(param_2 + 3) = (ushort)param_2[3] & 0xfff7;
    }
    *(ushort *)(param_2 + 3) = (ushort)param_2[3] | 4;
  }
  piVar5 = (int *)param_2[0xc];
  puVar2 = (uint *)*piVar5;
  if (puVar2 == (uint *)0x0) {
    uVar4 = *param_2;
    *(ushort *)(param_2 + 3) = (ushort)param_2[3] & 0xffdf;
    if (((param_2[4] == 0) || (uVar4 <= param_2[4])) ||
       ((uint)*(byte *)(uVar4 - 1) != (param_1 & 0xff))) {
      param_2[0xf] = param_2[1];
      param_2[0xe] = uVar4;
      *piVar5 = (int)(param_2 + 0x10);
      uVar4 = 1;
      *(undefined4 *)(param_2[0xc] + 4) = 3;
      *(undefined1 *)((int)param_2 + 0x42) = (char)param_1;
      *param_2 = (uint)((int)param_2 + 0x42);
      goto LAB_00013282;
    }
    *param_2 = uVar4 - 1;
  }
  else {
    iVar1 = piVar5[1];
    if (iVar1 <= (int)param_2[1]) {
      if (puVar2 == param_2 + 0x10) {
        iVar1 = thunk_FUN_00014f84(0x400);
        if (iVar1 == 0) {
LAB_00013188:
          FUN_0000dca6(param_2);
          return 0xffffffff;
        }
        *piVar5 = iVar1;
        *(undefined4 *)(param_2[0xc] + 4) = 0x400;
        *(undefined1 *)(iVar1 + 0x3ff) = *(undefined1 *)((int)param_2 + 0x42);
        *(undefined1 *)(iVar1 + 0x3fe) = *(undefined1 *)((int)param_2 + 0x41);
        *(char *)(iVar1 + 0x3fd) = (char)param_2[0x10];
        *param_2 = iVar1 + 0x3fd;
      }
      else {
        iVar3 = thunk_FUN_00015854(puVar2,iVar1 << 1);
        if (iVar3 == 0) goto LAB_00013188;
        uVar4 = FUN_0000d8a4(iVar3 + iVar1,iVar3,iVar1);
        *param_2 = uVar4;
        *(int *)param_2[0xc] = iVar3;
        *(int *)(param_2[0xc] + 4) = iVar1 << 1;
      }
    }
    uVar4 = *param_2;
    *param_2 = uVar4 - 1;
    *(char *)(uVar4 - 1) = (char)param_1;
  }
  uVar4 = param_2[1] + 1;
LAB_00013282:
  param_2[1] = uVar4;
  FUN_0000dca6(param_2);
  return param_1 & 0xff;
}
