// 功能：实现 TS_TST_INFO_set_policy_id：设置、写入或发送数据；调用 OBJ_dup、ERR_put_error、ASN1_OBJECT_free，使用字符串 "crypto/ts/ts_rsp_utils.c"，根据条件分支处理，读写参数对象字段。
// 名称：TS_TST_INFO_set_policy_id
// 地址：0x153af4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_TST_INFO_set_policy_id(int param_1,ASN1_OBJECT *param_2)

{
  ASN1_OBJECT *pAVar1;

  if (*(ASN1_OBJECT **)(param_1 + 4) != param_2) {
    pAVar1 = OBJ_dup(param_2);
    if (pAVar1 == (ASN1_OBJECT *)0x0) {
      ERR_put_error(0x2f,0x8c,0x41,"crypto/ts/ts_rsp_utils.c",0x4c);
      return 0;
    }
    ASN1_OBJECT_free(*(ASN1_OBJECT **)(param_1 + 4));
    *(ASN1_OBJECT **)(param_1 + 4) = pAVar1;
  }
  return 1;
}
