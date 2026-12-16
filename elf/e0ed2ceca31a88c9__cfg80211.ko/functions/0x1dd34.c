// 功能：实现 nl80211_del_tx_ts：处理相关业务逻辑；调用 mutex_lock、mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_del_tx_ts
// 地址：0x1dd34
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_del_tx_ts(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;

  piVar6 = *(int **)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x348);
  if ((iVar2 == 0) || (iVar5 = *(int *)(*(int *)(param_2 + 0x14) + 0x18), iVar5 == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar4 = *(int *)(iVar8 + 0x1cc) + 0x20;
    uVar1 = *(undefined1 *)(iVar2 + 4);
    mutex_lock(iVar4);
    pcVar7 = *(code **)(*piVar6 + 0x168);
    if (pcVar7 == (code *)0x0) {
      uVar3 = 0xffffffa1;
    }
    else {
      uVar3 = (*pcVar7)(piVar6 + 0x50,iVar8,uVar1,iVar5 + 4);
    }
    mutex_unlock(iVar4);
  }
  return uVar3;
}
