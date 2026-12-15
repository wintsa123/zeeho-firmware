// 功能：通过过程链接表转发对 operator== 的调用。
// 名称：operator==
// 地址：0x42096b90
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void operator==(char *param_1,QString *param_2)

{
  operator==(param_1,param_2);
  return;
}
