// 功能：实现 determinant：处理相关业务逻辑；调用 QMatrix4x4::determinant、FUN_41bb6236、FUN_41bb6146、FUN_41bb61bc，根据条件分支处理，返回处理结果。
// 名称：determinant
// 地址：0x41bb63ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::determinant() const */

undefined4 __thiscall QMatrix4x4::determinant(QMatrix4x4 *this)

{
  undefined4 uVar1;
  double local_90 [5];
  double local_68;
  double local_40;

  if ((*(uint *)(this + 0x40) & 0xfffffff2) == 0) {
    uVar1 = 0;
  }
  else {
    FUN_41bb6236(this,local_90);
    if (*(int *)(this + 0x40) < 4) {
      uVar1 = SUB84(local_90[0] * local_68 * local_40,0);
    }
    else if (*(int *)(this + 0x40) < 0x10) {
      uVar1 = FUN_41bb6146(local_90);
    }
    else {
      uVar1 = FUN_41bb61bc(local_90);
    }
  }
  return uVar1;
}
