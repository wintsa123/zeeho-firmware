// 功能：实现 TS_TST_INFO_set_tsa：设置、写入或发送数据；调用 GENERAL_NAME_dup、ERR_put_error、GENERAL_NAME_free，使用字符串 "crypto/ts/ts_rsp_utils.c"，根据条件分支处理，读写参数对象字段。
// 名称：TS_TST_INFO_set_tsa
// 地址：0x153da4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_TST_INFO_set_tsa(int param_1,GENERAL_NAME *param_2)

{
  GENERAL_NAME *pGVar1;

  if (*(GENERAL_NAME **)(param_1 + 0x20) != param_2) {
    pGVar1 = GENERAL_NAME_dup(param_2);
    if (pGVar1 == (GENERAL_NAME *)0x0) {
      ERR_put_error(0x2f,0x8f,0x41,"crypto/ts/ts_rsp_utils.c",0x118);
      return 0;
    }
    GENERAL_NAME_free(*(GENERAL_NAME **)(param_1 + 0x20));
    *(GENERAL_NAME **)(param_1 + 0x20) = pGVar1;
  }
  return 1;
}
