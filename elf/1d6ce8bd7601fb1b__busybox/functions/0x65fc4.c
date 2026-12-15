// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "UGHRDMDAC!n"，并访问全局量 DAT_000a409c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00065fc4
// 地址：0x65fc4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00065fc4(char *param_1,uint param_2)

{
  char cVar1;
  char *pcVar3;
  char *pcVar2;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;

  pcVar3 = "UGHRDMDAC!n";
  puVar5 = &DAT_000a409c;
  while( true ) {
    pcVar2 = pcVar3 + 1;
    cVar1 = *pcVar3;
    *param_1 = cVar1;
    if (cVar1 == '\0') break;
    puVar6 = puVar5 + 1;
    uVar4 = *puVar5;
    pcVar3 = pcVar2;
    puVar5 = puVar6;
    if ((param_2 & uVar4) != 0) {
      param_1 = param_1 + 1;
    }
  }
  return;
}
