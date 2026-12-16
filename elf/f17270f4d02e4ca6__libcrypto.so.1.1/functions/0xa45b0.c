// 功能：实现 SCT_set_log_entry_type：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "crypto/ct/ct_sct.c"，根据条件分支处理，读写参数对象字段。
// 名称：SCT_set_log_entry_type
// 地址：0xa45b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool SCT_set_log_entry_type(int param_1,uint param_2)

{
  if (param_2 < 2) {
    *(uint *)(param_1 + 0x34) = param_2;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (param_2 >= 2) {
    ERR_put_error(0x32,0x66,0x66,"crypto/ct/ct_sct.c",0x4c);
  }
  return param_2 < 2;
}
