// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025c58、FUN_00036dd8、FUN_0002e494、FUN_000355e4、FUN_000208a8，使用字符串 "%d columns assigned %d values"，并访问全局量 LAB_0003c160，根据条件分支处理。
// 名称：FUN_0003c0d4
// 地址：0x3c0d4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_0003c0d4(undefined4 *param_1,int *param_2,int *param_3,char *param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  uVar8 = *param_1;
  if (param_2 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *param_2;
  }
  if (param_3 == (int *)0x0) {
    if (param_4 == (char *)0x0) {
      return param_2;
    }
    FUN_00025c58(uVar8,param_4);
    return param_2;
  }
  if (param_4 == (char *)0x0) goto LAB_0003c160;
  cVar4 = *param_4;
  if (cVar4 == -99) {
    cVar2 = param_4[0x26];
  }
  else {
    cVar2 = cVar4;
  }
  if (cVar2 == -0x62) {
    iVar6 = **(int **)(param_4 + 0x14);
    iVar7 = param_3[1];
    if (iVar7 != iVar6) goto LAB_0003c1c6;
LAB_0003c192:
    if (0 < iVar6) goto LAB_0003c112;
LAB_0003c154:
    if (((cVar4 == 'w') && (param_2 != (int *)0x0)) &&
       (iVar5 = *(int *)(param_2[1] + iVar5 * 0x14), iVar5 != 0)) {
      *(char **)(iVar5 + 0x10) = param_4;
      goto LAB_0003c160;
    }
  }
  else {
    if (cVar2 == 'w') {
      iVar6 = *(int *)**(undefined4 **)(param_4 + 0x14);
      iVar7 = param_3[1];
      if (iVar7 == iVar6) goto LAB_0003c192;
    }
    else {
      iVar7 = param_3[1];
      iVar6 = 1;
      if (iVar7 == 1) {
LAB_0003c112:
        iVar7 = 0;
        do {
          uVar1 = FUN_00036dd8(param_1,param_4,iVar7);
          param_2 = (int *)FUN_0002e494(*param_1,param_2,uVar1);
          if (param_2 != (int *)0x0) {
            iVar3 = *param_3;
            *(undefined4 *)(*param_2 * 0x14 + param_2[1] + -0x10) =
                 *(undefined4 *)(iVar3 + iVar7 * 8);
            *(undefined4 *)(iVar3 + iVar7 * 8) = 0;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
        cVar4 = *param_4;
        goto LAB_0003c154;
      }
      iVar6 = 1;
    }
LAB_0003c1c6:
    FUN_000355e4(param_1,"%d columns assigned %d values",iVar7,iVar6);
  }
  FUN_00025c58(uVar8,param_4);
LAB_0003c160:
  FUN_000208a8(uVar8,param_3);
  return param_2;
}
