// 功能：实现 EC_EX_DATA_set_data：设置、写入或发送数据；调用 ERR_put_error、CRYPTO_malloc，使用字符串 "ec_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：EC_EX_DATA_set_data
// 地址：0x1fe034
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 EC_EX_DATA_set_data(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;

  if (param_1 != (int *)0x0) {
    for (piVar2 = (int *)*param_1; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (((piVar2[2] == param_3) && (piVar2[3] == param_4)) && (piVar2[4] == param_5)) {
        ERR_put_error(0x10,0xd3,0x6c,"ec_lib.c",0x2a1);
        return 0;
      }
    }
    if (param_2 == 0) {
      return 1;
    }
    piVar2 = CRYPTO_malloc(0x14,"ec_lib.c",0x2aa);
    if (piVar2 != (int *)0x0) {
      piVar2[1] = param_2;
      iVar1 = *param_1;
      piVar2[2] = param_3;
      piVar2[3] = param_4;
      piVar2[4] = param_5;
      *piVar2 = iVar1;
      *param_1 = (int)piVar2;
      return 1;
    }
  }
  return 0;
}
