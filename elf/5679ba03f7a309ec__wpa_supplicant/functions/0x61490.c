// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054ebc、FUN_000252ba、FUN_000c38be、FUN_00060e74、FUN_00060e10，使用字符串 "Add client %02x:%02x:%02x:%02x:%02x:%02x to g…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00061490
// 地址：0x61490
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00061490(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 != (undefined4 *)0x0) {
    FUN_00054ebc(*param_1,param_2,0,0,0,param_3,param_4,0);
    puVar1 = (undefined4 *)FUN_000252ba(0x20);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = *param_2;
      *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_2 + 1);
      iVar2 = FUN_000c38be(param_3,param_4,0x506f9a09);
      puVar1[4] = iVar2;
      if (iVar2 != 0) {
        uVar3 = FUN_00060e74(param_2,iVar2,puVar1 + 7,(int)puVar1 + 10);
        puVar1[6] = uVar3;
      }
      uVar3 = FUN_000c38be(param_3,param_4,0x506f9a0a);
      puVar1[5] = uVar3;
      FUN_00060e10(param_1,param_2);
      uVar3 = *(undefined4 *)(param_1[1] + 0xc);
      *puVar1 = param_1[2];
      iVar2 = param_1[3];
      param_1[2] = puVar1;
      param_1[3] = iVar2 + 1;
      FUN_00054846(*param_1,
                   "Add client %02x:%02x:%02x:%02x:%02x:%02x to group (p2p=%d wfd=%d client_info=%d); num_members=%u/%u"
                   ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),puVar1[4] != 0,
                   puVar1[5] != 0,puVar1[6] != 0,iVar2 + 1,uVar3);
      if (param_1[3] == *(int *)(param_1[1] + 0xc)) {
        param_1[5] = 1;
      }
      FUN_000610fe(param_1);
      if (param_1[3] == 1) {
        (**(code **)(param_1[1] + 0x44))(*(undefined4 *)(param_1[1] + 0x3c),0);
      }
      return 0;
    }
  }
  return 0xffffffff;
}
