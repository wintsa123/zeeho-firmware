// 功能：实现 ENGINE_register_RAND：初始化、分配或创建对象并建立所需关联；调用 FUN_000fea6c，操作全局量 DAT_001dca98、LAB_000ff618_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_register_RAND
// 地址：0xff634
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_register_RAND(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 0x18) == 0) {
    return 1;
  }
  iVar1 = FUN_000fea6c(&DAT_001dca98,&LAB_000ff618_1,e,&DAT_001972dc,1,0);
  return iVar1;
}
