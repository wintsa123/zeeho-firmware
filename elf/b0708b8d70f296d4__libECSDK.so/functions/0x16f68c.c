// 功能：实现 list_lInsert：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：list_lInsert
// 地址：0x16f68c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * list_lInsert(int param_1,int *param_2,int *param_3)

{
  int iVar1;

  if (param_2 == (int *)0x0 || param_3 == (int *)0x0) {
    param_3 = (int *)0x0;
  }
  else {
    iVar1 = *param_2;
    *param_2 = (int)param_3;
    *param_3 = iVar1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return param_3;
}
