// 功能：实现 pkey_get：查询、读取或获取所需数据；调用 coprocessor_movefromRt，返回处理结果。
// 名称：pkey_get
// 地址：0x41e089ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 pkey_get(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar1) = 0x26;
  return 0xffffffff;
}
