// 功能：实现 IsWellFormed：检查条件或比较数据并返回判断结果；调用 ECSDK_MARKUP::CMarkup::IsWellFormed，根据条件分支处理，返回处理结果。
// 名称：IsWellFormed
// 地址：0x18a110
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::IsWellFormed() */

uint __thiscall ECSDK_MARKUP::CMarkup::IsWellFormed(CMarkup *this)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  if ((int)(*(uint *)(this + 0x50) << 0x1a) < 0) {
    return 1;
  }
  piVar2 = *(int **)(this + 0x5c);
  if ((*(uint *)(this + 0x50) & 0x10) != 0) {
    return ((*(uint *)(*(int *)*piVar2 + 0xc) ^ 0x800000) & 0xffffff) >> 0x17;
  }
  if (piVar2[1] != 0) {
    iVar3 = *(int *)*piVar2;
    if ((-1 < *(int *)(iVar3 + 0xc) << 8) && (uVar1 = *(uint *)(iVar3 + 0x14), uVar1 != 0)) {
      return (uint)(*(int *)(((int *)*piVar2)[(int)uVar1 >> 0x10] + (uVar1 & 0xffff) * 0x20 + 0x18)
                   == 0);
    }
  }
  return 0;
}
