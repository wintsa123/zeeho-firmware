// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c44c6、FUN_418c80c8、FUN_418c4500、QDate::daysTo、QDate::day，操作全局量 LAB_418c45ca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c45ae
// 地址：0x418c45ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c45ae(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int iStack_28;
  undefined4 uStack_24;

  if (param_3 == (int *)0x0) {
    if (param_4 == (int *)0x0) {
      return;
    }
  }
  else {
    *param_3 = -1;
    if (param_4 == (int *)0x0) goto LAB_418c45ca;
  }
  *param_4 = -1;
LAB_418c45ca:
  iStack_28 = param_1;
  uStack_24 = param_2;
  FUN_418c44c6(&iStack_28,param_1);
  iVar1 = FUN_418c80c8(&iStack_28);
  if (iVar1 != 0) {
    iVar2 = FUN_418c4500(param_1,&iStack_28);
    iVar1 = QDate::daysTo((QDate *)&iStack_28);
    uVar4 = *(uint *)(param_1 + 8);
    iVar3 = QDate::day();
    iVar3 = ~uVar4 + iVar2 + iVar1 + iVar3;
    __aeabi_idivmod(iVar3,7);
    uVar4 = __aeabi_idiv(iVar3,7);
    iVar1 = extraout_r1;
    if (extraout_r1 < 0) {
      iVar1 = extraout_r1 + 7;
      uVar4 = uVar4 - 1;
    }
    if (iVar2 - *(int *)(param_1 + 8) < 1) {
      uVar4 = uVar4 + 1;
    }
    if (uVar4 < 6) {
      if (param_3 != (int *)0x0) {
        *param_3 = uVar4 + *(int *)(param_1 + 0xc);
      }
      if (param_4 != (int *)0x0) {
        *param_4 = iVar1 + *(int *)(param_1 + 8);
      }
    }
  }
  return;
}
