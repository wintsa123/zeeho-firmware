// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b3498、FUN_00020f7a，根据条件分支处理。
// 名称：FUN_000b34ca
// 地址：0xb34ca
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b34ca(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;

  if (0x7f < param_2) {
    if (0xff < param_2) {
      uVar1 = (undefined1)param_2;
      uVar2 = (undefined1)(param_2 >> 8);
      if (param_2 < 0x10000) {
        FUN_000b3498(param_1,0x82);
        puVar4 = (undefined1 *)FUN_00020f7a(param_1,2);
        *puVar4 = uVar2;
        puVar4[1] = uVar1;
      }
      else {
        uVar3 = (undefined1)(param_2 >> 0x10);
        if (param_2 < 0x1000000) {
          FUN_000b3498(param_1,0x83);
          puVar4 = (undefined1 *)FUN_00020f7a(param_1,3);
          *puVar4 = uVar3;
          puVar4[1] = uVar2;
          puVar4[2] = uVar1;
        }
        else {
          FUN_000b3498(param_1,0x84);
          puVar4 = (undefined1 *)FUN_00020f7a(param_1,4);
          *puVar4 = (char)(param_2 >> 0x18);
          puVar4[1] = uVar3;
          puVar4[2] = uVar2;
          puVar4[3] = uVar1;
        }
      }
      return;
    }
    FUN_000b3498(param_1,0x81);
  }
  FUN_000b3498(param_1,param_2 & 0xff);
  return;
}
