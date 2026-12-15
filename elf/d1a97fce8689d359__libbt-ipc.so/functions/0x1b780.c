// 功能：启动 with。
// 名称：start_with
// 地址：0x1b780
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b7c8) */
/* start_with(char const*, char*) */

void start_with(char *param_1,char *param_2)

{
  if ((*param_2 != '\0') && (*param_1 == *param_2)) {
    do {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      if (*param_1 != *param_2) {
        return;
      }
    } while (*param_1 != '\0');
  }
  return;
}
