// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011b10、FUN_0001235a、FUN_000126dc，使用字符串 "failed to write clusters bitmap"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011d18
// 地址：0x11d18
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00011d18(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  if (*(char *)(param_1 + 8) == '\0') {
    uVar2 = 0;
  }
  else {
    uVar3 = FUN_00011b10(param_1,param_1[4],param_3,*(char *)(param_1 + 8),param_1,param_2);
    iVar1 = FUN_0001235a(*param_1,param_1[6],param_1[7] + 0x1f >> 3 & 0x1ffffffc,0x1ffffffc,uVar3);
    if (iVar1 < 0) {
      FUN_000126dc("failed to write clusters bitmap");
      uVar2 = 0xfffffffb;
    }
    else {
      uVar2 = 0;
      *(undefined1 *)(param_1 + 8) = 0;
    }
  }
  return uVar2;
}
