// 功能：Json::Value::swap：交换两个 Value 的负载（swapPayload）、注释元数据与偏移字段，并释放临时注释对象。
// 名称：swap
// 地址：0x75274
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::swap(Json::Value&) */

void __thiscall Json::Value::swap(Value *this,Value *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;
  void *local_1c;

  swapPayload(this,param_1);
  Comments::Comments((Comments *)&local_1c,(Comments *)(this + 0xc));
  Comments::operator=((Comments *)(this + 0xc),(Comments *)(param_1 + 0xc));
  Comments::operator=((Comments *)(param_1 + 0xc),(Comments *)&local_1c);
  if (local_1c != (void *)0x0) {
    pvVar4 = (void *)((int)local_1c + 0x48);
    pvVar3 = (void *)((int)local_1c + 0x38);
    do {
      while( true ) {
        puVar1 = (undefined4 *)((int)pvVar3 + -8);
        pvVar4 = (void *)((int)pvVar4 + -0x18);
        bVar5 = (void *)*puVar1 == pvVar3;
        pvVar3 = (void *)((int)pvVar3 + -0x18);
        if (bVar5) break;
        operator_delete((void *)*puVar1);
        if (local_1c == pvVar4) {
          operator_delete(local_1c);
          goto LAB_000752d2;
        }
      }
    } while (local_1c != pvVar4);
    operator_delete(local_1c);
  }
LAB_000752d2:
  uVar2 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  return;
}
