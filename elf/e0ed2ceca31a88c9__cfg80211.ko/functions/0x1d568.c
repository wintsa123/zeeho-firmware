// 功能：实现 nl80211_external_auth：处理相关业务逻辑；调用 __memzero、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_external_auth
// 地址：0x1d568
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_external_auth(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  uint __n;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined2 local_40;
  undefined1 auStack_3e [32];
  undefined1 local_1e;
  undefined2 local_18;
  int local_14;

  piVar5 = *(int **)(param_2 + 0x18);
  iVar6 = *(int *)(param_2 + 0x1c);
  if (*(int *)(*piVar5 + 0x18c) != 0) {
    iVar4 = *(int *)(param_2 + 0x14);
    if ((((*(int *)(iVar4 + 0xd0) == 0) &&
         (iVar3 = *(int *)(*(int *)(iVar6 + 0x1cc) + 4), iVar3 != 3 && iVar3 != 9)) ||
        (*(int *)(iVar4 + 0x3d4) == 0)) || (*(int *)(iVar4 + 0x120) == 0)) {
      return 0xffffffea;
    }
    __memzero(auStack_48,0x38);
    iVar4 = *(int *)(param_2 + 0x14);
    puVar2 = *(ushort **)(iVar4 + 0xd0);
    if (puVar2 != (ushort *)0x0) {
      __n = *puVar2 - 4 & 0xff;
      local_1e = (undefined1)(*puVar2 - 4);
      if (0x1f < __n - 1) {
        return 0xffffffea;
      }
      memcpy(auStack_3e,puVar2 + 2,__n);
    }
    local_44 = *(undefined4 *)(*(int *)(iVar4 + 0x3d4) + 4);
    local_40 = *(undefined2 *)(*(int *)(iVar4 + 0x3d4) + 8);
    local_18 = *(undefined2 *)(*(int *)(iVar4 + 0x120) + 4);
    if (*(int *)(iVar4 + 0x154) != 0) {
      local_14 = *(int *)(iVar4 + 0x154) + 4;
    }
    if (*(code **)(*piVar5 + 0x18c) != (code *)0x0) {
      uVar1 = (**(code **)(*piVar5 + 0x18c))(piVar5 + 0x50,iVar6,auStack_48);
      return uVar1;
    }
  }
  return 0xffffffa1;
}
