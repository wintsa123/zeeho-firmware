// 功能：实现 ENGINE_register_all_EC：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_first、ENGINE_register_EC、ENGINE_get_next，根据条件分支处理，包含循环遍历。
// 名称：ENGINE_register_all_EC
// 地址：0xff444
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ENGINE_register_all_EC(void)

{
  ENGINE *e;

  e = ENGINE_get_first();
  if (e != (ENGINE *)0x0) {
    do {
      ENGINE_register_EC(e);
      e = ENGINE_get_next(e);
    } while (e != (ENGINE *)0x0);
  }
  return;
}
