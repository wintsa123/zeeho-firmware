// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_put，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000217e0
// 地址：0x217e0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000217e0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  undefined1 local_19;

  psVar4 = *(short **)(param_1 + 0x9c);
  uVar1 = nla_put(param_1,param_4,0);
  uVar1 = uVar1 >> 0x1f;
  if (psVar4 == (short *)0x0) {
    uVar1 = 1;
  }
  uVar3 = 0;
  if (uVar1 != 0) {
    return 0;
  }
  do {
    if ((param_2 >> (uVar3 & 0xff) & 1) != 0) {
      local_19 = *(undefined1 *)(param_3 + uVar3);
      iVar2 = nla_put(param_1,uVar3,1,&local_19);
      if (iVar2 != 0) {
        return 0;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 4);
  *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
  return 1;
}
