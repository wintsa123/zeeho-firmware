// 功能：实现 FT_List_Add：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：FT_List_Add
// 地址：0x1bd28
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_List_Add(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = param_1[1];
  *param_2 = iVar1;
  param_2[1] = 0;
  if (iVar1 == 0) {
    *param_1 = (int)param_2;
    param_1[1] = (int)param_2;
    return;
  }
  *(int **)(iVar1 + 4) = param_2;
  param_1[1] = (int)param_2;
  return;
}
