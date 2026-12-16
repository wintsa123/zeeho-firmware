// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a0fc、FUN_0003c010、FUN_000859b8、FUN_000974ac、FUN_000935ca，使用字符串 "out of memory"，并访问全局量 DAT_000bde31，根据条件分支处理。
// 名称：FUN_000808e0
// 地址：0x808e0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000808e0(void)

{
  int iVar1;
  int local_19c;
  undefined4 local_194;
  undefined1 auStack_190 [392];

  local_19c = 0;
  iVar1 = FUN_0008a0fc(auStack_190);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0003c010(auStack_190,&local_194,0xffffffff,&DAT_000bde31,0x7870), iVar1 == 0)) {
    local_19c = FUN_000859b8(0x1530e);
    if (local_19c == 0) {
      FUN_000974ac("out of memory");
    }
    else {
      FUN_000935ca(local_194,local_19c,0x1530e);
    }
  }
  FUN_000935b6(local_194);
  return local_19c;
}
