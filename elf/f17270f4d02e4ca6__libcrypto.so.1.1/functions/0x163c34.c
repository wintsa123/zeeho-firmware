// 功能：实现 X509_get0_trust_objects：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：X509_get0_trust_objects
// 地址：0x163c34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_get0_trust_objects(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(undefined4 **)(param_1 + 0xc4) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(param_1 + 0xc4);
  }
  return uVar1;
}
