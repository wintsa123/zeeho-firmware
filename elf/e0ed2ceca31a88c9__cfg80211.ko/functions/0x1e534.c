// 功能：实现 nl80211_set_rekey_data：设置、写入或发送数据；调用 nla_parse、mutex_lock、mutex_unlock，操作全局量 DAT_0002d9f0，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_set_rekey_data
// 地址：0x1e534
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_set_rekey_data(undefined4 param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  short *local_34;
  short *local_30;
  short *local_2c;
  undefined1 auStack_28 [4];
  short *local_24;
  short *local_20;
  short *local_1c;

  piVar6 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  puVar2 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x1e8);
  iVar5 = *(int *)(iVar4 + 0x1cc);
  if (puVar2 != (ushort *)0x0) {
    iVar1 = nla_parse(auStack_28,3,puVar2 + 2,*puVar2 - 4,&DAT_0002d9f0);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (((local_1c != (short *)0x0) && (local_24 != (short *)0x0)) && (local_20 != (short *)0x0)) {
      if (((*local_1c != 0xc) || (*local_24 != 0x14)) || (*local_20 != 0x14)) {
        return -0x22;
      }
      iVar7 = iVar5 + 0x20;
      local_2c = local_1c + 2;
      local_34 = local_24 + 2;
      local_30 = local_20 + 2;
      iVar1 = -0x6b;
      mutex_lock(iVar7);
      if (*(int *)(iVar5 + 0x8c) != 0) {
        iVar1 = -0x5f;
        pcVar3 = *(code **)(*piVar6 + 0x120);
        if (pcVar3 != (code *)0x0) {
          iVar1 = (*pcVar3)(piVar6 + 0x50,iVar4,&local_34);
        }
      }
      mutex_unlock(iVar7);
      return iVar1;
    }
  }
  return -0x16;
}
