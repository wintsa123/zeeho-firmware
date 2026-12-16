// 功能：实现 X509_get0_uids：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：X509_get0_uids
// 地址：0x15c8f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_get0_uids(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x30);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x34);
  }
  return;
}
