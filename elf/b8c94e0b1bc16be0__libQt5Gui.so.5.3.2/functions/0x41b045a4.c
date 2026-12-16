// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。
// 名称：FUN_41b045a4
// 地址：0x41b045a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b045a4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar2 = (int)*(short *)(param_1 + 0xe);
  iVar3 = *(int *)(param_1 + 0x10);
  if (((iVar2 - 1U & 0xffff) < 0x20) && ((~(0x80808089U >> (iVar2 - 1U & 0xff)) & 1) == 0)) {
    uVar1 = 0;
    if ((*(short *)(param_1 + 0xc) == 1) && (iVar3 < 4)) {
      if (iVar3 == 0) {
        uVar1 = 1;
      }
      else {
        if (iVar2 == 4) {
          bVar4 = iVar3 == 2;
        }
        else if (iVar2 == 8) {
          bVar4 = iVar3 == 1;
        }
        else {
          if ((iVar2 != 0x10) && (iVar2 != 0x20)) {
            return 0;
          }
          bVar4 = iVar3 == 3;
        }
        if (bVar4) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
