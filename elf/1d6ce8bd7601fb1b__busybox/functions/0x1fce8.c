// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a6c8，使用字符串 "aa"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001fce8
// 地址：0x1fce8
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0001fce8(undefined4 *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  uint local_30;
  undefined1 auStack_2c [36];

  if (param_1 != (undefined4 *)0x0) {
    pcVar1 = (char *)param_1[1];
    if ((*pcVar1 != 'x') && (*pcVar1 != '*')) {
      return pcVar1;
    }
    local_30 = (uint)(byte)pcVar1[1];
    if (local_30 != 0) {
      return pcVar1;
    }
    iVar2 = FUN_0001a6c8(*param_1,auStack_2c,param_2,&local_30);
    if ((iVar2 == 0) && (local_30 != 0)) {
      return *(char **)(local_30 + 4);
    }
  }
  return "aa";
}
