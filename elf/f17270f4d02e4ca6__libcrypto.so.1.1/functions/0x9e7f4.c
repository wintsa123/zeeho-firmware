// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009df60、ERR_put_error、FUN_0009dfdc，使用字符串 "crypto/cms/cms_sd.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009e7f4
// 地址：0x9e7f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e7f4(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = FUN_0009df60(param_1 + 1);
  }
  else {
    if (param_3 != 1) {
      ERR_put_error(0x2e,0x92,0x96,"crypto/cms/cms_sd.c",0xa5);
      return 0;
    }
    iVar1 = FUN_0009dfdc(param_1 + 1);
  }
  if (iVar1 == 0) {
    return 0;
  }
  *param_1 = param_3;
  return 1;
}
