// 功能：实现 OBJ_NAME_do_all：处理相关业务逻辑；调用 OPENSSL_LH_doall_arg，操作全局量 DAT_001de190、LAB_001209dc_1。
// 名称：OBJ_NAME_do_all
// 地址：0x120db0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OBJ_NAME_do_all(int type,fn *fn,void *arg)

{
  int local_1c;
  fn *pfStack_18;
  void *local_14;

  local_1c = type;
  pfStack_18 = fn;
  local_14 = arg;
  OPENSSL_LH_doall_arg(DAT_001de190,&LAB_001209dc_1,&local_1c);
  return;
}
