// 功能：内部函数：作为内部辅助例程执行数据处理；调用 connect、__errno_location、poll、getsockopt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001e718
// 地址：0x1e718
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001e718(int *param_1,sockaddr *param_2,socklen_t param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int local_38 [2];
  pollfd local_30;
  int local_28;
  undefined4 uStack_24;

  do {
    iVar2 = connect(*param_1,param_2,param_3);
    if (iVar2 == 0) {
      return 0;
    }
    local_38[0] = iVar2;
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  if (*piVar1 == 0x73) {
    local_30.fd = *param_1;
    local_28 = param_1[1];
    local_30.events = 4;
    local_30.revents = 0;
    uStack_24 = 1;
    do {
      local_38[0] = poll(&local_30,2,param_4);
      if (-1 < local_38[0]) {
        if (local_38[0] == 0) {
          *piVar1 = 0x6e;
        }
        else if (uStack_24._2_2_ == 0) {
          if (local_30.revents == 0) {
            return local_38[0];
          }
          if ((int)local_30.revents << 0x1d < 0) {
            local_38[1] = 4;
            iVar2 = getsockopt(*param_1,1,4,local_38,(socklen_t *)(local_38 + 1));
            if (iVar2 == 0) {
              if (local_38[0] == 0) {
                return 0;
              }
              *piVar1 = local_38[0];
              return local_38[0];
            }
          }
          else {
            *piVar1 = 0x67;
          }
        }
        else {
          *piVar1 = 0x7d;
        }
        break;
      }
    } while (*piVar1 == 4);
    iVar2 = -1;
  }
  return iVar2;
}
