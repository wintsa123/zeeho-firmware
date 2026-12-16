// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fputc，使用字符串 "%s:"，并访问全局量 LAB_00010fb4，根据条件分支处理。
// 名称：FUN_00014724
// 地址：0x14724
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

void FUN_00014724(undefined4 param_1,byte *param_2,int param_3)

{
  uint __c;
  byte *pbVar2;
  byte *pbVar1;
  bool bVar3;

  fprintf(stdout,"%s:",param_1);
  if (param_3 != 0) {
    pbVar2 = param_2;
    do {
      while( true ) {
        pbVar1 = pbVar2 + 1;
        __c = (uint)*pbVar2;
        bVar3 = 9 < __c;
        if (__c != 10) {
          bVar3 = 0x5d < __c - 0x20;
        }
        pbVar2 = pbVar1;
        if (bVar3 && (__c != 10 && __c - 0x20 != 0x5e)) break;
        fputc(__c,stdout);
        if (pbVar1 == param_2 + param_3) goto LAB_00010fb4;
      }
    } while (pbVar1 != param_2 + param_3);
  }
LAB_00010fb4:
  fputc(10,stdout);
  return;
}
