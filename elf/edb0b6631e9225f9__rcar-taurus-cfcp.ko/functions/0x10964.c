// 功能：读取 fields_length。
// 名称：get_fields_length
// 地址：0x10964
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

int get_fields_length(uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_2 < param_1) {
    return 0;
  }
  iVar2 = 0;
  puVar3 = &field_list_example + param_1 * 5;
  do {
    param_1 = param_1 + 1;
    piVar1 = puVar3 + 3;
    puVar3 = puVar3 + 5;
    iVar2 = iVar2 + *piVar1;
  } while (param_1 <= param_2);
  return iVar2;
}
