// 功能：实现 cli_txt_list_array：处理相关业务逻辑；调用 os_zalloc、strdup，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：cli_txt_list_array
// 地址：0x1a83e
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int cli_txt_list_array(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  uVar1 = 0;
  for (puVar4 = (undefined4 *)*param_1; uVar1 = uVar1 + 1, param_1 != puVar4;
      puVar4 = (undefined4 *)*puVar4) {
  }
  if ((uVar1 >> 0x1e == 0) && (iVar2 = os_zalloc(uVar1 * 4), iVar2 != 0)) {
    puVar4 = (undefined4 *)(iVar2 + -4);
    for (puVar5 = (undefined4 *)*param_1; puVar5 != param_1; puVar5 = (undefined4 *)*puVar5) {
      pcVar3 = strdup((char *)puVar5[2]);
      puVar4 = puVar4 + 1;
      *puVar4 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        return iVar2;
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
