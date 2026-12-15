// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e716c、FUN_000e538c、FUN_000e6f10、FUN_000e7620、FUN_000e6ef0，使用字符串 "DumpProcessMap"，包含循环遍历。
// 名称：FUN_000e59e0
// 地址：0xe59e0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e59e0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_1c;

  FUN_000e716c(auStack_58,1);
  uVar1 = FUN_000e538c(0xfff,"DumpProcessMap",0);
  uStack_38 = 0xfff;
  local_1c = 0;
  local_3c = uVar1;
  FUN_000e6f10("Process memory map follows:\n");
  while (iVar2 = FUN_000e7620(auStack_58,&local_48), iVar2 != 0) {
    FUN_000e6ef0("\t%p-%p\t%s\n",local_48,uStack_44,local_3c);
  }
  FUN_000e6f10("End of process memory map.\n");
  FUN_000e5414(uVar1,0xfff);
  FUN_000e7084(auStack_58);
  return;
}
