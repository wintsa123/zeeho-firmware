// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strrchr，根据条件分支处理，返回处理结果。
// 名称：FUN_0002a4e4
// 地址：0x2a4e4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_0002a4e4(char *param_1)

{
  char *pcVar1;
  char *pcVar2;

  pcVar2 = (char *)0x0;
  if ((param_1 != (char *)0x0) &&
     (pcVar1 = strrchr(param_1,0x2f), pcVar2 = pcVar1, pcVar1 != (char *)0x0)) {
    pcVar2 = pcVar1 + 1;
    *pcVar1 = '\0';
  }
  return pcVar2;
}
