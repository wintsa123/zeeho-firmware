// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b878，根据条件分支处理，返回处理结果。
// 名称：FUN_0008b864
// 地址：0x8b864
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0008b864(undefined4 param_1,char param_2)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_0008b878();
  if (*pcVar1 != param_2) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
