// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000204c8，使用字符串 "PMKSA-CACHE-ADDED %02x:%02x:%02x:%02x:%02x:%0…"，并访问全局量 LAB_000d46e6，根据条件分支处理。
// 名称：FUN_000d46b6
// 地址：0xd46b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000d46b6(int param_1,int param_2,undefined1 *param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,int param_10
            )

{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  undefined1 *local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  int iStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_44 = (undefined1 *)0x0;
  local_2c = 0;
  local_34 = 0;
  uStack_28 = 0;
  piVar3 = (int *)**(int **)(param_1 + 0xcc);
  do {
    local_24 = uStack_40;
    if (piVar3 == (int *)0x0) {
LAB_000d46e6:
      local_44 = param_3;
LAB_000d4708:
      uStack_30 = param_6;
      local_2c = param_7;
      uStack_28 = param_8;
      local_24 = CONCAT31(local_24._1_3_,param_9);
      pcVar2 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x2c);
      if (pcVar2 == (code *)0x0) {
        uVar1 = 0xffffffff;
      }
      else {
        local_34 = param_4;
        uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x128),&local_44);
      }
      return uVar1;
    }
    if ((int *)param_2 == piVar3) {
      uStack_30 = uStack_40;
      FUN_00020a34(param_1,3,"PMKSA-CACHE-ADDED %02x:%02x:%02x:%02x:%02x:%02x %d",*param_3,
                   param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],piVar3[2]);
      if (((param_10 == 0x20) || (param_10 == 0x1000000)) && (piVar3[0xea] == 0)) {
        FUN_000204c8(2,
                     "FT: Do not add PMKID entry to the driver since FT-EAP PMKSA caching is not enabled in configuration"
                    );
        return 0;
      }
      if (param_5 != 0) {
        uStack_40 = piVar3[4];
        local_3c = piVar3[5];
        iStack_38 = param_5;
        goto LAB_000d4708;
      }
      goto LAB_000d46e6;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
