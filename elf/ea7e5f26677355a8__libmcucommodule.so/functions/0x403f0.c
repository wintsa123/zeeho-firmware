// 功能：DIALOG_INFO：执行赋值操作。
// 名称：operator=
// 地址：0x403f0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DIALOG_INFO::TEMPNAMEPLACEHOLDERVALUE(DIALOG_INFO const&) */

DIALOG_INFO * __thiscall DIALOG_INFO::operator=(DIALOG_INFO *this,DIALOG_INFO *param_1)

{
  QString::operator=((QString *)this,(QString *)param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  this[0x10] = param_1[0x10];
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  this[0x18] = param_1[0x18];
  this[0x19] = param_1[0x19];
  return this;
}
