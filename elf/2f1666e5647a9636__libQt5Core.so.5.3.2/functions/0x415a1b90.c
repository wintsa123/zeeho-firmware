// 功能：QMetaType：注册 类型。
// 名称：registerType
// 地址：0x415a1b90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaType::registerType(char const*, void (*)(void*), void* (*)(void const*), void (*)(void*),
   void* (*)(void*, void const*), int, QFlags<QMetaType::TypeFlag>, QMetaObject const*) */

undefined4
QMetaType::registerType
          (char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
          ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  QMetaObject aQStack_1c [8];

  QMetaObject::normalizedType(aQStack_1c,param_1);
  uVar1 = registerNormalizedType(aQStack_1c,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
  ;
  FUN_414d7bbc(aQStack_1c);
  return uVar1;
}
