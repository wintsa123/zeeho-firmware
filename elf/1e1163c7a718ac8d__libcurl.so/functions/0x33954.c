// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033848、FUN_00033698，使用字符串 "LIST "%s" *"，并访问全局量 DAT_0007587c，根据条件分支处理。
// 名称：FUN_00033954
// 地址：0x33954
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00033954(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = *(int *)(param_1 + 0x10c);
  if (*(int *)(iVar2 + 0x20) == 0) {
    if (*(int *)(iVar2 + 4) == 0) {
      iVar2 = (*DAT_0007587c)(&DAT_00061b48);
    }
    else {
      iVar2 = FUN_00033848(*(int *)(iVar2 + 4),1,0,iVar2,param_4);
    }
    if (iVar2 == 0) {
      return 0x1b;
    }
    iVar1 = FUN_00033698(param_1,"LIST \"%s\" *",iVar2);
    (*DAT_00075874)(iVar2);
  }
  else {
    puVar3 = *(undefined1 **)(iVar2 + 0x24);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00061b48;
    }
    iVar1 = FUN_00033698(param_1,"%s%s",*(int *)(iVar2 + 0x20),puVar3);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 7;
  }
  return iVar1;
}
