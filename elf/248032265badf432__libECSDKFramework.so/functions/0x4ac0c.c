// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x4ac0c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::vector<ECSDKFrameWork::ECIconInfo, std::allocator<ECSDKFrameWork::ECIconInfo> >::~vector()
    */

vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>> * __thiscall
std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>::~vector
          (vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>> *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;

  pvVar2 = *(void **)this;
  pvVar3 = *(void **)(this + 4);
  if (pvVar2 != pvVar3) {
    do {
      puVar1 = (undefined4 *)((int)pvVar2 + 8);
      pvVar2 = (void *)((int)pvVar2 + 0x14);
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar3 != pvVar2);
    pvVar3 = *(void **)this;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return this;
}
