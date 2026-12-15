// 功能：实现 __trans_list_add：设置、写入或发送数据；调用 calloc、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__trans_list_add
// 地址：0x1f7a0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 __trans_list_add(undefined4 param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;

  puVar1 = calloc(1,0x10);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffb;
  }
  *puVar1 = param_1;
  pcVar2 = strdup(param_2);
  puVar3 = *(undefined4 **)(param_3 + 4);
  puVar1[1] = pcVar2;
  *puVar3 = puVar1 + 2;
  puVar1[3] = puVar3;
  *(undefined4 **)(param_3 + 4) = puVar1 + 2;
  puVar1[2] = param_3;
  return 0;
}
