// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000397e4，操作全局量 LAB_00039ac4、LAB_00039aae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039a88
// 地址：0x39a88
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00039a88(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  short sVar2;
  int iVar3;

  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[3] = 0;
  if (param_6 == 0) {
    sVar2 = (short)param_4;
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[2] = 0;
    goto LAB_00039ac4;
  }
  sVar2 = *(short *)(*(int *)(param_6 + 4) + param_4 * 2);
  iVar3 = (int)sVar2;
  if (iVar3 == -2) {
    param_1[3] = *(undefined4 *)(*(int *)(*(int *)(param_6 + 0x28) + 4) + param_4 * 0x14);
    iVar1 = *(int *)(param_6 + 0xc);
    if (*(short *)(iVar1 + 0x20) != -2) goto LAB_00039aae;
LAB_00039ada:
    sVar2 = -1;
  }
  else {
    iVar1 = *(int *)(param_6 + 0xc);
    if (*(short *)(iVar1 + 0x20) == iVar3) goto LAB_00039ada;
LAB_00039aae:
    if (-1 < iVar3) {
      *(undefined1 *)(param_1 + 4) = *(undefined1 *)(*(int *)(iVar1 + 4) + iVar3 * 0x10 + 0xd);
      param_1[2] = *(undefined4 *)(*(int *)(param_6 + 0x20) + param_4 * 4);
      goto LAB_00039ac4;
    }
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[2] = 0;
LAB_00039ac4:
  param_1[5] = param_5;
  *(short *)(param_1 + 0x12) = sVar2;
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  *(undefined1 *)((int)param_1 + 0x12) = 1;
  param_1[7] = param_3;
  param_1[6] = 0;
  FUN_000397e4();
  return;
}
