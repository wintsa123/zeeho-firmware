// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp，操作全局量 DAT_00072bbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029690
// 地址：0x29690
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00029690(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;

  cVar4 = *param_1;
  if (cVar4 == '\0') {
    uVar5 = 5;
    iVar7 = 0x28;
  }
  else {
    bVar1 = 5;
    pcVar3 = param_1;
    do {
      pcVar3 = pcVar3 + 1;
      bVar1 = cVar4 + bVar1 * '!';
      cVar4 = *pcVar3;
    } while (cVar4 != '\0');
    uVar5 = (uint)bVar1;
    iVar7 = uVar5 << 3;
  }
  piVar6 = (int *)(&DAT_00072bbc)[uVar5 * 2];
  while( true ) {
    if ((int *)((int)&DAT_00072bbc + iVar7) == piVar6) {
      return 0xfffffff4;
    }
    iVar2 = strcasecmp((char *)piVar6[-1],param_1);
    if (iVar2 == 0) break;
    piVar6 = (int *)*piVar6;
  }
  *param_2 = piVar6[-2];
  return 0;
}
