// 功能：实现 GOMP_loop_static_next：处理相关业务逻辑；调用 FUN_0001a374，返回处理结果。
// 名称：GOMP_loop_static_next
// 地址：0x1b9ac
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool GOMP_loop_static_next(void)

{
  int iVar1;

  iVar1 = FUN_0001a374();
  return iVar1 == 0;
}
