// 功能：实现 CMS_RecipientInfo_get0_pkey_ctx：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CMS_RecipientInfo_get0_pkey_ctx
// 地址：0x9bb84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CMS_RecipientInfo_get0_pkey_ctx(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    return *(undefined4 *)(param_1[1] + 0x18);
  }
  if (*param_1 == 1) {
    uVar1 = *(undefined4 *)(param_1[1] + 0x14);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
