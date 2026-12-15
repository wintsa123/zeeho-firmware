// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_parse，操作全局量 DAT_0002d990，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e374
// 地址：0x1e374
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e374(ushort *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iStack_34;
  int local_30 [7];

  *param_2 = 0;
  if (param_1 == (ushort *)0x0) {
    return 0xffffffea;
  }
  iVar2 = nla_parse(&iStack_34,6,param_1 + 2,*param_1 - 4,&DAT_0002d990);
  if (iVar2 == 0) {
    uVar4 = 1;
    piVar5 = &iStack_34;
    do {
      piVar5 = piVar5 + 1;
      uVar1 = uVar4 & 0xff;
      uVar4 = uVar4 + 1;
      if (*piVar5 != 0) {
        *param_2 = *param_2 | 1 << uVar1;
      }
      uVar3 = 0;
    } while (uVar4 != 7);
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
