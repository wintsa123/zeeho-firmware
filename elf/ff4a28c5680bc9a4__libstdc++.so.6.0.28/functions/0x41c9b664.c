// 功能：实现 __freeres：处理相关业务逻辑；调用 __gnu_cxx::__freeres、free，操作全局量 DAT_41d691c0，根据条件分支处理，返回处理结果。
// 名称：__freeres
// 地址：0x41c9b664
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__freeres() */

void __gnu_cxx::__freeres(void)

{
  if (DAT_41d691c0 != (void *)0x0) {
    free(DAT_41d691c0);
    DAT_41d691c0 = (void *)0x0;
  }
  return;
}
