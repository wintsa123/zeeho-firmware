// 功能：在调用方提供的存储中构造 Qt 元类型实例。
// 名称：Construct
// 地址：0xb9d98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4, true>::Construct(void*, void const*)
    */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Construct
               (void *param_1,void *param_2)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  undefined4 *puVar3;

  if (param_2 != (void *)0x0) {
    puVar1 = param_2;
    do {
      puVar3 = param_1;
      puVar2 = puVar1;
      puVar1 = puVar2 + 1;
      *puVar3 = *puVar2;
      param_1 = puVar3 + 1;
    } while (puVar1 != (undefined4 *)((int)param_2 + 0x10));
    *(undefined2 *)(puVar3 + 1) = *(undefined2 *)puVar1;
    *(undefined1 *)((int)puVar3 + 6) = *(undefined1 *)((int)puVar2 + 6);
  }
  return;
}
