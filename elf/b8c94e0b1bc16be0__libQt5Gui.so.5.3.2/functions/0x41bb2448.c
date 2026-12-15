// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb50a2，操作全局量 LAB_41bb24a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bb2448
// 地址：0x41bb2448
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bb2448(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = 0;
  do {
    pfVar1 = (float *)FUN_41bb50a2(param_1,iVar4);
    pfVar2 = (float *)FUN_41bb50a2(param_2,iVar4);
    if (*pfVar1 != *pfVar2) goto LAB_41bb24a4;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 3);
  if (*(float *)(param_1 + 0xc) == *(float *)(param_2 + 0xc)) {
    if (*(float *)(param_1 + 0x10) == *(float *)(param_2 + 0x10)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
LAB_41bb24a4:
    uVar3 = 0;
  }
  return uVar3;
}
