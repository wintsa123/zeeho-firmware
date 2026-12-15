// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_0008a2ac、FUN_00097164、FUN_0009ea74，操作全局量 DAT_000d9a80、LAB_000b917c_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00077e20
// 地址：0x77e20
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00077e20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_1080 [16];
  uint local_1070;
  char acStack_1018 [4100];

  iVar1 = DAT_000d9a80;
  if (0xfffffffd < *(uint *)(DAT_000d9a80 + 0x50)) {
    iVar2 = FUN_00085074(&LAB_000b917c_1,0,param_3,*(uint *)(DAT_000d9a80 + 0x50) + 2);
    if ((iVar2 < 0) &&
       ((*(int *)(iVar1 + 0x50) != -1 ||
        (iVar2 = FUN_00085074(*(undefined4 *)(iVar1 + 0x48),0), iVar2 < 0)))) {
      *(undefined4 *)(iVar1 + 0x50) = 0xfffffffd;
    }
    else {
      iVar3 = FUN_0008a2ac(iVar2,auStack_1080);
      if ((iVar3 == 0) && ((local_1070 & 0xf000) == 0x8000)) {
        iVar3 = 0;
        while (iVar4 = FUN_00097164(iVar2,acStack_1018,0x1000), 0 < iVar4) {
          iVar6 = 0;
          pcVar5 = acStack_1018;
          do {
            if ((*pcVar5 == '\n') && (iVar3 = iVar3 + 1, iVar3 == 9999999)) goto LAB_00077eac;
            iVar6 = iVar6 + 1;
            pcVar5 = pcVar5 + 1;
          } while (iVar4 != iVar6);
        }
LAB_00077eac:
        *(int *)(iVar1 + 0x50) = iVar3;
      }
      else {
        *(undefined4 *)(iVar1 + 0x50) = 0xfffffffd;
      }
      FUN_0009ea74(iVar2);
    }
  }
  return;
}
