// 功能：String16：查找 First。
// 名称：findFirst
// 地址：0x1cd9c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::findFirst(char16_t) const */

int android::String16::findFirst(wchar16 param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *extraout_r3;
  undefined8 uVar3;

  uVar3 = FUN_0001c9ee(*(undefined4 *)(int)param_1);
  puVar1 = extraout_r3;
  do {
    puVar2 = puVar1;
    if (extraout_r3 + (int)uVar3 <= puVar2) {
      return -1;
    }
    puVar1 = puVar2 + 1;
  } while ((uint)*puVar2 != (uint)((ulonglong)uVar3 >> 0x20));
  return (int)puVar2 - (int)extraout_r3 >> 1;
}
