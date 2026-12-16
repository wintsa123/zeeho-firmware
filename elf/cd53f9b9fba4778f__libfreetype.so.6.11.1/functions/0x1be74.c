// 功能：实现 FT_List_Up：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：FT_List_Up
// 地址：0x1be74
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_List_Up(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = *param_2;
  if (iVar2 != 0) {
    piVar1 = (int *)param_2[1];
    *(int **)(iVar2 + 4) = piVar1;
    if (piVar1 == (int *)0x0) {
      param_1[1] = iVar2;
    }
    else {
      *piVar1 = iVar2;
    }
    puVar3 = (undefined4 *)*param_1;
    *param_2 = 0;
    param_2[1] = (int)puVar3;
    *puVar3 = param_2;
    *param_1 = param_2;
  }
  return;
}
