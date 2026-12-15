// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976f2、FUN_0008ec00，操作全局量 DAT_000bb1aa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e708
// 地址：0x6e708
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0006e708(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  pcVar1 = (char *)FUN_000976f2(*param_1);
  if (*pcVar1 == '\0') {
    pcVar1 = (char *)0x0;
  }
  else {
    iVar2 = FUN_0008ec00(pcVar1,&DAT_000bb1aa);
    pcVar4 = pcVar1 + iVar2;
    if (pcVar1[iVar2] != '\0') {
      iVar2 = iVar2 + 1;
      *pcVar4 = '\0';
    }
    uVar3 = FUN_000976f2(pcVar1 + iVar2);
    *param_1 = uVar3;
  }
  return pcVar1;
}
