// 功能：实现 PKCS12_get0_mac：查询、读取或获取所需数据；调用 X509_SIG_get0，根据条件分支处理，读写参数对象字段。
// 名称：PKCS12_get0_mac
// 地址：0x12b240
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PKCS12_get0_mac(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4
                    ,int param_5)

{
  if (*(undefined4 **)(param_5 + 4) == (undefined4 *)0x0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
      return;
    }
  }
  else {
    X509_SIG_get0(**(undefined4 **)(param_5 + 4),param_2,param_1,param_4,param_4);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(*(int *)(param_5 + 4) + 4);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(*(int *)(param_5 + 4) + 8);
    }
  }
  return;
}
