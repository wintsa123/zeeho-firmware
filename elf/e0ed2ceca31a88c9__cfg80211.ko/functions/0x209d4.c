// 功能：实现 nl80211_disconnect：清理、释放相关资源或注销对象；调用 mutex_lock、cfg80211_disconnect、mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_disconnect
// 地址：0x209d4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_disconnect(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_2 + 0x18);
  iVar2 = *(int *)(param_2 + 0x1c);
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0xd8);
  if (iVar1 == 0) {
    sVar3 = 3;
  }
  else {
    sVar3 = *(short *)(iVar1 + 4);
    if (sVar3 == 0) {
      return 0xffffffea;
    }
  }
  iVar1 = *(int *)(*(int *)(iVar2 + 0x1cc) + 4);
  if (iVar1 == 2 || iVar1 == 8) {
    mutex_lock(*(int *)(iVar2 + 0x1cc) + 0x20);
    uVar4 = cfg80211_disconnect(uVar4,iVar2,sVar3,1);
    mutex_unlock(*(int *)(iVar2 + 0x1cc) + 0x20);
  }
  else {
    uVar4 = 0xffffffa1;
  }
  return uVar4;
}
