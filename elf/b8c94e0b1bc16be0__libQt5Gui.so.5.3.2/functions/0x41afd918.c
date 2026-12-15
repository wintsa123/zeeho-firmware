// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QPlatformPixmap::create，返回处理结果，反编译提示：通过 *piVar1 + 0xc 处的函数指针间接调用。
// 名称：create
// 地址：0x41afd918
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::create(int, int, QPlatformPixmap::PixelType) */

int * QPlatformPixmap::create(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0xc))
                            (QGuiApplicationPrivate::platform_integration,param_3);
  (**(code **)(*piVar1 + 0xc))(piVar1,param_1,param_2);
  return piVar1;
}
