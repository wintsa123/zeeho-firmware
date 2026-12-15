// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001de84、FUN_0002f01c、FUN_0002fb48、FUN_00030594、FUN_0002f148，操作全局量 LAB_0001416a、LAB_0001417e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014140
// 地址：0x14140
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014140(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_30 [20];

  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar1 = FUN_0001de84(param_2);
  iVar2 = FUN_0002f01c(uVar6,uVar1);
  if (iVar2 == 0) {
    return 1;
  }
  iVar3 = FUN_0002fb48(iVar2 + 0x14);
LAB_0001416a:
  if (iVar3 != 0) {
    puVar7 = *(undefined4 **)(iVar3 + 8);
    iVar3 = *(int *)(iVar3 + 4);
    if (iVar3 != *(int *)(iVar2 + 0x14)) goto code_r0x0001417a;
    if (puVar7[2] != 0) {
      iVar3 = 0;
      goto LAB_0001417e;
    }
  }
  piVar5 = (int *)FUN_00030594(8);
  if (piVar5 != (int *)0x0) {
    *piVar5 = iVar2;
    iVar2 = FUN_0002f148(*(undefined4 *)(*(int *)(iVar2 + 4) + 8));
    piVar5[1] = iVar2;
    *(int *)*piVar5 = *(int *)*piVar5 + 1;
    if ((piVar5[1] != 0) && (iVar2 = FUN_00019934(param_3,0x13269,piVar5,0x13d59), iVar2 != 0)) {
      uVar6 = *(undefined4 *)(param_1 + 8);
      uVar1 = FUN_0001de84(param_2);
      FUN_0002f064(uVar6,uVar1);
      return 1;
    }
    FUN_00013d58(piVar5);
  }
  return 0;
code_r0x0001417a:
  if (puVar7[2] != 0) {
LAB_0001417e:
    if ((puVar7[1] == 0) || (iVar4 = FUN_0001ffdc(), iVar4 != 0)) {
      FUN_00023f68(auStack_30);
      uVar1 = FUN_0001de6c(param_2);
      iVar4 = FUN_0001a714(param_3,puVar7[1],uVar1,*puVar7,auStack_30);
      if ((iVar4 == 0) && (iVar4 = FUN_000198fc(param_3,puVar7[1],auStack_30,*puVar7), iVar4 == 0))
      {
        FUN_00018f80(puVar7[1],*puVar7);
      }
    }
  }
  goto LAB_0001416a;
}
