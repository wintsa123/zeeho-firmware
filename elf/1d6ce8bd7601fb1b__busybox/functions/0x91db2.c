// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091db2
// 地址：0x91db2
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00091db2(int *param_1)

{
  char cVar1;

  if (*param_1 == 0) {
    return param_1[3] == 0 && param_1[2] == 0;
  }
  cVar1 = *(char *)param_1[2];
  if (cVar1 == '\0') {
    return true;
  }
  if (cVar1 == '0') {
    return ((char *)param_1[2])[1] == '\0';
  }
  return false;
}
