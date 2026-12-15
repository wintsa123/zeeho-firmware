// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00035054、FUN_0001ebf4、FUN_0001ed36、FUN_0001e498，使用字符串 "CSA is not supported"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00020ef4
// 地址：0x20ef4
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00020ef4(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  byte local_51;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar6 = *param_1;
  if ((*(uint *)(iVar6 + 0x438) & 0x80000000) == 0) {
    FUN_000337a0(3,"CSA is not supported");
  }
  else {
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    if ((*(int *)(iVar6 + 0x474) != 0) && (param_1[0x18d] == 0)) {
      if (*(int *)(param_2 + 0x28) == 0x50) {
        if (*(int *)(param_2 + 0x24) == 0) {
          uVar3 = 1;
        }
        else {
          uVar3 = 3;
        }
      }
      else if (*(int *)(param_2 + 0x28) == 0xa0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
      uStack_3c = uStack_4c;
      uStack_34 = uStack_4c;
      uStack_2c = uStack_4c;
      uStack_24 = uStack_4c;
      iVar1 = FUN_00035054(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x14),uVar3,
                           iVar6 + 0x4d0,&local_51);
      if (iVar1 != 5) {
        puVar2 = *(undefined4 **)(iVar6 + 0x28);
        uVar3 = *(undefined4 *)(iVar6 + 0xc);
        *(uint *)(param_2 + 0xc) = (uint)local_51;
        iVar1 = FUN_0001ebf4(*puVar2,uVar3,param_2 + 4,&local_50);
        if (iVar1 != 0) {
          return iVar1;
        }
        puVar7 = param_2 + 100;
        iVar1 = FUN_0001ed36(param_1,puVar7);
        FUN_0001ebf4(**(undefined4 **)(iVar6 + 0x28),*(undefined4 *)(iVar6 + 0xc),&local_50,0);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar6 = *(int *)(param_2 + 8);
        iVar1 = *(int *)(param_2 + 0xc);
        iVar4 = *(int *)(param_2 + 0x10);
        param_1[0x17d] = *(int *)(param_2 + 4);
        param_1[0x17e] = iVar6;
        param_1[0x17f] = iVar1;
        param_1[0x180] = iVar4;
        iVar6 = *(int *)(param_2 + 0x18);
        iVar1 = *(int *)(param_2 + 0x1c);
        iVar4 = *(int *)(param_2 + 0x20);
        param_1[0x181] = *(int *)(param_2 + 0x14);
        param_1[0x182] = iVar6;
        param_1[0x183] = iVar1;
        param_1[0x184] = iVar4;
        iVar6 = *(int *)(param_2 + 0x28);
        iVar1 = *(int *)(param_2 + 0x2c);
        iVar4 = *(int *)(param_2 + 0x30);
        param_1[0x185] = *(int *)(param_2 + 0x24);
        param_1[0x186] = iVar6;
        param_1[0x187] = iVar1;
        param_1[0x188] = iVar4;
        *(undefined1 *)(param_1 + 0x189) = *param_2;
        param_1[0x18a] = (uint)(byte)param_2[1];
        iVar6 = FUN_0001ed36(param_1,param_2 + 0x34);
        if (iVar6 != 0) {
          FUN_0001e498(puVar7);
          return iVar6;
        }
        *(short *)(param_2 + 0x94) = (short)param_1[0x18b];
        *(short *)(param_2 + 0x98) = (short)param_1[0x18c];
        *(short *)(param_2 + 0x96) = (short)param_1[0x18e];
        *(short *)(param_2 + 0x9a) = (short)param_1[399];
        if (((param_1[0x147] == 0) ||
            (pcVar5 = *(code **)(param_1[0x147] + 0x1b0), pcVar5 == (code *)0x0)) ||
           (param_1[0x148] == 0)) {
          iVar6 = -1;
        }
        else {
          iVar6 = (*pcVar5)(param_1[0x148],param_2);
        }
        FUN_0001e498(param_2 + 0x34);
        FUN_0001e498(puVar7);
        if (iVar6 == 0) {
          param_1[0x18d] = 1;
          return 0;
        }
        FUN_00020d94(param_1);
        return iVar6;
      }
      FUN_000337a0(2,
                   "invalid frequency for channel switch (freq=%d, sec_channel_offset=%d, vht_enabled=%d, he_enabled=%d)"
                   ,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x14),
                   *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
    }
  }
  return -1;
}
