// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000971dc、FUN_00069b80，操作全局量 DAT_000d923c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00069c58
// 地址：0x69c58
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00069c58(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char local_118 [260];

  pcVar2 = local_118;
  pcVar3 = (char *)&DAT_000d923c;
  while( true ) {
    if ((char *)((int)&DAT_000d923c + param_1) <= pcVar3) {
      if (pcVar2 != local_118) {
        FUN_000971dc(3,local_118,(int)pcVar2 - (int)local_118);
      }
      return;
    }
    cVar1 = *pcVar3;
    if (cVar1 == '\x1d') break;
    *pcVar2 = cVar1;
    if (cVar1 == -1) {
      pcVar2[1] = -1;
      pcVar2 = pcVar2 + 1;
    }
    else if ((cVar1 == '\r') || (cVar1 == '\n')) {
      *pcVar2 = '\r';
      pcVar2[1] = '\n';
      pcVar2 = pcVar2 + 1;
    }
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  FUN_00069b80();
  return;
}
