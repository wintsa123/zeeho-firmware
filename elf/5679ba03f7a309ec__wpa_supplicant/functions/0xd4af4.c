// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34，使用字符串 "PMKSA-CACHE-REMOVED %02x:%02x:%02x:%02x:%02x:…"，并访问全局量 LAB_000d4b24，根据条件分支处理。
// 名称：FUN_000d4af4
// 地址：0xd4af4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d4af4(int param_1,int param_2,undefined1 *param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 *local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  int iStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_30 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = (undefined1 *)0x0;
  local_24 = 0;
  local_2c = 0;
  uStack_20 = 0;
  piVar2 = (int *)**(int **)(param_1 + 0xcc);
  do {
    uStack_28 = uStack_38;
    uStack_1c = uStack_38;
    if (piVar2 == (int *)0x0) {
LAB_000d4b24:
      local_3c = param_3;
LAB_000d4b6a:
      pcVar3 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x30);
      if (pcVar3 == (code *)0x0) {
        uVar1 = 0xffffffff;
      }
      else {
        local_2c = param_4;
        uVar1 = (*pcVar3)(*(undefined4 *)(param_1 + 0x128),&local_3c);
      }
      return uVar1;
    }
    if ((int *)param_2 == piVar2) {
      FUN_00020a34(param_1,3,"PMKSA-CACHE-REMOVED %02x:%02x:%02x:%02x:%02x:%02x %d",*param_3,
                   param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                   *(undefined4 *)(param_2 + 8));
      if (param_5 != 0) {
        uStack_38 = *(undefined4 *)(param_2 + 0x10);
        local_34 = *(undefined4 *)(param_2 + 0x14);
        iStack_30 = param_5;
        goto LAB_000d4b6a;
      }
      goto LAB_000d4b24;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
