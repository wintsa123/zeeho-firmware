// 功能：实现 dfb_clipboard_get：查询、读取或获取所需数据；调用 fusion_skirmish_prevail、fusion_skirmish_dismiss、strdup、malloc，根据条件分支处理，读写参数对象字段。
// 名称：dfb_clipboard_get
// 地址：0x45034
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_clipboard_get(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  int iVar4;
  size_t __size;
  int iVar5;

  iVar4 = *(int *)(param_1 + 8);
  iVar5 = iVar4 + 4;
  iVar1 = fusion_skirmish_prevail(iVar5);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(char **)(iVar4 + 0x20) == (char *)0x0) || (*(int *)(iVar4 + 0x24) == 0)) {
    fusion_skirmish_dismiss(iVar5);
    return 0x192fa3b5;
  }
  if (param_2 != (undefined4 *)0x0) {
    pcVar2 = strdup(*(char **)(iVar4 + 0x20));
    *param_2 = pcVar2;
  }
  if (param_3 != (undefined4 *)0x0) {
    __size = *(size_t *)(iVar4 + 0x28);
    pvVar3 = malloc(__size);
    *param_3 = pvVar3;
    (*direct_memcpy)(pvVar3,*(undefined4 *)(iVar4 + 0x24),__size);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(iVar4 + 0x28);
  }
  fusion_skirmish_dismiss(iVar5);
  return 0;
}
