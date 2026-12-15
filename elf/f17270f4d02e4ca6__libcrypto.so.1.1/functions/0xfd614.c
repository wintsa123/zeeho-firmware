// 功能：实现 ENGINE_register_all_complete：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_first、ENGINE_register_complete、ENGINE_get_next，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：ENGINE_register_all_complete
// 地址：0xfd614
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_register_all_complete(void)

{
  ENGINE *e;

  e = ENGINE_get_first();
  do {
    if (e == (ENGINE *)0x0) {
      return 1;
    }
    while (-1 < *(int *)(e + 0x4c) << 0x1c) {
      ENGINE_register_complete(e);
      e = ENGINE_get_next(e);
      if (e == (ENGINE *)0x0) {
        return 1;
      }
    }
    e = ENGINE_get_next(e);
  } while( true );
}
