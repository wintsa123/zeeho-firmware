// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4101283c、FUN_41013380、FUN_41000e74、FUN_41000c14，操作全局量 DAT_41014f78、LAB_410017cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41001774
// 地址：0x41001774
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41001774(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_1028 [4100];

  iVar2 = 0;
  if (*param_1 != '\0') {
    iVar2 = 0;
    do {
      iVar1 = FUN_4101283c(param_1,&DAT_41014f78);
      if (iVar1 - 1U < 0xfff) {
        FUN_41013380(local_1028,param_1);
        local_1028[iVar1] = 0;
      }
      else {
        local_1028[0] = 0;
      }
      param_1 = param_1 + iVar1;
      if (*param_1 == '\0') {
        iVar1 = FUN_41000e74(local_1028);
        if (iVar1 == 0) {
          return iVar2;
        }
LAB_410017cc:
        iVar1 = FUN_41000c14(local_1028,param_2,param_3);
        iVar2 = iVar2 + iVar1;
      }
      else {
        iVar1 = FUN_41000e74(local_1028);
        param_1 = param_1 + 1;
        if (iVar1 != 0) goto LAB_410017cc;
      }
    } while (*param_1 != '\0');
  }
  return iVar2;
}
