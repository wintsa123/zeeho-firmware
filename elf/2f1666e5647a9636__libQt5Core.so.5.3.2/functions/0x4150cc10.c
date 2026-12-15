// 功能：实现 category：处理相关业务逻辑；调用 QChar::category、FUN_4150c068，根据条件分支处理，返回处理结果。
// 名称：category
// 地址：0x4150cc10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::category(unsigned int) */

undefined1 QChar::category(uint param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  if (param_1 < 0x110000) {
    puVar2 = (undefined1 *)FUN_4150c068();
    uVar1 = *puVar2;
  }
  else {
    uVar1 = 0xd;
  }
  return uVar1;
}
