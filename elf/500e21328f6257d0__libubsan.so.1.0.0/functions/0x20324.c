// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023fb0、FUN_00024464、personality、uname、FUN_0001fbd8，操作全局量 DAT_0003fa2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020324
// 地址：0x20324
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020324(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [4];
  uint local_1c4;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  int local_1b4;
  undefined4 local_19c;
  utsname uStack_198;

  FUN_00023fb0(auStack_1d8,1);
  local_1bc = 0;
  uStack_1b8 = 0;
  local_19c = 0;
  do {
    iVar1 = FUN_00024464(auStack_1d8,auStack_1c8);
    if (iVar1 == 0) {
      uVar2 = personality(0xffffffff);
      if ((((uVar2 & 0xff) != 0) || (iVar1 = uname(&uStack_198), iVar1 != 0)) ||
         (iVar1 = FUN_0001fbd8(uStack_198.machine,&DAT_0003fa2c), iVar1 == 0)) {
        FUN_00023ec8(auStack_1d8);
        return 0x40000000;
      }
      break;
    }
  } while ((local_1c4 < 0xc0000000) || (-1 < local_1b4 << 0x1e));
  FUN_00023ec8(auStack_1d8);
  return 0;
}
