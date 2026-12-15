// 功能：QJsonArray：移除 At。
// 名称：removeAt
// 地址：0x41590f36
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::removeAt(int) */

void __thiscall QJsonArray::removeAt(QJsonArray *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (((*(int *)(this + 4) != 0) && (-1 < param_1)) &&
     (param_1 < (int)(*(uint *)(*(int *)(this + 4) + 4) >> 1))) {
    detach(this,0);
    FUN_4158eec4(*(undefined4 *)(this + 4),param_1,1);
    uVar1 = *(uint *)(*(int *)this + 0xc);
    uVar2 = uVar1 + 1;
    uVar3 = uVar2 & 0x7fffffff;
    *(uint *)(*(int *)this + 0xc) = uVar1 & 0x80000000 | uVar2 & 0x7fffffff;
    if ((0x20 < uVar3) && (*(uint *)(*(int *)(this + 4) + 4) >> 2 <= uVar3)) {
      compact(this);
      return;
    }
  }
  return;
}
