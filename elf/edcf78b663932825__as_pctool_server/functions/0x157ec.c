// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、SBORROW4、strcmp，操作全局量 LAB_00015838、LAB_000158bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000157ec
// 地址：0x157ec
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000157ec(int *param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  char cStack_6d;
  char local_6c [72];

  do {
    memset(local_6c,0,0x41);
    if (param_2 < param_2 + param_3) {
      do {
        pcVar7 = param_2 + 1;
        if ((0x17 < (byte)(*param_2 - 9)) ||
           (-1 < (int)((0x800013U >> (uint)(byte)(*param_2 - 9)) << 0x1f))) goto LAB_00015838;
        param_3 = param_3 + -1;
        param_2 = pcVar7;
      } while (param_3 != 0);
LAB_000158bc:
      iVar11 = 0;
    }
    else {
LAB_00015838:
      pcVar7 = param_2;
      if (param_3 < 1) goto LAB_000158bc;
      pcVar3 = pcVar7 + -1;
      pcVar6 = &cStack_6d;
      iVar4 = 0;
      do {
        pcVar3 = pcVar3 + 1;
        cVar2 = *pcVar3;
        pcVar6 = pcVar6 + 1;
        *pcVar6 = cVar2;
        uVar8 = (uint)(byte)(cVar2 - 9);
        if ((uVar8 < 0x18) && ((~(0x800013U >> uVar8) & 1) == 0)) {
          local_6c[iVar4] = '\0';
          iVar11 = iVar4;
          break;
        }
        iVar11 = iVar4 + 1;
        bVar12 = SBORROW4(iVar11,0x3f);
        iVar1 = iVar4 + -0x3e;
        if (iVar11 < 0x40) {
          bVar12 = SBORROW4(iVar11,param_3);
          iVar1 = iVar11 - param_3;
        }
        iVar4 = iVar11;
      } while (iVar1 < 0 != bVar12);
    }
    piVar9 = (int *)param_1[1];
    while( true ) {
      if (piVar9 == param_1 + 1) {
        return 0xffffffff;
      }
      piVar10 = (int *)piVar9[2];
      pcVar3 = (char *)(**(code **)(*piVar10 + 8))(piVar10);
      iVar4 = strcmp(pcVar3,local_6c);
      if (iVar4 == 0) break;
      piVar9 = (int *)*piVar9;
    }
    param_2 = pcVar7 + iVar11;
    param_3 = param_3 - iVar11;
    if (*(code **)(*piVar10 + 0xc) != (code *)&LAB_000158e8_1) {
                    /* WARNING: Could not recover jumptable at 0x000158e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (**(code **)(*piVar10 + 0xc))(piVar10,param_2,param_3,param_4);
      return uVar5;
    }
    param_1 = piVar10 + 1;
  } while( true );
}
