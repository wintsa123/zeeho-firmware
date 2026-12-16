// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0004144c、FUN_0004146c、FUN_0004148c、FUN_00024d24、FUN_000259e8，操作全局量 DAT_000591fc、LAB_000415e0，按多分支选择处理路径。
// 名称：FUN_000414ac
// 地址：0x414ac
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000414ac(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  code *local_2c;
  code *local_28;
  code *local_24;
  char acStack_1c [4];

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0004144c(param_1,param_4[1],param_4[2],param_4[3]);
      return;
    case 1:
      FUN_0004146c(param_1,param_4[1],param_4[2]);
      return;
    case 2:
      FUN_0004148c(param_1,param_4[1]);
      return;
    case 3:
      FUN_00024d24();
      return;
    case 4:
      FUN_000259e8(param_1,*(undefined4 *)param_4[1]);
      return;
    case 5:
      FUN_00025d48(param_1,*(undefined4 *)param_4[1]);
      return;
    case 6:
      FUN_0002687a(param_1,*(undefined4 *)param_4[1]);
      return;
    case 7:
      FUN_0002702c(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3],param_4[4]);
      return;
    case 8:
      FUN_00027228(param_1,param_4[1],param_4[2],param_4[3]);
      return;
    case 9:
      FUN_00025640(param_1,param_4[1]);
      return;
    case 10:
      FUN_00025614(param_1,param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 != 0xc) {
    if (param_2 != 10) {
      return;
    }
    puVar1 = (undefined4 *)*param_4;
    piVar3 = (int *)param_4[1];
    if ((*piVar3 == 0x4144d) && (piVar3[1] == 0)) {
      *puVar1 = 0;
    }
    if ((*piVar3 == 0x4146d) && (piVar3[1] == 0)) {
      *puVar1 = 1;
    }
    if (*piVar3 != 0x4148d) {
      return;
    }
    if (piVar3[1] == 0) {
      *puVar1 = 2;
      return;
    }
    return;
  }
  piVar3 = (int *)*param_4;
  if (param_3 == 1) {
    if (*(int *)param_4[1] == 0) {
      piVar4 = &DAT_000591fc;
      DataMemoryBarrier(0x1f);
      iVar2 = DAT_000591fc;
      if (DAT_000591fc == 0) {
        QMetaObject::normalizedType(acStack_1c);
        local_2c = FUN_0003c52a + 1;
        local_28 = FUN_0003bde6;
        local_24 = FUN_0003c4f6;
        uVar5 = 0x10;
        iVar2 = 0xcbc;
LAB_000415e0:
        local_24 = local_24 + 1;
        local_28 = local_28 + 1;
        iVar2 = QMetaType::registerNormalizedType
                          (acStack_1c,local_24,local_28,local_2c,
                           *(undefined4 *)((int)&__DT_PLTGOT + iVar2),uVar5,0x103,0);
        FUN_00022f3c(acStack_1c);
        DataMemoryBarrier(0x1f);
        *piVar4 = iVar2;
      }
    }
    else {
      if (*(int *)param_4[1] != 1) goto LAB_00041552;
      piVar4 = &DAT_000590f8;
      DataMemoryBarrier(0x1f);
      iVar2 = DAT_000590f8;
      if (DAT_000590f8 == 0) {
        QMetaObject::normalizedType(acStack_1c);
        local_2c = (code *)&LAB_0002a806_1;
        local_28 = FUN_0002a7ce;
        local_24 = FUN_0002a80a;
        uVar5 = 4;
        iVar2 = 0xc88;
        goto LAB_000415e0;
      }
    }
    *piVar3 = iVar2;
  }
  else {
LAB_00041552:
    *piVar3 = -1;
  }
  return;
}
