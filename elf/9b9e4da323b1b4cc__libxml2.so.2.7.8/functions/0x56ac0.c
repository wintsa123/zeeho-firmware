// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0005692c、fputs、fprintf、FUN_0005694e、fputc，使用字符串 "namespace node is NULL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056ac0
// 地址：0x56ac0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00056ac0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;

  FUN_0005692c();
  if (param_2 == 0) {
    if (param_1[0x1f] == 0) {
      fputs("namespace node is NULL\n",(FILE *)*param_1);
      return;
    }
    return;
  }
  if (*(int *)(param_2 + 4) == 0x12) {
    if (*(int *)(param_2 + 8) != 0) {
      if (param_1[0x1f] != 0) {
        return;
      }
      if (*(char **)(param_2 + 0xc) == (char *)0x0) {
        fputs("default namespace href=",(FILE *)*param_1);
      }
      else {
        fprintf((FILE *)*param_1,"namespace %s href=",*(char **)(param_2 + 0xc));
      }
      FUN_0005694e(param_1,*(undefined4 *)(param_2 + 8));
      fputc(10,(FILE *)*param_1);
      return;
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_0005676c(param_1,0x13a4,"Incomplete namespace %s href=NULL\n");
      return;
    }
    uVar1 = 0x13a4;
    pcVar2 = "Incomplete default namespace href=NULL\n";
  }
  else {
    uVar1 = 0x13a3;
    pcVar2 = "Node is not a namespace declaration";
  }
  FUN_000567e8(param_1,uVar1,pcVar2);
  return;
}
