// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f8f2、FUN_000204c8，使用字符串 "os_version=%08x"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c5bc
// 地址：0x1c5bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c5bc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = FUN_0001f8f2(param_4,param_2 + 0x94,4);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(param_2 + 0x94);
    FUN_000204c8(2,"os_version=%08x",
                 uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
    FUN_000204c8(5,"Line %d: invalid os_version",param_3);
  }
  return uVar3;
}
