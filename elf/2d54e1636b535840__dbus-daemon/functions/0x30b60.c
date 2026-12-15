// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_00030b08、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030b60
// 地址：0x30b60
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00030b60(int *param_1,char *param_2)

{
  size_t __n;
  int iVar1;

  __n = strlen(param_2);
  if (__n < 0x7ffffff8) {
    if (__n == 0) {
      return 1;
    }
    iVar1 = FUN_00030b08(param_1,__n);
    if (iVar1 != 0) {
      memcpy((void *)(*param_1 + (param_1[1] - __n)),param_2,__n);
      return 1;
    }
  }
  return 0;
}
