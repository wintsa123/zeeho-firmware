// 功能：实现 mlockall：处理相关业务逻辑；调用 FUN_000426d8，返回处理结果。
// 名称：mlockall
// 地址：0x42744
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int mlockall(int __flags)

{
  FUN_000426d8(__flags);
  return 0;
}
