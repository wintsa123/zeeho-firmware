// 功能：实现 X509_VERIFY_PARAM_set1_ip_asc：检查条件或比较数据并返回判断结果；调用 FUN_00170f58、X509_VERIFY_PARAM_set1_ip，根据条件分支处理。
// 名称：X509_VERIFY_PARAM_set1_ip_asc
// 地址：0x160908
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_set1_ip_asc(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_20 [20];

  iVar1 = FUN_00170f58(auStack_20);
  if (iVar1 != 0) {
    X509_VERIFY_PARAM_set1_ip(param_1,auStack_20,iVar1);
  }
  return;
}
