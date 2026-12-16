// 功能：实现 supportsCharacter：处理相关业务逻辑；调用 QRawFont::supportsCharacter，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：supportsCharacter
// 地址：0x41b4fcf8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::supportsCharacter(unsigned int) const */

undefined4 QRawFont::supportsCharacter(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (((int *)**(int **)param_1 != (int *)0x0) &&
     (iVar1 = (**(code **)(*(int *)**(int **)param_1 + 0x28))(), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
