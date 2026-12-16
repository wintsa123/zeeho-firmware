// 功能：实现 X509_get0_authority_key_id：查询、读取或获取所需数据；调用 X509_check_purpose，根据条件分支处理，返回处理结果。
// 名称：X509_get0_authority_key_id
// 地址：0x16f4fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_get0_authority_key_id(X509 *param_1)

{
  undefined4 uVar1;

  X509_check_purpose(param_1,-1,-1);
  uVar1 = 0;
  if ((undefined4 *)param_1[1].ex_pcpathlen != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)param_1[1].ex_pcpathlen;
  }
  return uVar1;
}
