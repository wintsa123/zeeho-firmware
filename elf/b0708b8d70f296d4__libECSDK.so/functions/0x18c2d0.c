// 功能：实现 x_ReleasePos：清理、释放相关资源或注销对象；调用 ECSDK_MARKUP::CMarkup::x_ReleasePos，读写参数对象字段，返回处理结果。
// 名称：x_ReleasePos
// 地址：0x18c2d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_ReleasePos(int) */

undefined4 __thiscall ECSDK_MARKUP::CMarkup::x_ReleasePos(CMarkup *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(this + 0x40);
  iVar2 = *(int *)(**(int **)(this + 0x5c) + (param_1 >> 0x10) * 4) + (param_1 & 0xffffU) * 0x20;
  uVar1 = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(iVar2 + 0xc) = 0x20000;
  *(undefined4 *)(iVar2 + 0x18) = uVar3;
  *(int *)(this + 0x40) = param_1;
  return uVar1;
}
