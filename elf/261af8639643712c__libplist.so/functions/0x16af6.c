// 功能：实现 ptr_array_add：设置、写入或发送数据；调用 realloc，根据条件分支处理，读写参数对象字段。
// 名称：ptr_array_add
// 地址：0x16af6
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void ptr_array_add(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;

  if (((param_1 != (int *)0x0) && ((void *)*param_1 != (void *)0x0)) && (param_2 != 0)) {
    if (param_1[2] == param_1[1]) {
      pvVar1 = realloc((void *)*param_1,(param_1[2] + param_1[3]) * 4);
      param_1[2] = param_1[2] + param_1[3];
      *param_1 = (int)pvVar1;
    }
    iVar2 = param_1[1];
    *(int *)(*param_1 + iVar2 * 4) = param_2;
    param_1[1] = iVar2 + 1;
  }
  return;
}
