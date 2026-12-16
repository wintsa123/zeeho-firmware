// 功能：实现 ENGINE_register_all_DH：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_first、ENGINE_register_DH、ENGINE_get_next，根据条件分支处理，包含循环遍历。
// 名称：ENGINE_register_all_DH
// 地址：0xff19c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ENGINE_register_all_DH(void)

{
  ENGINE *e;

  e = ENGINE_get_first();
  if (e != (ENGINE *)0x0) {
    do {
      ENGINE_register_DH(e);
      e = ENGINE_get_next(e);
    } while (e != (ENGINE *)0x0);
  }
  return;
}
