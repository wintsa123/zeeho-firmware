// 功能：实现 value：处理相关业务逻辑；调用 QMetaEnum::value，根据条件分支处理，返回处理结果。
// 名称：value
// 地址：0x4159d856
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnum::value(int) const */

undefined4 __thiscall QMetaEnum::value(QMetaEnum *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (*(int *)this != 0) {
    iVar2 = *(int *)(*(int *)this + 8);
    if ((-1 < param_1) && (param_1 < *(int *)(iVar2 + (*(int *)(this + 4) + 2) * 4))) {
      return *(undefined4 *)
              (iVar2 + (*(int *)(iVar2 + (*(int *)(this + 4) + 2) * 4 + 4) + param_1 * 2 + 1) * 4);
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
