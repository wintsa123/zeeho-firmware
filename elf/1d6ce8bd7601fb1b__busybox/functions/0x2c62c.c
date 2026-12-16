// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081270、FUN_0009c2be、FUN_0002c4f8、FUN_0008a950、FUN_00091b56，使用字符串 " %s: "，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0002c62c
// 地址：0x2c62c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c62c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_78 [16];
  uint local_68;

  uVar1 = FUN_00081270(param_1,param_2 + 0x13);
  iVar2 = FUN_0009c2be(uVar1,auStack_78);
  if (iVar2 == 0) {
    if (((((*(char *)(param_2 + 0x13) != '.') || (DAT_000d9a98 << 0x1e < 0)) &&
         (FUN_0002c4f8(uVar1), (local_68 & 0xf000) == 0x4000)) && (DAT_000d9a98 << 0x1f < 0)) &&
       ((*(char *)(param_2 + 0x13) != '.' ||
        ((*(char *)(param_2 + 0x14) != '\0' && (*(short *)(param_2 + 0x14) != 0x2e)))))) {
      FUN_0008a950("\n%s:\n",uVar1);
      FUN_00091b56(uVar1,0x2c62d,0);
      thunk_FUN_0008f50c(10);
    }
  }
  else {
    FUN_000977ac("stat %s",uVar1);
  }
  FUN_0008603c(uVar1);
  return 0;
}
