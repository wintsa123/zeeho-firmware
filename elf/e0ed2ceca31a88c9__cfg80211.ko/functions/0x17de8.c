// 功能：实现 nl80211_new_mpath：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea、0x1cc、0xffffffa1，返回处理结果。
// 名称：nl80211_new_mpath
// 地址：0x17de8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_new_mpath(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if ((iVar2 == 0) || (iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x68), iVar3 == 0)) {
    return 0xffffffea;
  }
  pcVar4 = *(code **)(**(int **)(param_2 + 0x18) + 0x4c);
  if ((pcVar4 == (code *)0x0) || (*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4) != 7)) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar4)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),iVar2 + 4,iVar3 + 4,
                    param_4);
  return uVar1;
}
