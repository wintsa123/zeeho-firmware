// 功能：实现 script：处理相关业务逻辑；调用 QChar::script、FUN_4150c068，根据条件分支处理，返回处理结果。
// 名称：script
// 地址：0x4150cd38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::script(unsigned int) */

undefined1 QChar::script(uint param_1)

{
  undefined1 uVar1;
  int iVar2;

  if (param_1 < 0x110000) {
    iVar2 = FUN_4150c068();
    uVar1 = *(undefined1 *)(iVar2 + 0x13);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
