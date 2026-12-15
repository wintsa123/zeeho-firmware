// 功能：实现 getFreeSize：清理、释放相关资源或注销对象；调用 SpSnd::getFreeSize，操作全局量 LAB_00018100，返回处理结果。
// 名称：getFreeSize
// 地址：0x26b8c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::getFreeSize(unsigned char) */

void __thiscall SpSnd::getFreeSize(SpSnd *this,uchar param_1)

{
  (*(code *)&LAB_00018100)(param_1);
  return;
}
