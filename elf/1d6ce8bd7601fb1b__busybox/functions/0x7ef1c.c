// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000986b4、FUN_00096e28、FUN_00096dd6、FUN_0007e7fc，操作全局量 DAT_000d9a84，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007ef1c
// 地址：0x7ef1c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0007ef1c(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  FUN_0008b6e8(param_3,0,*(undefined1 *)(param_1 + 0x17),param_4,param_4);
  piVar1 = (int *)FUN_000986b4();
  pbVar5 = (byte *)(param_1 + 4);
  while( true ) {
    puVar6 = (undefined4 *)(param_3 + (uint)pbVar5[9]);
    if ((((*pbVar5 | 0x20) == 0x73) &&
        (*(char **)(param_3 + (uint)pbVar5[9]) = param_2, *param_2 == '\0')) && (*pbVar5 == 0x53)) {
      *piVar1 = 0x16;
    }
    if (*pbVar5 == 0x49) {
      uVar2 = FUN_00096e28(param_2,0,10);
      *puVar6 = uVar2;
    }
    if (*pbVar5 == 0x6c) {
      if (*param_2 == '\0') {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = FUN_00096dd6(param_2,0,10);
      }
      *puVar6 = uVar2;
    }
    if (*pbVar5 == 0x6d) {
      iVar3 = FUN_0007e7fc(param_2,0x2c);
      puVar6 = (undefined4 *)(*(int *)(DAT_000d9a84 + 0x60) + 4U & 0xfffffffc);
      *(undefined4 **)(param_3 + 0xc) = puVar6;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        puVar7 = puVar6;
        if (*param_2 != '\0') {
          puVar7 = puVar6 + 1;
          *puVar6 = param_2;
        }
        iVar4 = FUN_0008b934(param_2);
        param_2 = param_2 + iVar4 + 1;
        puVar6 = puVar7;
      }
      *puVar6 = 0;
    }
    if (pbVar5[1] < 0x21) break;
    iVar3 = FUN_0008b934(param_2);
    param_2 = param_2 + iVar3 + 1;
    pbVar5 = pbVar5 + 1;
  }
  if (*piVar1 != 0) {
    param_3 = 0;
  }
  return param_3;
}
