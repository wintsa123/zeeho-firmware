// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp、atoi，使用字符串 "v4"，根据条件分支处理，返回处理结果。
// 名称：FUN_00011e6c
// 地址：0x11e6c
// 组件：dns-sd
// 反编译器：Ghidra 12.2

int FUN_00011e6c(char *param_1)

{
  int iVar1;

  iVar1 = strcasecmp(param_1,"v4");
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = strcasecmp(param_1,"v6");
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    else {
      iVar1 = strcasecmp(param_1,"v4v6");
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = strcasecmp(param_1,"v6v4");
        if (iVar1 == 0) {
          iVar1 = 3;
        }
        else {
          iVar1 = strcasecmp(param_1,"udp");
          if (iVar1 == 0) {
            iVar1 = 0x10;
          }
          else {
            iVar1 = strcasecmp(param_1,"tcp");
            if (iVar1 == 0) {
              iVar1 = 0x20;
            }
            else {
              iVar1 = strcasecmp(param_1,"udptcp");
              if (iVar1 == 0) {
                iVar1 = 0x30;
              }
              else {
                iVar1 = strcasecmp(param_1,"tcpudp");
                if (iVar1 == 0) {
                  iVar1 = 0x30;
                }
                else {
                  iVar1 = atoi(param_1);
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}
