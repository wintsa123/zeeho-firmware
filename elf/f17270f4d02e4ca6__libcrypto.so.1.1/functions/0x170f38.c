// 功能：实现 X509_check_ip：检查条件或比较数据并返回判断结果；调用 FUN_001701cc，根据条件分支处理，返回处理结果。
// 名称：X509_check_ip
// 地址：0x170f38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_check_ip(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0xfffffffe;
  }
  uVar1 = FUN_001701cc();
  return uVar1;
}
