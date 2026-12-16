// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ec00、FUN_00094fe4、FUN_00094fa2、FUN_0008bb28、FUN_0008b864，操作全局量 LAB_00050d52、DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00050c48
// 地址：0x50c48
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00050c48(undefined4 *param_1,int *param_2,int param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int iVar12;

  uVar6 = 0;
  puVar11 = param_1;
  iVar12 = param_3;
  do {
    if (*param_4 == '\0') {
LAB_00050d52:
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = uVar6;
      }
      return param_3;
    }
    puVar3 = (undefined4 *)
             FUN_0008ec00(param_4,*(undefined4 *)(DAT_000d9a80 + 0x7c),*param_4,DAT_000d9a80,param_1
                          ,puVar11,iVar12);
    if (puVar3 != (undefined4 *)0x0) {
      if (param_2[3] << 0x1e < 0) {
        puVar9 = puVar3;
        pcVar10 = param_4;
        while (param_1 = (undefined4 *)((int)puVar9 + -1), -1 < (int)param_1) {
          cVar1 = *pcVar10;
          if ((cVar1 == '{') || (cVar1 == '}')) {
            FUN_00094fe4(param_2,0x5c);
          }
          FUN_00094fe4(param_2,cVar1);
          pcVar2 = pcVar10 + 1;
          puVar7 = param_1;
          if (cVar1 == '\\') {
            FUN_00094fe4(param_2,0x5c);
            puVar7 = (undefined4 *)0x0;
            if (param_1 != (undefined4 *)0x0) {
              puVar7 = (undefined4 *)((int)puVar9 + -2);
              FUN_00094fe4(param_2,0x5c);
              FUN_00094fe4(param_2,pcVar10[1]);
              pcVar2 = pcVar10 + 2;
            }
          }
          puVar9 = puVar7;
          pcVar10 = pcVar2;
        }
      }
      else {
        FUN_00094fa2(param_2,param_4,puVar3);
      }
      param_4 = param_4 + (int)puVar3;
      uVar6 = 0;
      if (*param_4 == '\0') goto LAB_00050d52;
    }
    iVar5 = DAT_000d9a80;
    iVar8 = *(int *)(DAT_000d9a80 + 0x80);
    iVar4 = FUN_0008bb28(param_4,iVar8);
    param_4 = param_4 + iVar4;
    if (*param_4 == '\0') {
      uVar6 = 1;
      goto LAB_00050d52;
    }
    if ((iVar8 == *(int *)(iVar5 + 0x7c)) || (iVar5 = FUN_0008b864(), iVar5 == 0)) {
      if ((param_2[4] != 0) || ((0 < param_3 && (*(char *)(*param_2 + param_2[1] + -1) != '\0'))))
      goto LAB_00050cbc;
    }
    else {
      iVar5 = FUN_0008bb28(param_4 + 1,iVar8);
      param_4 = param_4 + 1 + iVar5;
LAB_00050cbc:
      FUN_00094fe4(param_2,0);
      param_3 = FUN_000952e6(param_2,param_3);
    }
    uVar6 = 1;
  } while( true );
}
