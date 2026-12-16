// 功能：实现 toTitleCase：处理相关业务逻辑；调用 QChar::toTitleCase、FUN_4150c068，操作全局量 DAT_416216e4、DAT_416216e6，根据条件分支处理，读写参数对象字段。
// 名称：toTitleCase
// 地址：0x4150cdd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::toTitleCase(unsigned int) */

uint QChar::toTitleCase(uint param_1)

{
  int iVar1;
  undefined8 uVar2;

  if (param_1 < 0x110000) {
    uVar2 = FUN_4150c068();
    param_1 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)*(short *)((int)uVar2 + 10);
    if ((int)((uint)*(byte *)((int)uVar2 + 0xe) << 0x1d) < 0) {
      if (*(short *)(&DAT_416216e4 + iVar1 * 2) == 1) {
        param_1 = (uint)*(ushort *)(&DAT_416216e6 + iVar1 * 2);
      }
    }
    else {
      param_1 = param_1 + iVar1;
    }
  }
  return param_1;
}
