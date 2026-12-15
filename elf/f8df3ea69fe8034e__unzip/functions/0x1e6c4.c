// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a2f0、FUN_0001a314、FUN_0001a2fc，操作全局量 DAT_000d1914、DAT_000d18f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e6c4
// 地址：0x1e6c4
// 组件：unzip
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e6c4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0 || param_2 < 4) {
    return 0;
  }
  do {
    iVar2 = FUN_0001a2f0(param_1);
    uVar3 = FUN_0001a2f0(param_1 + 2);
    if (param_2 - 4 < uVar3) {
      return 0;
    }
    if (iVar2 == 1) {
      if ((DAT_000d1914 == -1) || (DAT_000d18f8 == -1)) {
        iVar4 = 0x10;
        DAT_000d18f8 = FUN_0001a314(param_1 + 4);
        iVar5 = 0xc;
        iVar2 = 8;
        DAT_000d1914 = DAT_000d18f8;
        if (DAT_000d1910 != -1) goto LAB_0001e730;
LAB_0001e778:
        DAT_0004188c = FUN_0001a314(param_1 + iVar2);
        DAT_000d18f4 = DAT_0004188c;
        DAT_000d1910 = DAT_0004188c;
        iVar1 = iVar4;
        iVar2 = iVar5;
      }
      else {
        iVar4 = 0xc;
        iVar5 = 8;
        iVar2 = 4;
        if (DAT_000d1910 == -1) goto LAB_0001e778;
LAB_0001e730:
        iVar1 = iVar5;
        if (DAT_000d18f4 == -1) goto LAB_0001e778;
      }
      if (DAT_000d1918 == -1) {
        DAT_000d1918 = FUN_0001a314(param_1 + iVar2);
        iVar2 = iVar1;
      }
      if (DAT_000d1928 == -1) {
        DAT_000d1928 = FUN_0001a2fc(param_1 + iVar2);
      }
    }
    param_2 = (param_2 - uVar3) - 4;
    param_1 = param_1 + uVar3 + 4;
    if (param_2 < 4) {
      return 0;
    }
  } while( true );
}
