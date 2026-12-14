// 功能：用裸指针构造 QSharedPointer<AnimationAction>：分配 0x10 控制块、写入对象指针与删除器并置引用计数为 1，调用 setQObjectShared 标记 QObject 共享；指针为空时结果置 0。
// 名称：FUN_41fa58b0
// 地址：0x41fa58b0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fa58b0(undefined4 *param_1,int param_2)

{
  QObject *pQVar1;

  if (param_2 == 0) {
    *param_1 = 0;
    return;
  }
  pQVar1 = operator_new(0x10);
  *(int *)(pQVar1 + 0xc) = param_2;
  *param_1 = pQVar1;
  *(code **)(pQVar1 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<AnimationAction,QtSharedPointer::NormalDeleter>::deleter;
  *(undefined4 *)pQVar1 = 1;
  *(undefined4 *)(pQVar1 + 4) = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(param_2,0));
  return;
}
