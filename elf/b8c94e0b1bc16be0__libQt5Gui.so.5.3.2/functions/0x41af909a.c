// 功能：实现 currentImageNumber：处理相关业务逻辑；调用 QImageReader::currentImageNumber、FUN_41af89a4，根据条件分支处理，返回处理结果。
// 名称：currentImageNumber
// 地址：0x41af909a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::currentImageNumber() const */

undefined4 __thiscall QImageReader::currentImageNumber(QImageReader *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41af89a4(*(undefined4 *)this);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x41af90b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(*(int *)this + 0x10) + 0x38))();
  return uVar2;
}
