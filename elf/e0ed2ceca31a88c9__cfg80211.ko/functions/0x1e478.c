// 功能：实现 nl80211_set_cqm：设置、写入或发送数据；调用 nla_parse，操作全局量 DAT_0002d9cc，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_set_cqm
// 地址：0x1e478
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_set_cqm(undefined4 param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;
  int local_20;
  int local_1c;
  int local_18;

  puVar2 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x178);
  if (puVar2 == (ushort *)0x0) {
    return -0x16;
  }
  iVar1 = nla_parse(auStack_34,8,puVar2 + 2,*puVar2 - 4,&DAT_0002d9cc);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((local_30 == 0) || (local_2c == 0)) {
    if ((local_20 != 0) && ((local_1c != 0 && (local_18 != 0)))) {
      uVar3 = *(uint *)(local_20 + 4);
      uVar7 = *(uint *)(local_18 + 4);
      bVar9 = 0x707 < uVar7;
      bVar8 = uVar7 == 0x708;
      if (uVar7 < 0x709) {
        bVar9 = 99 < uVar3;
        bVar8 = uVar3 == 100;
      }
      if (!bVar9 || bVar8) {
        pcVar5 = *(code **)(**(int **)(param_2 + 0x18) + 0x108);
        if (pcVar5 == (code *)0x0) {
          return -0x5f;
        }
        iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4);
        if (iVar1 == 2 || iVar1 == 8) {
          iVar1 = (*pcVar5)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),uVar3,
                            *(undefined4 *)(local_1c + 4),uVar7);
          return iVar1;
        }
        return -0x5f;
      }
    }
  }
  else {
    iVar1 = *(int *)(local_30 + 4);
    uVar4 = *(undefined4 *)(local_2c + 4);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      pcVar5 = *(code **)(**(int **)(param_2 + 0x18) + 0x104);
      if ((pcVar5 == (code *)0x0) ||
         (iVar6 = *(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4), iVar6 != 2 && iVar6 != 8
         )) {
        return -0x5f;
      }
      iVar1 = (*pcVar5)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),iVar1,uVar4);
      return iVar1;
    }
  }
  return -0x16;
}
