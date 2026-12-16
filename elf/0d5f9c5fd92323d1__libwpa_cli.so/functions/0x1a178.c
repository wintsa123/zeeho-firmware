// 功能：实现 freq_range_list_parse：解析输入并执行相应处理流程；调用 free、realloc、atoi、strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：freq_range_list_parse
// 地址：0x1a178
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 freq_range_list_parse(undefined4 *param_1,char *param_2)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  void *__ptr;
  size_t __size;

  uVar4 = 0;
  __ptr = (void *)0x0;
  while( true ) {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      free((void *)*param_1);
      *param_1 = __ptr;
      param_1[1] = uVar4;
      return 0;
    }
    if ((uVar4 == 0xffffffff) || (uVar4 = uVar4 + 1, uVar4 >> 0x1d != 0)) break;
    __size = uVar4 * 8;
    pvVar1 = realloc(__ptr,__size);
    if (pvVar1 == (void *)0x0) break;
    iVar2 = atoi(param_2);
    *(int *)((int)pvVar1 + (__size - 8)) = iVar2;
    pcVar3 = strchr(param_2,0x2d);
    param_2 = strchr(param_2,0x2c);
    if ((pcVar3 != (char *)0x0) && ((param_2 == (char *)0x0 || (pcVar3 < param_2)))) {
      iVar2 = atoi(pcVar3 + 1);
    }
    *(int *)((int)pvVar1 + (__size - 4)) = iVar2;
    if (param_2 != (char *)0x0) {
      param_2 = param_2 + 1;
    }
    __ptr = pvVar1;
  }
  free(__ptr);
  return 0xffffffff;
}
