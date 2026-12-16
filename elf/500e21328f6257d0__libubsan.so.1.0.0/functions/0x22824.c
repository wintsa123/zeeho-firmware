// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023fb0、FUN_000221d0、FUN_00023d54、FUN_00024464、FUN_00023d34，使用字符串 "DumpProcessMap"，包含循环遍历。
// 名称：FUN_00022824
// 地址：0x22824
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00022824(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_1c;

  FUN_00023fb0(auStack_58,1);
  uVar1 = FUN_000221d0(0xfff,"DumpProcessMap",0);
  uStack_38 = 0xfff;
  local_1c = 0;
  local_3c = uVar1;
  FUN_00023d54("Process memory map follows:\n");
  while (iVar2 = FUN_00024464(auStack_58,&local_48), iVar2 != 0) {
    FUN_00023d34("\t%p-%p\t%s\n",local_48,uStack_44,local_3c);
  }
  FUN_00023d54("End of process memory map.\n");
  FUN_00022258(uVar1,0xfff);
  FUN_00023ec8(auStack_58);
  return;
}
