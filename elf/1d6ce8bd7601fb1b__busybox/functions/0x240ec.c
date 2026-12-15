// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0001cd28、FUN_0008ba20、FUN_00097984、FUN_0008b8ec，操作全局量 LAB_00024126、LAB_00024144，根据条件分支处理，包含循环遍历。
// 名称：FUN_000240ec
// 地址：0x240ec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000240ec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  iVar1 = FUN_000976be(4);
  iVar5 = 0;
  while( true ) {
    iVar4 = FUN_0001cd28(iVar4,0x10121);
    if (iVar4 == 0) {
      *(undefined4 *)(iVar1 + iVar5 * 4) = 0;
      return iVar1;
    }
    iVar2 = FUN_0008ba20(iVar4 + 0x94,param_1,0xf);
    if (iVar2 == 0) break;
LAB_00024126:
    if (*(int *)(iVar4 + 0xc) != 0) {
      uVar3 = FUN_00097984();
      iVar2 = FUN_0008b8ec(uVar3,param_1);
      if (iVar2 == 0) goto LAB_00024144;
    }
    if (*(int *)(iVar4 + 0x10) != 0) {
      uVar3 = FUN_00097984();
      iVar2 = FUN_0008b8ec(uVar3,param_1);
      if (iVar2 == 0) {
LAB_00024144:
        iVar1 = FUN_0009012e(iVar1,0x402,iVar5);
        *(undefined4 *)(iVar1 + iVar5 * 4) = *(undefined4 *)(iVar4 + 0x2c);
        iVar5 = iVar5 + 1;
      }
    }
  }
  if (*(char *)(iVar4 + 0xa2) != '\0') {
    if (*(int *)(iVar4 + 0xc) != 0) {
      iVar2 = FUN_0008b934();
      if (iVar2 + 1 < (int)(uint)*(ushort *)(iVar4 + 10)) {
        uVar3 = FUN_00097984(iVar2 + 1 + *(int *)(iVar4 + 0xc));
        iVar2 = FUN_0008b8ec(uVar3,param_1);
        if (iVar2 == 0) goto LAB_00024144;
      }
    }
    goto LAB_00024126;
  }
  goto LAB_00024144;
}
