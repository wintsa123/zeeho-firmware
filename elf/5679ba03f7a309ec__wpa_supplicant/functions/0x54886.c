// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846，使用字符串 "State %s -> %s"，并访问全局量 DAT_0010f6bc，根据条件分支处理。
// 名称：FUN_00054886
// 地址：0x54886
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00054886(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;

  if ((uint)param_1[1] < 0xd) {
    puVar1 = *(undefined **)(&DAT_0010f6bc + param_1[1] * 4);
  }
  else {
    puVar1 = &DAT_000f6aa1;
  }
  if (param_2 < 0xd) {
    puVar2 = *(undefined **)(&DAT_0010f6bc + param_2 * 4);
  }
  else {
    puVar2 = &DAT_000f6aa1;
  }
  FUN_00054846(param_1,"State %s -> %s",puVar1,puVar2,param_4);
  param_1[1] = param_2;
  if ((param_2 == 0) && (*(char *)((int)param_1 + 0x5f5) != '\0')) {
    FUN_00054846(param_1,"Apply change in listen channel");
    iVar3 = *param_1;
    *(char *)(iVar3 + 3) = (char)param_1[0x17d];
    *(undefined1 *)(iVar3 + 4) = *(undefined1 *)((int)param_1 + 0x5f5);
    *(undefined2 *)(param_1 + 0x17d) = 0;
  }
  return;
}
