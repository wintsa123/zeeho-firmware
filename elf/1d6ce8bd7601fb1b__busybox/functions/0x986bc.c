// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，使用字符串 "Illegal byte sequence"，并访问全局量 DAT_000c5f32，根据条件分支处理。
// 名称：FUN_000986bc
// 地址：0x986bc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000986bc(uint param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = 0;
  pbVar5 = &DAT_000c5f32;
  while( true ) {
    if ((*pbVar5 == 0) || (*pbVar5 == param_1)) break;
    iVar4 = iVar4 + 1;
    pbVar5 = pbVar5 + 1;
  }
  pcVar2 = "Illegal byte sequence";
  for (; pcVar3 = pcVar2, iVar4 != 0; iVar4 = iVar4 + -1) {
    do {
      pcVar2 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar2;
    } while (cVar1 != '\0');
  }
  return;
}
