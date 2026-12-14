// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c028、QPlatformWindow::setVisible，操作全局量 LAB_0001c18a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c160
// 地址：0x1c160
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c160(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  undefined1 auStack_28 [20];

  if (param_2 != 0) {
    if (param_1[9] << 0x1d < 0) {
      pcVar4 = *(code **)(*param_1 + 0xc);
      piVar1 = (int *)FUN_0001c028();
      pcVar3 = *(code **)(*piVar1 + 0x30);
    }
    else {
      if (-1 < param_1[9] << 0x1e) goto LAB_0001c18a;
      pcVar4 = *(code **)(*param_1 + 0xc);
      iVar2 = FUN_0001c028();
      piVar1 = (int *)(iVar2 + 8);
      pcVar3 = *(code **)(*(int *)(iVar2 + 8) + 0x10);
    }
    (*pcVar3)(auStack_28,piVar1);
    (*pcVar4)(param_1,auStack_28);
  }
LAB_0001c18a:
  QPlatformWindow::setVisible(SUB41(param_1,0));
  if (param_2 == 0) {
    piVar1 = (int *)FUN_0001c028(param_1);
    pcVar3 = *(code **)(*piVar1 + 0x4c);
  }
  else {
    piVar1 = (int *)FUN_0001c028(param_1);
    pcVar3 = *(code **)(*piVar1 + 0x48);
  }
  (*pcVar3)(piVar1,param_1);
  return;
}
