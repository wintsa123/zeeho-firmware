// 功能：QImageReader：设置 Device。
// 名称：setDevice
// 地址：0x41af7fbe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::setDevice(QIODevice*) */

void __thiscall QImageReader::setDevice(QImageReader *this,QIODevice *param_1)

{
  int *piVar1;
  int iVar2;
  QIODevice *local_14;

  piVar1 = *(int **)(*(int *)this + 8);
  local_14 = param_1;
  if ((piVar1 != (int *)0x0) && (*(char *)(*(int *)this + 0xc) != '\0')) {
    (**(code **)(*piVar1 + 0x10))();
  }
  iVar2 = *(int *)this;
  *(QIODevice **)(iVar2 + 8) = param_1;
  *(undefined1 *)(iVar2 + 0xc) = 0;
  if (*(int **)(iVar2 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + 0x10) + 4))();
  }
  iVar2 = *(int *)this;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  local_14 = *(QIODevice **)(iVar2 + 0x40);
  *(undefined4 **)(iVar2 + 0x40) = &QMapDataBase::shared_null;
  FUN_41af5778(&local_14);
  return;
}
