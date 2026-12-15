// 功能：实现 releaseQueue：清理、释放相关资源或注销对象；调用 CarbitECSDK::DataService::releaseQueue、operator_delete、ABuffer::~ABuffer，操作全局量 LAB_000faea2，根据条件分支处理，包含循环遍历。
// 名称：releaseQueue
// 地址：0xfae60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::releaseQueue() */

void __thiscall CarbitECSDK::DataService::releaseQueue(DataService *this)

{
  int iVar1;
  undefined4 *puVar2;
  ABuffer *pAVar3;

  while (puVar2 = *(undefined4 **)(this + 0xd8), puVar2 != *(undefined4 **)(this + 0xe8)) {
    while( true ) {
      pAVar3 = (ABuffer *)*puVar2;
      if (puVar2 == (undefined4 *)(*(int *)(this + 0xe0) + -4)) {
        operator_delete(*(void **)(this + 0xdc));
        iVar1 = *(int *)(*(int *)(this + 0xe4) + 4);
        *(int *)(this + 0xe4) = *(int *)(this + 0xe4) + 4;
        *(int *)(this + 0xd8) = iVar1;
        *(int *)(this + 0xdc) = iVar1;
        *(int *)(this + 0xe0) = iVar1 + 0x200;
      }
      else {
        *(undefined4 **)(this + 0xd8) = puVar2 + 1;
      }
      if (pAVar3 == (ABuffer *)0x0) break;
      ABuffer::~ABuffer(pAVar3);
      operator_delete(pAVar3);
      puVar2 = *(undefined4 **)(this + 0xd8);
      if (puVar2 == *(undefined4 **)(this + 0xe8)) goto LAB_000faea2;
    }
  }
LAB_000faea2:
  do {
    puVar2 = *(undefined4 **)(this + 0x100);
    if (*(undefined4 **)(this + 0x110) == puVar2) {
      return;
    }
    while( true ) {
      pAVar3 = (ABuffer *)*puVar2;
      if (puVar2 == (undefined4 *)(*(int *)(this + 0x108) + -4)) {
        operator_delete(*(void **)(this + 0x104));
        iVar1 = *(int *)(*(int *)(this + 0x10c) + 4);
        *(int *)(this + 0x10c) = *(int *)(this + 0x10c) + 4;
        *(int *)(this + 0x100) = iVar1;
        *(int *)(this + 0x104) = iVar1;
        *(int *)(this + 0x108) = iVar1 + 0x200;
      }
      else {
        *(undefined4 **)(this + 0x100) = puVar2 + 1;
      }
      if (pAVar3 == (ABuffer *)0x0) break;
      ABuffer::~ABuffer(pAVar3);
      operator_delete(pAVar3);
      puVar2 = *(undefined4 **)(this + 0x100);
      if (*(undefined4 **)(this + 0x110) == puVar2) {
        return;
      }
    }
  } while( true );
}
