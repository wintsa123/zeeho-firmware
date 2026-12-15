// 功能：实现 toMSecsSinceEpoch：处理相关业务逻辑；调用 QDateTime::toMSecsSinceEpoch、FUN_414f34f0，返回处理结果。
// 名称：toMSecsSinceEpoch
// 地址：0x414f3a20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::toMSecsSinceEpoch() const */

undefined8 __thiscall QDateTime::toMSecsSinceEpoch(QDateTime *this)

{
  int iVar1;
  uint uVar2;

  FUN_414f34f0(*(undefined4 *)this);
  iVar1 = *(int *)this;
  uVar2 = *(int *)(iVar1 + 0x14) * 1000;
  return CONCAT44((*(int *)(iVar1 + 0xc) - ((int)uVar2 >> 0x1f)) -
                  (uint)(*(uint *)(iVar1 + 8) < uVar2),
                  *(uint *)(iVar1 + 8) + *(int *)(iVar1 + 0x14) * -1000);
}
