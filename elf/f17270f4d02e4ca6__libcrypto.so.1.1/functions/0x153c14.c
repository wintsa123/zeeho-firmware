// 功能：实现 TS_TST_INFO_set_accuracy：设置、写入或发送数据；调用 TS_ACCURACY_dup、ERR_put_error、TS_ACCURACY_free，使用字符串 "crypto/ts/ts_rsp_utils.c"，根据条件分支处理，读写参数对象字段。
// 名称：TS_TST_INFO_set_accuracy
// 地址：0x153c14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_TST_INFO_set_accuracy(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x14) != param_2) {
    iVar1 = TS_ACCURACY_dup(param_2);
    if (iVar1 == 0) {
      ERR_put_error(0x2f,0x89,0x41,"crypto/ts/ts_rsp_utils.c",0xa0);
      return 0;
    }
    TS_ACCURACY_free(*(undefined4 *)(param_1 + 0x14));
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return 1;
}
