// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00053f1e
// 地址：0x53f1e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00053f1e(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;

  free(*(void **)(*param_1 + 0x854));
  iVar2 = *param_1;
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(iVar2 + 0x854) = 0;
    iVar2 = 0;
  }
  else {
    pcVar1 = strdup(param_2);
    *(char **)(iVar2 + 0x854) = pcVar1;
    iVar2 = -(uint)(pcVar1 == (char *)0x0);
  }
  return iVar2;
}
