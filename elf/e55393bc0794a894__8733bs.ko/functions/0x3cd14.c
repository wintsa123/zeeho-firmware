// 功能：实现 rtw_mi_check_status：检查条件或比较数据并返回判断结果；按多分支选择处理路径，读写参数对象字段，使用常量 0x102、0x104、0x107，返回处理结果。
// 名称：rtw_mi_check_status
// 地址：0x3cd14
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_mi_check_status(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  switch(param_2) {
  case 0:
    break;
  case 1:
    if (*(char *)(iVar1 + 0xfe) != '\0') {
      return param_2;
    }
    if (*(char *)(iVar1 + 0x102) == '\0') {
      return (uint)(*(char *)(iVar1 + 0x104) != '\0');
    }
    return param_2;
  case 2:
    return (uint)(*(char *)(iVar1 + 0x107) != '\0');
  case 3:
    return (uint)(*(char *)(iVar1 + 0x100) != '\0');
  case 4:
    return (uint)(*(char *)(iVar1 + 0x102) != '\0');
  case 5:
    return (uint)(*(char *)(iVar1 + 0x103) != '\0');
  case 6:
    return (uint)(*(char *)(iVar1 + 0x104) != '\0');
  default:
    return 0;
  case 9:
    if ((*(char *)(iVar1 + 0xfd) == '\0') || (*(char *)(iVar1 + 0xfe) != '\0')) {
      return 0;
    }
    return (uint)(*(char *)(iVar1 + 0xff) == '\0');
  case 10:
    return (uint)(*(char *)(iVar1 + 0xfe) != '\0');
  case 0xb:
    return (uint)(*(char *)(iVar1 + 0xff) != '\0');
  }
  if (*(char *)(iVar1 + 0xfe) != '\0') {
    return 1;
  }
  if (*(char *)(iVar1 + 0x100) == '\0') {
    return (uint)(*(char *)(iVar1 + 0x103) != '\0');
  }
  return 1;
}
