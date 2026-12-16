// 功能：构造 WeakMessageHandler 对象。
// 名称：WeakMessageHandler
// 地址：0x1e9da
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::WeakMessageHandler::WeakMessageHandler(android::wp<android::MessageHandler> const&) */

WeakMessageHandler * __thiscall
android::WeakMessageHandler::WeakMessageHandler(WeakMessageHandler *this,wp *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int *in_r2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar3;
  *(undefined4 *)(this + *(int *)(iVar3 + -0xc)) = uVar2;
  iVar3 = *(int *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int *)this = iVar3;
  *(undefined4 *)(this + *(int *)(iVar3 + -0xc)) = uVar2;
  iVar3 = *in_r2;
  *(int *)(this + 4) = iVar3;
  pvVar1 = (void *)in_r2[1];
  *(void **)(this + 8) = pvVar1;
  if (iVar3 != 0) {
    RefBase::weakref_type::incWeak(pvVar1);
  }
  return this;
}
