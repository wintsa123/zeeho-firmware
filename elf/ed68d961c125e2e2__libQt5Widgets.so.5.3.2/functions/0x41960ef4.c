// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2、FUN_41960ea4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41960ef4
// 地址：0x41960ef4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41960ef4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_4186dff2(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_41960ea4(param_1);
  }
  iVar1 = *param_1;
  iVar3 = 0;
  param_1[1] = 0;
  do {
    if (*(int *)(iVar1 + 0x18) == iVar3) {
      iVar2 = iVar1;
      break;
    }
    iVar3 = iVar3 + 1;
    iVar2 = *(int *)(*(int *)(iVar1 + 4) + -4 + iVar3 * 4);
  } while (iVar1 == iVar2);
  param_1[2] = iVar2;
  param_1[3] = iVar1;
  return param_1;
}
