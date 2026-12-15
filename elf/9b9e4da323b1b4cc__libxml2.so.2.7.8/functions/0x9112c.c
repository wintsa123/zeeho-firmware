// 功能：实现 xmlTextReaderNext：处理相关业务逻辑；调用 FUN_0009108c、xmlTextReaderRead，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlTextReaderNext
// 地址：0x9112c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextReaderNext(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined8 uVar2;

  if (param_1 == 0) {
    return -1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_0009108c();
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 4) == 1)) && (*(int *)(param_1 + 0x10) != 2)) &&
     ((*(int *)(param_1 + 0x10) != 4 && (-1 < (int)((uint)*(ushort *)(iVar1 + 0x3a) << 0x1f))))) {
    do {
      uVar2 = xmlTextReaderRead(param_1);
      param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
      if ((int)uVar2 != 1) {
        return (int)uVar2;
      }
      param_3 = extraout_r2;
    } while (iVar1 != *(int *)(param_1 + 0x40));
  }
  iVar1 = xmlTextReaderRead(param_1,param_2,param_3,param_4);
  return iVar1;
}
