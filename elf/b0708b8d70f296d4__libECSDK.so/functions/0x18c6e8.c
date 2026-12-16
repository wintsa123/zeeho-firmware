// 功能：实现 RemoveElem：清理、释放相关资源或注销对象；调用 ECSDK_MARKUP::CMarkup::RemoveElem、x_RemoveElem、x_SetPos，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RemoveElem
// 地址：0x18c6e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::RemoveElem() */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::RemoveElem(CMarkup *this)

{
  int iVar1;

  if (((*(uint *)(this + 0x50) & 0x30) != 0) || (*(int *)(this + 0x34) == 0)) {
    return 0;
  }
  if (*(int *)(this + 0x44) == 1) {
    iVar1 = x_RemoveElem(this,*(int *)(this + 0x34));
    x_SetPos(this,*(int *)(this + 0x30),iVar1,0);
    return 1;
  }
  return 0;
}
