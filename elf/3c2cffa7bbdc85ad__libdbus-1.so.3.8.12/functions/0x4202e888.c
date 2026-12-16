// 功能：内部函数：作为内部辅助例程执行数据处理；调用 writev、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202e888
// 地址：0x4202e888
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

ssize_t FUN_4202e888(int param_1,int *param_2,int param_3,size_t param_4,int *param_5,int param_6,
                    undefined4 param_7)

{
  int *piVar1;
  ssize_t sVar2;
  int __count;
  iovec local_28;
  int iStack_20;
  undefined4 local_1c;

  local_28.iov_base = (void *)(*param_2 + param_3);
  iStack_20 = 0;
  local_1c = 0;
  if (param_5 != (int *)0x0) {
    iStack_20 = *param_5 + param_6;
    local_1c = param_7;
  }
  if (iStack_20 == 0) {
    __count = 1;
  }
  else {
    __count = 2;
  }
  local_28.iov_len = param_4;
  do {
    sVar2 = writev(param_1,&local_28,__count);
    if (-1 < sVar2) {
      return sVar2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return sVar2;
}
