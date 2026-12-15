// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023ba0、thunk_FUN_00023ad8、FUN_00023c6c、FUN_00023c20，操作全局量 DAT_00074750、PTR_DAT_00074740，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035870
// 地址：0x35870
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00035870(int param_1,char *param_2,int param_3)

{
  undefined **ppuVar1;
  int iVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined1 auStack_28 [20];

  if (param_3 == 0) {
    ppuVar4 = (undefined **)&DAT_00074750;
  }
  else if (param_1 == 0) {
    ppuVar4 = &PTR_DAT_00074740;
  }
  else if (*(int *)(param_1 + 0x614) << 0x1f < 0) {
    ppuVar4 = (undefined **)&DAT_00074750;
  }
  else {
    ppuVar4 = &PTR_DAT_00074740;
  }
  FUN_00023ba0(auStack_28,8000000);
  iVar2 = thunk_FUN_00023ad8(auStack_28,&DAT_00061b48,0);
joined_r0x000358ae:
  do {
    if (iVar2 != 0) {
LAB_000358d8:
      FUN_00023c6c(auStack_28);
      return;
    }
    if (*param_2 == '\0') goto LAB_000358d8;
    pcVar3 = *ppuVar4;
    ppuVar1 = ppuVar4;
    while (pcVar3 != (char *)0x0) {
      if (*pcVar3 == *param_2) {
        iVar2 = FUN_00023c20(auStack_28,pcVar3 + 1);
        param_2 = param_2 + 1;
        goto joined_r0x000358ae;
      }
      ppuVar1 = ppuVar1 + 1;
      pcVar3 = *ppuVar1;
    }
    iVar2 = thunk_FUN_00023ad8(auStack_28,param_2,1);
    param_2 = param_2 + 1;
  } while( true );
}
