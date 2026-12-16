// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr，根据条件分支处理，返回处理结果。
// 名称：FUN_00018b90
// 地址：0x18b90
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_00018b90(char *param_1)

{
  char *pcVar1;

  pcVar1 = strchr(param_1,0x2e);
  if (pcVar1 == (char *)0x0) {
    return "";
  }
  if (pcVar1[1] == '\0') {
    return ".";
  }
  return pcVar1 + 1;
}
