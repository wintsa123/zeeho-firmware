// 功能：实现 moncontrol：处理相关业务逻辑；调用 profil，操作全局量 DAT_41e617a0、DAT_41e617a4，根据条件分支处理。
// 名称：moncontrol
// 地址：0x41e09e28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void moncontrol(int param_1)

{
  if (DAT_41e617a0 != 2) {
    if (param_1 != 0) {
      profil(DAT_41e617a4,DAT_41e617a8,DAT_41e617c0,DAT_41e63518);
      DAT_41e617a0 = 0;
      return;
    }
    profil((ushort *)0x0,0,0,0);
    DAT_41e617a0 = 3;
  }
  return;
}
