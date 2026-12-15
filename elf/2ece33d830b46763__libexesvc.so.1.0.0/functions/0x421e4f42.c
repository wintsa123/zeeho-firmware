// 功能：Qt 元类型 SvcControl::ExeStage 的拷贝构造回调：源指针非空时把 4 字节枚举值复制到目标地址。
// 名称：Construct
// 地址：0x421e4f42
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<SvcControl::ExeStage, true>::Construct(void*, void
   const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<SvcControl::ExeStage,true>::Construct
               (void *param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
  }
  return;
}
