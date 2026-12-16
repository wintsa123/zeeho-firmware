// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea58、FUN_00085074、FUN_0009eaac、FUN_0009ea74、FUN_000887b0，使用字符串 "/dev/null"，并访问全局量 DAT_000aa770，根据条件分支处理。
// 名称：FUN_00085128
// 地址：0x85128
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00085128(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) && (iVar2 = FUN_0009ea58(&DAT_000aa770), iVar2 != 0)) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    iVar2 = FUN_00085074("/dev/null",2);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_0009eaac(iVar2,0);
    if (((iVar3 < 0) || (iVar3 = FUN_0009eaac(iVar2,1), iVar3 < 0)) ||
       (iVar3 = FUN_0009eaac(iVar2,2), iVar3 < 0)) {
      if (iVar2 < 3) {
        return 0xffffffff;
      }
      bVar1 = true;
    }
    else {
      if (iVar2 < 3) goto LAB_00085130;
      bVar1 = false;
    }
    FUN_0009ea74(iVar2);
    if (bVar1) {
      return 0xffffffff;
    }
  }
LAB_00085130:
  iVar2 = FUN_000887b0();
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0009ef22();
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_000887b0();
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    if (iVar2 == 0) {
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0009ea06(0);
}
