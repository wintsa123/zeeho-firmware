// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088644、FUN_000977ac、FUN_000902a6、FUN_0009f054、FUN_00098cda，使用字符串 "socket"，并访问全局量 DAT_000d9258，根据条件分支处理。
// 名称：FUN_0006dc70
// 地址：0x6dc70
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006dc70(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = FUN_00088644((int)*(char *)((int)param_1 + 0x21),(int)(char)param_1[8],0);
  if (iVar1 < 0) {
    FUN_000977ac("socket");
    return;
  }
  FUN_000902a6();
  if (param_1[5] == 0) {
    if (*(char *)((int)param_1 + 0x21) == '\x01') {
      FUN_0009f054(param_1[0x12] + 6);
    }
    iVar2 = FUN_00098cda(iVar1,(undefined4 *)param_1[0x12] + 1,*(undefined4 *)param_1[0x12]);
  }
  else {
    FUN_000901c4(param_1[0x12] + 4,0);
    if ((((DAT_000d9258 == 0) && (*(char *)((int)param_1 + 0x21) == '\x02')) &&
        (iVar2 = FUN_00096ed8(param_1[0xe]), iVar2 != 0)) && (*(int *)(iVar2 + 8) == 0)) {
      iVar2 = thunk_FUN_00081710(iVar1,param_1[0x12] + 4);
    }
    else {
      iVar2 = FUN_00098cda(iVar1,(undefined4 *)param_1[0x12] + 1,*(undefined4 *)param_1[0x12]);
    }
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)FUN_000986b4();
      uVar4 = *puVar3;
      FUN_0009902c(iVar1,param_1[0x12] + 4);
      *puVar3 = uVar4;
      goto LAB_0006dcde;
    }
  }
  if (iVar2 < 0) {
    FUN_000977ac("%s/%s: bind",param_1[2],param_1[3]);
    FUN_0009ea74(iVar1);
    FUN_0006bb00();
    return;
  }
LAB_0006dcde:
  if ((char)param_1[8] == '\x01') {
    FUN_000992c2(iVar1,DAT_000d9244);
  }
  FUN_0006d7bc(iVar1);
  *param_1 = iVar1;
  return;
}
