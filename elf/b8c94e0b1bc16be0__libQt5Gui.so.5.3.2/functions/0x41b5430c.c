// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 QFontEngineMultiQPA::init、FUN_41b54af6、FUN_41ade9bc、FUN_41b54a40，读写参数对象字段，返回处理结果。
// 名称：init
// 地址：0x41b5430c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineMultiQPA::init(QFontEngine*) */

void __thiscall QFontEngineMultiQPA::init(QFontEngineMultiQPA *this,QFontEngine *param_1)

{
  undefined4 *puVar1;
  int *piVar2;

  puVar1 = (undefined4 *)FUN_41b54af6(this + 0x88);
  *puVar1 = param_1;
  FUN_41ade9bc(param_1 + 8);
  piVar2 = (int *)FUN_41b54af6(this + 0x88);
  FUN_41b54a40(this + 0xc,*piVar2 + 0xc);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  return;
}
