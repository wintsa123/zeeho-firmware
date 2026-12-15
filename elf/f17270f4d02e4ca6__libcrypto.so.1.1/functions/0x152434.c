// 功能：实现 TS_REQ_set_policy_id：设置、写入或发送数据；调用 OBJ_dup、ERR_put_error、ASN1_OBJECT_free，使用字符串 "crypto/ts/ts_req_utils.c"，根据条件分支处理，读写参数对象字段。
// 名称：TS_REQ_set_policy_id
// 地址：0x152434
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_REQ_set_policy_id(int param_1,ASN1_OBJECT *param_2)

{
  ASN1_OBJECT *pAVar1;

  if (*(ASN1_OBJECT **)(param_1 + 8) != param_2) {
    pAVar1 = OBJ_dup(param_2);
    if (pAVar1 == (ASN1_OBJECT *)0x0) {
      ERR_put_error(0x2f,0x79,0x41,"crypto/ts/ts_req_utils.c",0x57);
      return 0;
    }
    ASN1_OBJECT_free(*(ASN1_OBJECT **)(param_1 + 8));
    *(ASN1_OBJECT **)(param_1 + 8) = pAVar1;
  }
  return 1;
}
