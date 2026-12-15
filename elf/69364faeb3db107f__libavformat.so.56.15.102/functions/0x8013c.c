// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008013c
// 地址：0x8013c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0008013c(int *param_1,char *param_2,char *param_3)

{
  size_t __n;
  size_t __n_00;
  int iVar1;
  size_t sVar2;

  if (param_2 == (char *)0x0) {
    __n = 0;
  }
  else {
    __n = strlen(param_2);
  }
  __n_00 = 0;
  sVar2 = __n;
  if (param_3 != (char *)0x0) {
    __n_00 = strlen(param_3);
    sVar2 = __n + __n_00;
  }
  *(undefined1 *)*param_1 = 2;
  iVar1 = *param_1;
  *param_1 = iVar1 + 1;
  *(ushort *)(iVar1 + 1) = (ushort)((sVar2 & 0xff) << 8) | (ushort)(sVar2 >> 8) & 0xff;
  iVar1 = *param_1;
  *param_1 = iVar1 + 2;
  memcpy((void *)(iVar1 + 2),param_2,__n);
  iVar1 = *param_1;
  *param_1 = (int)(iVar1 + __n);
  memcpy((void *)(iVar1 + __n),param_3,__n_00);
  *param_1 = *param_1 + __n_00;
  return;
}
