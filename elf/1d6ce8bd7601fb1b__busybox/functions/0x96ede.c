// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_000907ae、FUN_00096e28、FUN_000986b4、FUN_00096ec2，操作全局量 LAB_00096f38、LAB_00096f58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096ede
// 地址：0x96ede
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_00096ede(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uStack_20;

  uStack_20 = param_4;
  iVar1 = FUN_0008b864(param_2,0x3a);
  puVar5 = param_2;
  if (iVar1 != 0) {
    iVar1 = iVar1 + 1;
    iVar4 = -((iVar1 - (int)param_2) + 7U & 0xfffffff8);
    puVar5 = (undefined1 *)((int)&uStack_20 + iVar4);
    FUN_000907ae((int)&uStack_20 + iVar4,param_2);
  }
  uVar2 = FUN_00096e28(puVar5,0,10);
  piVar3 = (int *)FUN_000986b4();
  if (*piVar3 == 0) {
    *param_1 = uVar2;
    iVar4 = FUN_00096ec2(uVar2);
    if (iVar4 != 0) {
      uVar2 = *(undefined4 *)(iVar4 + 0xc);
    }
    param_1[1] = uVar2;
LAB_00096f38:
    if (iVar1 != 0) {
      uVar2 = FUN_00096e28(iVar1,0,10);
      if (*piVar3 == 0) {
        param_1[1] = uVar2;
      }
      else {
        iVar1 = FUN_00096ed2(iVar1);
        if (iVar1 == 0) goto LAB_00096f58;
        param_1[1] = *(undefined4 *)(iVar1 + 8);
      }
    }
    uVar2 = 1;
  }
  else {
    iVar4 = FUN_00096ed8(puVar5);
    if (iVar4 != 0) {
      *param_1 = *(undefined4 *)(iVar4 + 8);
      param_1[1] = *(undefined4 *)(iVar4 + 0xc);
      goto LAB_00096f38;
    }
LAB_00096f58:
    uVar2 = 0;
  }
  return uVar2;
}
