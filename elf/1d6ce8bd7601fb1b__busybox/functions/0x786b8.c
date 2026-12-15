// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_000785f0、FUN_0008a950、thunk_FUN_0008f50c、FUN_00097564，操作全局量 DAT_000d9a80、DAT_000a6e5a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000786b8
// 地址：0x786b8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000786b8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = FUN_000976be(1);
  uVar4 = 0;
  while( true ) {
    iVar1 = DAT_000d9a80;
    *(uint *)(DAT_000d9a80 + 0xc) = param_1 + uVar4;
    iVar3 = FUN_000785f0();
    if (iVar3 == 0xd) break;
    if ((iVar3 == 0x7f) || (iVar3 == 8)) {
      if (uVar4 != 0) {
        FUN_0008a950(&DAT_000a6e5a);
        uVar4 = uVar4 - 1;
      }
    }
    else if ((0x1f < iVar3) && (uVar4 < (uint)((*(int *)(iVar1 + 0x20) + -1) - param_1))) {
      thunk_FUN_0008f50c();
      *(char *)(iVar2 + uVar4) = (char)iVar3;
      iVar2 = FUN_00097564(iVar2,uVar4 + 2);
      uVar4 = uVar4 + 1;
    }
  }
  *(undefined1 *)(iVar2 + uVar4) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
  return iVar2;
}
