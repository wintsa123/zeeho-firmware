// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ff64、FUN_0001c53c、FUN_00018660、sqlite3_free，操作全局量 LAB_00022a84、LAB_00022ac4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022a44
// 地址：0x22a44
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00022a44(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  if ((*(int *)(param_1 + 0xc) != 0) ||
     (uVar4 = FUN_0001ff64(param_1 + 8,param_1 + 0xc,param_3,0,param_4), uVar4 == 0)) {
    iVar7 = *param_2;
    cVar1 = *(char *)(*(int *)(param_1 + 8) + 0x3c);
    if (cVar1 == '\x01') {
      uVar5 = 0x33289;
    }
    else if (cVar1 == '\x02') {
      uVar5 = 0x333a9;
    }
    else {
      uVar5 = 0x3318d;
    }
    *(undefined4 *)(param_1 + 0x20) = uVar5;
    piVar2 = (int *)FUN_0001c53c(0x100,0);
    if (piVar2 == (int *)0x0) {
      return 7;
    }
    if (iVar7 != 0) {
      iVar6 = *param_3;
LAB_00022a84:
      iVar3 = iVar7;
      if (iVar6 == 0) goto LAB_00022ac4;
LAB_00022a86:
      if (iVar3 == iVar6) {
        *(undefined4 *)(iVar3 + 4) = 0;
        if (*piVar2 == 0) {
          *piVar2 = iVar3;
          goto LAB_00022ade;
        }
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 4) = 0;
        iVar7 = iVar6 + iVar7;
        if (*piVar2 == 0) goto LAB_00022b28;
      }
      do {
        piVar8 = piVar2;
        do {
          iVar3 = FUN_00018660(param_1,iVar3);
          *piVar8 = 0;
          piVar8 = piVar8 + 1;
        } while (*piVar8 != 0);
        *piVar8 = iVar3;
        iVar3 = iVar7;
        while( true ) {
          if (iVar3 == 0) goto LAB_00022adc;
          iVar6 = *param_3;
          if (iVar6 != 0) goto LAB_00022a86;
LAB_00022ac4:
          iVar7 = *(int *)(iVar3 + 4);
          *(undefined4 *)(iVar3 + 4) = 0;
          if (*piVar2 != 0) break;
          *piVar2 = iVar3;
          iVar3 = iVar7;
        }
      } while( true );
    }
LAB_00022adc:
    iVar3 = *piVar2;
LAB_00022ade:
    iVar7 = 0;
    piVar8 = piVar2;
    while( true ) {
      iVar6 = iVar7;
      if ((iVar3 != 0) && (iVar6 = iVar3, iVar7 != 0)) {
        iVar6 = FUN_00018660(param_1,iVar7,iVar3);
      }
      iVar7 = iVar6;
      if (piVar2 + 0x3f == piVar8) break;
      piVar8 = piVar8 + 1;
      iVar3 = *piVar8;
    }
    *param_2 = iVar7;
    sqlite3_free(piVar2);
    uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 0xb);
  }
  return uVar4;
LAB_00022b28:
  *piVar2 = iVar3;
  goto LAB_00022a84;
}
