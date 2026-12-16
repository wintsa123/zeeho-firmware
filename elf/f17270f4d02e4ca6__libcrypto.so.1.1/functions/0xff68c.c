// 功能：实现 ENGINE_set_default_RAND：设置、写入或发送数据；调用 FUN_000fea6c，操作全局量 DAT_001dca98、LAB_000ff618_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_set_default_RAND
// 地址：0xff68c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_default_RAND(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0x18) == 0) {
    return 1;
  }
  iVar1 = FUN_000fea6c(&DAT_001dca98,&LAB_000ff618_1,e,&DAT_001972dc,1,1);
  return iVar1;
}
