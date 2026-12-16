// 功能：实现 OutOfElem：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::OutOfElem、x_SetPos，根据条件分支处理，返回处理结果。
// 名称：OutOfElem
// 地址：0x18b674
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::OutOfElem() */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::OutOfElem(CMarkup *this)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 0x30);
  if (uVar1 == 0) {
    return 0;
  }
  x_SetPos(this,*(int *)(*(int *)(**(int **)(this + 0x5c) + ((int)uVar1 >> 0x10) * 4) +
                         (uVar1 & 0xffff) * 0x20 + 0x10),uVar1,*(int *)(this + 0x34));
  return 1;
}
