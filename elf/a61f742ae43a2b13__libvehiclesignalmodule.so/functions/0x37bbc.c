// 功能：Aws::Delete<std::streambuf>：对多态 streambuf 对象执行虚析构后按偏移校正内存释放。
// 名称：Delete<std::streambuf>
// 地址：0x37bbc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<std::streambuf >::value, void>::type
   Aws::Delete<std::streambuf >(std::streambuf*) */

void Aws::Delete<std::streambuf>(streambuf *param_1)

{
  int iVar1;

  if (param_1 == (streambuf *)0x0) {
    return;
  }
  iVar1 = (*(undefined4 **)param_1)[-2];
  (*(code *)**(undefined4 **)param_1)();
  Aws::Free(param_1 + iVar1);
  return;
}
