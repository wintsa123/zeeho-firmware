// 功能：实现 hal_is_wireless_mode_support：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x4558、0x10416、0x10413，返回处理结果。
// 名称：hal_is_wireless_mode_support
// 地址：0x9a0a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint hal_is_wireless_mode_support(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4558);
  bVar1 = *(byte *)(iVar2 + 0x10416);
  if (param_2 == 1) {
    if ((bVar1 & 1) == 0) {
      return 0;
    }
    return *(byte *)(iVar2 + 0x10413) & 1;
  }
  if (param_2 == 2) {
    if ((bVar1 & 2) == 0) {
      return 0;
    }
    return *(byte *)(iVar2 + 0x10413) & 1;
  }
  if (param_2 == 4) {
    if ((bVar1 & 2) == 0) {
      return 0;
    }
    return (*(byte *)(iVar2 + 0x10413) & 3) >> 1;
  }
  if (param_2 == 8) {
    if ((bVar1 & 4) == 0) {
      return 0;
    }
    return *(byte *)(iVar2 + 0x10413) & 1;
  }
  if (param_2 == 0x10) {
    if ((bVar1 & 4) == 0) {
      return 0;
    }
    return (*(byte *)(iVar2 + 0x10413) & 3) >> 1;
  }
  if (param_2 != 0x40) {
    return 0;
  }
  if ((bVar1 & 8) == 0) {
    return 0;
  }
  return (*(byte *)(iVar2 + 0x10413) & 3) >> 1;
}
