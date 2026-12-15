// 功能：实现 SetMapSize：检查条件或比较数据并返回判断结果；调用 ECSDK_MARKUP::CMarkup::SetMapSize、SavedPosMapArray::GetMap，根据条件分支处理，返回处理结果。
// 名称：SetMapSize
// 地址：0x18b5d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::SetMapSize(int, int) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::SetMapSize(CMarkup *this,int param_1,int param_2)

{
  undefined4 uVar1;
  SavedPosMap *apSStack_c [2];

  if ((*(uint *)(this + 0x50) & 0x30) == 0) {
    uVar1 = SavedPosMapArray::GetMap(*(SavedPosMapArray **)(this + 0x58),apSStack_c,param_2,param_1)
    ;
    return uVar1;
  }
  return 0;
}
