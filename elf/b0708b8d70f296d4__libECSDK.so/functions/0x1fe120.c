// 功能：实现 EC_EX_DATA_clear_free_data：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：EC_EX_DATA_clear_free_data
// 地址：0x1fe120
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_EX_DATA_clear_free_data(int *param_1,int param_2,int param_3,code *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar2 = (int *)*param_1;
  while( true ) {
    piVar1 = piVar2;
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (((piVar1[2] == param_2) && (piVar1[3] == param_3)) && ((code *)piVar1[4] == param_4)) break;
    piVar2 = (int *)*piVar1;
    param_1 = piVar1;
  }
  iVar3 = *piVar1;
  (*param_4)(piVar1[1]);
  CRYPTO_free((void *)*param_1);
  *param_1 = iVar3;
  return;
}
