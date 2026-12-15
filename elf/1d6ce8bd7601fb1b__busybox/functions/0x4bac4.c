// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c00c、FUN_0009bffc、FUN_0009c074、FUN_0004ba3c、FUN_000486e8，操作全局量 DAT_000d9a80、LAB_0004bb0e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004bac4
// 地址：0x4bac4
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0004bac4(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_98 [128];

  do {
    iVar4 = DAT_000d9a80 + 0xb8;
    iVar1 = FUN_0009c00c(iVar4);
    if (iVar1 != 0) {
      FUN_0009bffc(auStack_98);
      FUN_0009c074(2,auStack_98,auStack_98);
      iVar1 = FUN_0009c00c(iVar4);
      if (iVar1 != 0) {
        iVar1 = FUN_0004ba3c(0,param_2);
        if ((param_1 != 0) && (uVar2 = FUN_000486e8(param_1), -1 < (int)uVar2)) {
LAB_0004bb0e:
          FUN_0009c074(2,auStack_98,0);
          return uVar2;
        }
        piVar3 = (int *)FUN_000986b4();
        if ((*piVar3 == 10) || (iVar1 != 0)) {
          uVar2 = iVar1 - 1U & ~((int)(iVar1 - 1U) >> 0x1f);
          goto LAB_0004bb0e;
        }
        FUN_0009c0b8(auStack_98);
      }
      FUN_0009c074(2,auStack_98,0);
    }
    iVar1 = FUN_0004fd64();
    if (iVar1 != 0) {
      return iVar1 + 0x80;
    }
  } while( true );
}
