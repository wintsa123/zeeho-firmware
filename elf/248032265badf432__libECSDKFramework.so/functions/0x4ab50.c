// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x4ab50
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> >::~vector() */

vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>> *
__thiscall
std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
::~vector(vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
          *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;

  pvVar2 = *(void **)this;
  pvVar3 = *(void **)(this + 4);
  if (pvVar2 != pvVar3) {
    pvVar1 = (void *)((int)pvVar2 + 8);
    do {
      if (*(void **)((int)pvVar1 + 0xe0) != (void *)((int)pvVar2 + 0xf0)) {
        operator_delete(*(void **)((int)pvVar1 + 0xe0));
      }
      if (*(void **)((int)pvVar1 + 200) != (void *)((int)pvVar2 + 0xd8)) {
        operator_delete(*(void **)((int)pvVar1 + 200));
      }
      if (*(void **)((int)pvVar1 + 0xb0) != (void *)((int)pvVar2 + 0xc0)) {
        operator_delete(*(void **)((int)pvVar1 + 0xb0));
      }
      if (*(void **)((int)pvVar1 + 0x94) != (void *)((int)pvVar2 + 0xa4)) {
        operator_delete(*(void **)((int)pvVar1 + 0x94));
      }
      if (*(void **)((int)pvVar1 + 0x7c) != (void *)((int)pvVar2 + 0x8c)) {
        operator_delete(*(void **)((int)pvVar1 + 0x7c));
      }
      if (*(void **)((int)pvVar1 + 100) != (void *)((int)pvVar2 + 0x74)) {
        operator_delete(*(void **)((int)pvVar1 + 100));
      }
      if (*(void **)((int)pvVar1 + 0x4c) != (void *)((int)pvVar2 + 0x5c)) {
        operator_delete(*(void **)((int)pvVar1 + 0x4c));
      }
      if (*(void **)((int)pvVar1 + 0x34) != (void *)((int)pvVar2 + 0x44)) {
        operator_delete(*(void **)((int)pvVar1 + 0x34));
      }
      if (*(void **)((int)pvVar1 + 0x10) != (void *)((int)pvVar2 + 0x20)) {
        operator_delete(*(void **)((int)pvVar1 + 0x10));
      }
      if (*(void **)((int)pvVar1 + -8) != pvVar1) {
        operator_delete(*(void **)((int)pvVar1 + -8));
      }
      pvVar2 = (void *)((int)pvVar2 + 0x108);
      pvVar1 = (void *)((int)pvVar1 + 0x108);
    } while (pvVar3 != pvVar2);
    pvVar3 = *(void **)this;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return this;
}
