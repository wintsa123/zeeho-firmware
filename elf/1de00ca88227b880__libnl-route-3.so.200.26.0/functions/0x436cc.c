// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp，操作全局量 DAT_00073494，根据条件分支处理，包含循环遍历。
// 名称：FUN_000436cc
// 地址：0x436cc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000436cc(char *param_1,undefined4 *param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;

  cVar3 = *param_1;
  if (cVar3 == '\0') {
    uVar4 = 5;
    iVar7 = 0x28;
  }
  else {
    bVar2 = 5;
    pcVar6 = param_1;
    do {
      pcVar6 = pcVar6 + 1;
      bVar2 = cVar3 + bVar2 * '!';
      cVar3 = *pcVar6;
    } while (cVar3 != '\0');
    uVar4 = (uint)bVar2;
    iVar7 = uVar4 << 3;
  }
  piVar5 = (int *)(&DAT_00073494)[uVar4 * 2];
  while( true ) {
    if ((int *)((int)&DAT_00073494 + iVar7) == piVar5) {
      return 0xfffffff4;
    }
    iVar1 = strcasecmp((char *)piVar5[-5],param_1);
    if (iVar1 == 0) break;
    piVar5 = (int *)*piVar5;
  }
  piVar5[-1] = piVar5[-1] + 1;
  *param_2 = piVar5 + -5;
  return 0;
}
