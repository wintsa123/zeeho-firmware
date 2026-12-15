// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、gethostname、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a43a8
// 地址：0xa43a8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000a43a8(void *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  size_t __len;
  char *pcVar3;
  char *pcVar4;
  char cStack_55;
  char local_54 [72];

  memset(param_1,0x20,param_2);
  __len = param_2 + 1;
  if (0x40 < __len) {
    __len = 0x41;
  }
  iVar1 = gethostname(local_54,__len);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    return *piVar2;
  }
  if (param_2 != 0) {
    pcVar3 = &cStack_55;
    pcVar4 = (char *)((int)param_1 + -1);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') {
        return 0;
      }
      pcVar4 = pcVar4 + 1;
      *pcVar4 = *pcVar3;
    } while (pcVar4 != (char *)((param_2 - 1) + (int)param_1));
  }
  return 0;
}
