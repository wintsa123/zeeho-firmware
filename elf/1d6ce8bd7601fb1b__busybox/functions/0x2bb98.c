// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097514、FUN_000812b4、FUN_00097a30、FUN_0008603c，操作全局量 DAT_000a87ba，根据条件分支处理，返回处理结果。
// 名称：FUN_0002bb98
// 地址：0x2bb98
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0002bb98(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;

  pcVar2 = (char *)FUN_00097514();
  pcVar3 = (char *)FUN_000812b4();
  if (pcVar2 != pcVar3) {
    cVar1 = *pcVar3;
    if ((cVar1 == 'm') && (pcVar3[1] == 'd')) {
      pcVar3[2] = '\0';
      return pcVar2;
    }
    iVar4 = FUN_00097a30(pcVar3,&DAT_000a87ba);
    if (iVar4 == 0) {
      if (((cVar1 == 'h') || (cVar1 == 's')) && (pcVar3[1] == 'd')) {
        if ((byte)pcVar3[2] - 0x30 < 10) {
          pbVar5 = (byte *)(pcVar3 + 3);
        }
        else {
          pbVar5 = (byte *)(pcVar3 + 2);
        }
        if ((*pbVar5 | 0x20) - 0x61 < 0x1a) {
          pbVar5[1] = 0;
          return pcVar2;
        }
      }
    }
    else if (((pcVar3[3] == 'c') && ((byte)pcVar3[4] - 0x30 < 10)) &&
            ((pcVar3[5] == 'd' && ((byte)pcVar3[6] - 0x30 < 10)))) {
      pcVar3[7] = '\0';
      return pcVar2;
    }
  }
  FUN_0008603c(pcVar2);
  return (char *)0x0;
}
