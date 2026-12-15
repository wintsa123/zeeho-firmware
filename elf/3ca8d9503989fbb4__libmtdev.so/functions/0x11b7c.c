// 功能：实现 mtdev_idle：处理相关业务逻辑；调用 poll，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mtdev_idle
// 地址：0x11b7c
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

bool mtdev_idle(int param_1,int param_2,int param_3)

{
  int iVar1;
  pollfd local_10;

  local_10.events = 1;
  local_10.revents = 0;
  if (*(int *)(*(int *)(param_1 + 0x154) + 0x1c) == *(int *)(*(int *)(param_1 + 0x154) + 0x20)) {
    local_10.fd = param_2;
    iVar1 = poll(&local_10,1,param_3);
    return iVar1 < 1;
  }
  return false;
}
