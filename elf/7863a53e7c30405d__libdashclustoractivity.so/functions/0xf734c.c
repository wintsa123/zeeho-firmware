// 功能：在调用方提供的存储中构造 Qt 元类型实例。
// 名称：Construct
// 地址：0xf734c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt2, true>::Construct(void*, void const*)
    */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt2,true>::Construct
               (void *param_1,void *param_2)

{
  undefined4 *puVar2;
  undefined4 *puVar1;

  if (param_2 != (void *)0x0) {
    puVar1 = param_2;
    do {
      puVar2 = puVar1 + 1;
      *(undefined4 *)param_1 = *puVar1;
      puVar1 = puVar2;
      param_1 = (undefined4 *)((int)param_1 + 4);
    } while (puVar2 != (undefined4 *)((int)param_2 + 0x10));
  }
  return;
}
