// 功能：解析 fields。
// 名称：parse_fields
// 地址：0x10a88
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void parse_fields(int param_1,int param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int iVar2;

  if (param_4 < param_3) {
    return;
  }
  param_1 = param_3 * 0x14 + param_1;
  iVar2 = 0;
  do {
    param_3 = param_3 + 1;
    memcpy(*(void **)(param_1 + 0x218),(void *)(param_2 + iVar2),*(size_t *)(param_1 + 0x220));
    piVar1 = (int *)(param_1 + 0x220);
    param_1 = param_1 + 0x14;
    iVar2 = iVar2 + *piVar1;
  } while (param_3 <= param_4);
  return;
}
