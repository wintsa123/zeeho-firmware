// 功能：实现 direct_hash_create：初始化、分配或创建对象并建立所需关联；调用 direct_calloc、direct_messages_warn、direct_hash_init，使用字符串 "direct_hash_create"，根据条件分支处理，读写参数对象字段。
// 名称：direct_hash_create
// 地址：0x1812c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_hash_create(undefined4 param_1,undefined4 *param_2)

{
  void *pvVar1;

  pvVar1 = direct_calloc(1,0x18);
  if (pvVar1 == (void *)0x0) {
    direct_messages_warn("direct_hash_create","hash.c",0x85,"out of memory");
    return 0x192fa3b2;
  }
  direct_hash_init(pvVar1,param_1);
  *param_2 = pvVar1;
  return 0;
}
