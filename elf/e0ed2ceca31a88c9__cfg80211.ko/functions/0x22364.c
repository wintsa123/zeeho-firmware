// 功能：实现 nl80211_set_station：设置、写入或发送数据；调用 __memzero、FUN_0001e3c8、FUN_00017d5c、FUN_000222fc、FUN_000215a0，操作全局量 LAB_0002249c、LAB_000224a0，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_set_station
// 地址：0x22364
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint nl80211_set_station(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 *local_68;
  uint local_64;
  uint local_58;
  uint local_54;
  undefined2 local_50;
  ushort local_4e;
  char local_4c;
  byte local_4b;
  byte local_4a;
  int local_48;
  int local_44;
  int local_3c;
  undefined2 local_38;
  undefined2 *local_34;
  char local_30;
  uint local_1c;

  piVar4 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  __memzero(&local_68,0x50);
  if (*(int *)(*piVar4 + 0x40) == 0) {
    return 0xffffffa1;
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar3 + 0x40) != 0) {
    local_50 = *(undefined2 *)(*(int *)(iVar3 + 0x40) + 4);
  }
  local_54 = 0xffffffff;
  if (*(int *)(iVar3 + 0x48) != 0) {
    local_54 = (uint)*(ushort *)(*(int *)(iVar3 + 0x48) + 4);
  }
  if (*(int *)(iVar3 + 0x390) == 0) {
    local_1c = 0xffffffff;
  }
  else {
    local_1c = (uint)*(byte *)(*(int *)(iVar3 + 0x390) + 4);
    if (1 < local_1c) {
      return 0xffffffea;
    }
  }
  iVar6 = *(int *)(iVar3 + 0x18);
  if (iVar6 == 0) {
    return 0xffffffea;
  }
  puVar2 = *(undefined2 **)(iVar3 + 0x4c);
  if (puVar2 != (undefined2 *)0x0) {
    local_68 = puVar2 + 2;
    local_4c = (char)*puVar2 + -4;
  }
  if (*(int *)(iVar3 + 0x2ac) != 0) {
    local_38 = *(undefined2 *)(*(int *)(iVar3 + 0x2ac) + 4);
    local_58 = local_58 | 2;
  }
  puVar2 = *(undefined2 **)(iVar3 + 0x2b0);
  if (puVar2 != (undefined2 *)0x0) {
    local_34 = puVar2 + 2;
    local_30 = (char)*puVar2 + -4;
  }
  iVar3 = FUN_0001e3c8(param_2,*(undefined4 *)(*(int *)(iVar5 + 0x1cc) + 4),&local_68);
  if (iVar3 != 0) {
    return 0xffffffea;
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if ((*(int *)(iVar3 + 100) != 0) &&
     (local_4b = *(byte *)(*(int *)(iVar3 + 100) + 4), 2 < local_4b)) {
    return 0xffffffea;
  }
  if (*(int *)(iVar3 + 0x1d0) != 0) {
    local_4a = *(byte *)(*(int *)(iVar3 + 0x1d0) + 4);
    if (6 < local_4a) {
      return 0xffffffea;
    }
    if ((*(int *)(iVar3 + 0x3b4) != 0) &&
       (local_4e = *(ushort *)(*(int *)(iVar3 + 0x3b4) + 4), 0x7d7 < local_4e)) {
      return 0xffffffea;
    }
    local_58 = local_58 | 4;
  }
  if ((*(int *)(iVar3 + 0x290) != 0) &&
     (local_3c = *(int *)(*(int *)(iVar3 + 0x290) + 4), 2 < local_3c - 1U)) {
    return 0xffffffea;
  }
  if (*(int *)(iVar3 + 0x2d4) != 0) {
    local_50 = *(undefined2 *)(*(int *)(iVar3 + 0x2d4) + 4);
  }
  if (*(int *)(iVar3 + 0x7c) != 0) {
    local_48 = *(int *)(iVar3 + 0x7c) + 4;
  }
  if (*(int *)(iVar3 + 0x274) != 0) {
    local_44 = *(int *)(iVar3 + 0x274) + 4;
  }
  uVar1 = FUN_00017d5c(param_2,&local_68);
  if (uVar1 != 0) {
    return uVar1;
  }
  uVar1 = FUN_000222fc(param_2,&local_68);
  if (uVar1 != 0) {
    return uVar1;
  }
  local_64 = FUN_000215a0(param_2,piVar4);
  if (0xfffff000 < local_64) {
    return local_64;
  }
  uVar1 = *(uint *)(*(int *)(iVar5 + 0x1cc) + 4);
  if (uVar1 < 5) {
    if (uVar1 == 0) goto LAB_0002249c;
  }
  else if (2 < uVar1 - 7) {
LAB_0002249c:
    uVar1 = 0xffffffa1;
    goto LAB_000224a0;
  }
  uVar1 = (**(code **)(*piVar4 + 0x40))(piVar4 + 0x50,iVar5,iVar6 + 4,&local_68);
LAB_000224a0:
  if (local_64 == 0) {
    return uVar1;
  }
  disableIRQinterrupts();
  **(int **)(local_64 + 0x29c) = **(int **)(local_64 + 0x29c) + -1;
  return uVar1;
}
