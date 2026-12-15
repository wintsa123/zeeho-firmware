// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_00049a48、FUN_0004b660、FUN_000262c0、memcmp，使用字符串 "P2P: Remove client %02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052254
// 地址：0x52254
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052254(int *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *__ptr;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar4 = *(int *)(*param_1 + 100);
  FUN_00020a34(param_1,2,"P2P: Remove client %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
               param_2[2],param_2[3],param_2[4],param_2[5]);
  for (piVar3 = (int *)**(int **)(iVar4 + 0xcc); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if ((piVar3[0x8e] == 2) && (piVar3[0x8c] == 3)) {
      if (param_3 == 0) {
        FUN_00049a48(iVar4,piVar3,param_2,0);
      }
      iVar5 = FUN_0004b660(iVar4,piVar3,param_2,param_3);
      if (0 < iVar5) {
        if ((*(int *)(*(int *)(iVar4 + 0xcc) + 0x58) != 0) &&
           (iVar5 = FUN_000262c0(*(undefined4 *)(iVar4 + 0xc4)), iVar5 != 0)) {
          FUN_00020a34(iVar4,2,"P2P: Failed to update configuration");
        }
      }
    }
  }
  for (iVar4 = *(int *)*param_1; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x18)) {
    if (((*(int *)(iVar4 + 0xa74) != 0) && (*(int *)(iVar4 + 0xf4) != 0)) &&
       (*(int *)(*(int *)(iVar4 + 0xf4) + 0x230) == 3)) {
      iVar5 = **(int **)(*(int *)(iVar4 + 0xa74) + 0x28);
      puVar2 = *(undefined4 **)(*(int *)(iVar5 + 8) + 0x120);
      puVar6 = (undefined4 *)0x0;
      while (__ptr = puVar2, __ptr != (undefined4 *)0x0) {
        if (param_3 == 0) {
          puVar2 = (undefined4 *)((int)__ptr + 0x52);
        }
        else {
          puVar2 = __ptr + 0x13;
        }
        iVar1 = memcmp(param_2,puVar2,6);
        if (iVar1 == 0) {
          FUN_00020a34(iVar4,2,
                       "P2P: Remove operating group PSK entry for %02x:%02x:%02x:%02x:%02x:%02x iface_addr=%d"
                       ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
          if (puVar6 == (undefined4 *)0x0) {
            *(undefined4 *)(*(int *)(iVar5 + 8) + 0x120) = *__ptr;
          }
          else {
            *puVar6 = *__ptr;
          }
          puVar2 = (undefined4 *)*__ptr;
          free(__ptr);
        }
        else {
          puVar2 = (undefined4 *)*__ptr;
          puVar6 = __ptr;
        }
      }
      if (param_3 == 0) {
        iVar1 = FUN_0008b648(iVar5,param_2);
      }
      else {
        iVar1 = FUN_0008b624();
      }
      if (iVar1 != 0) {
        FUN_00020a34(iVar4,2,
                     "P2P: Disconnect peer %02x:%02x:%02x:%02x:%02x:%02x (iface_addr=%d) from group"
                     ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
        FUN_00091724(iVar5,iVar1 + 8,3);
        FUN_0008bd18(iVar5,iVar1,3);
      }
    }
  }
  return;
}
