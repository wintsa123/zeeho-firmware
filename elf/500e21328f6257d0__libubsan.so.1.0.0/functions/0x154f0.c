// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014aa8、FUN_00014770、FUN_00028468、FUN_0001f954、FUN_000185a0，操作全局量 DAT_000c2ad0、DAT_00057d00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000154f0
// 地址：0x154f0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000154f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_44 [16];
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  FUN_00014aa8(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  if (DAT_000c2ad0 != '\0') {
    iVar5 = *(int *)(param_1 + 0x10);
    if ((char)DAT_00057d00 == '\0') {
      uVar3 = 0;
    }
    uVar3 = FUN_00014770(uVar3);
    if (iVar5 == 1) {
      if (iVar1 != 0) {
        FUN_00028468(auStack_44);
        local_2c = FUN_0001f954(iVar1);
        local_28 = uVar2;
        uStack_24 = uVar4;
        local_34 = FUN_0001f954("");
        uVar2 = FUN_000185a0();
        FUN_00025d58(uVar3,auStack_44,uVar2);
        FUN_00028480(auStack_44);
        goto LAB_00015550;
      }
    }
    else if (iVar5 == 3) {
      iVar1 = *(int *)(param_1 + 0x24);
      uVar2 = FUN_000185a0();
      FUN_00025d58(uVar3,iVar1 + 4,uVar2);
      goto LAB_00015550;
    }
    uVar2 = FUN_000185a0();
    FUN_0001b36c(uVar3,uVar2);
  }
LAB_00015550:
  if ((char)DAT_00057cf8 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  FUN_00026798(param_1 + 1);
  return param_1;
}
