// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、__errno_location、snprintf、free、open，使用字符串 "/proc/%d/pagemap"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001208c
// 地址：0x1208c
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_0001208c(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  char acStack_50 [64];
  int local_10;
  int *local_c;

  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    local_10 = -1;
  }
  else {
    local_c = calloc(1,0x14);
    if (local_c == (int *)0x0) {
      piVar1 = __errno_location();
      local_10 = *piVar1;
    }
    else {
      *local_c = param_1;
      local_c[1] = param_2;
      local_10 = snprintf(acStack_50,0x40,"/proc/%d/pagemap",param_2);
      if ((local_10 < 0) || (0x3f < local_10)) {
        if (local_10 < 0) {
          piVar1 = __errno_location();
          local_10 = *piVar1;
        }
        else {
          local_10 = -1;
        }
        free(local_c);
      }
      else {
        iVar2 = open(acStack_50,0);
        local_c[4] = iVar2;
        if (local_c[4] < 0) {
          piVar1 = __errno_location();
          local_10 = *piVar1;
          free(local_c);
        }
        else {
          local_10 = FUN_000125ec(local_c);
          if (local_10 == 0) {
            *param_3 = local_c;
            local_10 = 0;
          }
          else {
            free(local_c);
          }
        }
      }
    }
  }
  return local_10;
}
