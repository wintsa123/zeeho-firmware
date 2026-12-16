// 功能：实现 utf16_to_utf8：处理相关业务逻辑；调用 FUN_0001d8bc、FUN_0001d824，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf16_to_utf8
// 地址：0x1daf8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void utf16_to_utf8(ushort *param_1,int param_2,undefined1 *param_3)

{
  uint uVar1;
  int extraout_r2;
  ushort *puVar2;
  ushort *puVar3;
  undefined8 uVar4;

  if (((param_1 != (ushort *)0x0) && (param_2 != 0)) && (param_3 != (undefined1 *)0x0)) {
    puVar2 = param_1 + param_2;
    while (param_1 < puVar2) {
      puVar3 = param_1 + 1;
      uVar1 = (uint)*param_1;
      if ((((uVar1 & 0xfffffc00) == 0xd800) && (puVar3 < puVar2)) &&
         ((param_1[1] & 0xfffffc00) == 0xdc00)) {
        uVar1 = (param_1[1] - 0xdc00 | (uVar1 - 0xd800) * 0x400) + 0x10000;
        puVar3 = param_1 + 2;
      }
      param_1 = puVar3;
      uVar4 = FUN_0001d8bc(uVar1);
      FUN_0001d824(param_3,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
      param_3 = param_3 + extraout_r2;
    }
    *param_3 = 0;
  }
  return;
}
