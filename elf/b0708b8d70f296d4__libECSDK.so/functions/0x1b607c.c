// 功能：实现 ENGINE_register_RSA：初始化、分配或创建对象并建立所需关联；调用 engine_table_register，操作全局量 DAT_00371200、LAB_001b6060_1，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_register_RSA
// 地址：0x1b607c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_register_RSA(ENGINE *e)

{
  int iVar1;

  if (*(int *)(e + 8) == 0) {
    return 1;
  }
  iVar1 = engine_table_register(&DAT_00371200,&LAB_001b6060_1,e,&DAT_002d4710,1,0);
  return iVar1;
}
