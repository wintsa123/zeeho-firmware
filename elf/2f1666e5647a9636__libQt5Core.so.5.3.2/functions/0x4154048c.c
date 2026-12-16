// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a2e8、FUN_41549e4a，操作全局量 LAB_4154049e，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154048c
// 地址：0x4154048c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154048c(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if ((param_1 != 0) && (iVar1 = 0, *(int *)(param_1 + 8) != 0)) {
    if (*(char *)(param_1 + 0x4d) == '\0') {
      uVar2 = 0;
      do {
        if (param_4 <= (uVar2 & 0xffff)) goto LAB_4154049e;
        iVar1 = uVar2 * 0xc;
        uVar2 = uVar2 + 1;
      } while ((*(ushort *)(param_3 + 6 + iVar1) & 0xff00) == 0);
      iVar1 = FUN_4154a2e8(param_2,*(int *)(param_1 + 8));
      if (iVar1 == 0) {
        iVar1 = FUN_41549e4a(param_1 + 0x44,0x100,param_2,param_4);
        return iVar1;
      }
    }
    else {
LAB_4154049e:
      iVar1 = 0;
    }
  }
  return iVar1;
}
