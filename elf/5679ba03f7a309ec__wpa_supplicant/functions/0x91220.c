// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00090eb6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091220
// 地址：0x91220
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00091220(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5
            ,undefined4 param_6,undefined2 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,uint param_13,
            undefined1 param_14,undefined1 param_15,undefined4 param_16,undefined4 param_17)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 local_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined4 local_74;
  undefined4 local_70;
  undefined2 local_6c [2];
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  undefined1 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_44;
  undefined1 local_40;
  undefined4 local_24;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x51c) != 0) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x51c) + 0xcc);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0;
    }
    else {
      memset(local_6c,0,0x48);
      local_74 = param_5;
      local_70 = param_6;
      local_6c[0] = param_7;
      local_68 = param_8;
      local_64 = param_9;
      local_58 = param_10;
      local_54 = param_11;
      local_50 = param_12;
      local_60 = (param_13 & 0x1fffff) >> 0x14;
      local_5c = param_15;
      local_7c = param_2;
      local_78 = param_3;
      local_76 = param_4;
      local_4c = FUN_00090eb6(param_13);
      local_40 = param_14;
      local_24 = param_16;
      local_44 = param_17;
      uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x520),&local_7c);
    }
  }
  return uVar1;
}
