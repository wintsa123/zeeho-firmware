// 功能：实现 ec_list_remove：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：ec_list_remove
// 地址：0x16f7ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_list_remove(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  if (iVar1 == 0) {
    *param_1 = (int)piVar2;
  }
  else {
    *(int **)(iVar1 + 4) = piVar2;
    piVar2 = (int *)param_2[1];
  }
  if (piVar2 == (int *)0x0) {
    param_1[1] = iVar1;
  }
  else {
    *piVar2 = iVar1;
  }
  if ((code *)param_1[3] != (code *)0x0) {
    (*(code *)param_1[3])(param_2[2]);
  }
  free(param_2);
  param_1[2] = param_1[2] + -1;
  return;
}
