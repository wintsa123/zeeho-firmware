// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000226a0、FUN_00022414、FUN_000246a8、FUN_00024790、SBORROW4，使用字符串 "Looper"，并访问全局量 DAT_00028f88，根据条件分支处理。
// 名称：FUN_00024e34
// 地址：0x24e34
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00024e34(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_8c [4];
  longlong local_88;
  undefined1 auStack_80 [28];
  uint local_64;
  undefined1 auStack_5c [56];

  FUN_000226a0(auStack_5c,"Looper",&DAT_00028f88,1);
  FUN_00022414(auStack_8c,param_1 + 4);
  FUN_000246a8(auStack_80,0);
  bVar5 = param_4 < (int)(uint)(param_3 == 0);
  if (bVar5) {
    local_88 = FUN_00024790();
  }
  else {
    local_88 = FUN_00024790();
    local_88 = local_88 + CONCAT44(param_4,param_3);
  }
  iVar4 = (int)((ulonglong)local_88 >> 0x20);
  local_64 = (uint)bVar5;
  puVar1 = (undefined4 *)(param_1 + 0x68);
  for (puVar3 = (undefined4 *)*puVar1; puVar3 != puVar1; puVar3 = (undefined4 *)*puVar3) {
    iVar2 = puVar3[3];
    bVar5 = (uint)local_88 < (uint)puVar3[2];
    if ((int)((iVar4 - iVar2) - (uint)bVar5) < 0 !=
        (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar5))) break;
  }
  FUN_00024b54(auStack_80,param_2);
  if (*(undefined4 **)(param_1 + 0x68) == puVar3) {
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x20));
  }
  FUN_00024af8(puVar1,puVar3,&local_88);
  FUN_00022d74(auStack_80);
  FUN_00022424(auStack_8c);
  FUN_000226ee(auStack_5c);
  return;
}
