// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057720、FUN_0009d744、FUN_000912c4、FUN_00057430、FUN_00055bcc，使用字符串 "%s%s%.*s%s "，并访问全局量 LAB_00095534_1，根据条件分支处理。
// 名称：FUN_0004f25c
// 地址：0x4f25c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f25c(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int *local_24 [2];

  piVar1 = (int *)FUN_00057720(param_2,param_3,local_24);
  FUN_0009d744(piVar1,(int)local_24[0] - (int)piVar1 >> 2,4,&LAB_00095534_1);
  pcVar4 = " ";
  if (*param_1 == '\0') {
    pcVar4 = param_1;
  }
  for (; piVar1 < local_24[0]; piVar1 = piVar1 + 1) {
    pcVar2 = (char *)FUN_000912c4(*piVar1);
    if (*pcVar2 == '=') {
      pcVar2 = pcVar2 + 1;
      iVar3 = FUN_00057430(pcVar2);
    }
    else {
      iVar3 = DAT_000d9a5c + 0x3c;
    }
    FUN_00055bcc("%s%s%.*s%s\n",param_1,pcVar4,(int)pcVar2 - *piVar1,*piVar1,iVar3);
  }
  return 0;
}
