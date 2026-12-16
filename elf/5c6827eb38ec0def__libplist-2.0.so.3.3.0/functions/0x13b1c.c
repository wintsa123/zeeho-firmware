// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013a40、FUN_000139f8、FUN_00013a60、strncmp、FUN_00013ac0，使用字符串 "CDATA["，并访问全局量 LAB_00013b5c，根据条件分支处理。
// 名称：FUN_00013b1c
// 地址：0x13b1c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int * FUN_00013b1c(int *param_1,char *param_2,size_t param_3,int param_4,int *param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int *piVar8;

  if (param_4 == 0) {
LAB_00013b5c:
    pcVar7 = (char *)*param_1;
  }
  else {
    pcVar7 = (char *)*param_1;
    if (pcVar7 < (char *)param_1[1]) {
      pcVar5 = pcVar7;
      do {
        pcVar7 = pcVar5 + 1;
        if ((0x17 < (byte)(*pcVar5 - 9)) ||
           (-1 < (int)((0x800013U >> (uint)(byte)(*pcVar5 - 9)) << 0x1f))) goto LAB_00013b5c;
        *param_1 = (int)pcVar7;
        pcVar5 = pcVar7;
      } while (pcVar7 != (char *)param_1[1]);
    }
  }
  piVar8 = (int *)0x0;
LAB_00013b72:
  FUN_00013a40(param_1,0x3c);
  pcVar6 = (char *)*param_1;
  pcVar5 = (char *)param_1[1];
  if (((pcVar5 <= pcVar6) || (*pcVar6 != '<')) ||
     (*param_1 = (int)(pcVar6 + 1), pcVar5 <= pcVar6 + 1)) goto LAB_00013c08;
  if (pcVar6[1] == '!') {
    pcVar2 = pcVar6 + 2;
    *param_1 = (int)pcVar2;
    if (pcVar5 + -1 <= pcVar2) goto LAB_00013c08;
    if (pcVar6[2] == '-') {
      if (pcVar6[3] != '-') goto LAB_00013c68;
      if (piVar8 == (int *)0x0) {
        if (param_5 == (int *)0x0) {
          piVar8 = param_5;
        }
        else {
          param_5[3] = 0;
          param_5[1] = (int)pcVar6 - (int)pcVar7;
          param_5[2] = 0;
          *param_5 = (int)pcVar7;
          piVar8 = param_5;
        }
      }
      else {
        piVar8 = (int *)FUN_000139f8(piVar8 + 3,pcVar7,(int)pcVar6 - (int)pcVar7,0);
        pcVar2 = (char *)*param_1;
      }
      *param_1 = (int)(pcVar2 + 2);
      FUN_00013a60(param_1,&DAT_00018f80,3,0);
      pcVar7 = (char *)*param_1;
      if (((((char *)(param_1[1] + -3) < pcVar7) || (*pcVar7 != '-')) || (pcVar7[1] != '-')) ||
         (pcVar7[2] != '>')) goto LAB_00013c08;
LAB_00013c36:
      pcVar7 = pcVar7 + 3;
      *param_1 = (int)pcVar7;
      goto LAB_00013b72;
    }
    if (pcVar6[2] != '[') goto LAB_00013c68;
    pcVar2 = pcVar6 + 3;
    *param_1 = (int)pcVar2;
    if (pcVar5 + -8 <= pcVar2) goto LAB_00013c08;
    iVar1 = strncmp(pcVar2,"CDATA[",6);
    if (iVar1 == 0) {
      iVar1 = (int)pcVar6 - (int)pcVar7;
      if (0 < iVar1) {
        if (piVar8 == (int *)0x0) {
          if (param_5 == (int *)0x0) {
            piVar8 = param_5;
          }
          else {
            param_5[2] = 0;
            param_5[3] = 0;
            *param_5 = (int)pcVar7;
            param_5[1] = iVar1;
            piVar8 = param_5;
          }
        }
        else {
          piVar8 = (int *)FUN_000139f8(piVar8 + 3,pcVar7,iVar1,0);
          pcVar2 = (char *)*param_1;
        }
      }
      pcVar2 = pcVar2 + 6;
      *param_1 = (int)pcVar2;
      FUN_00013a60(param_1,&DAT_00018f8c,3,0);
      pcVar7 = (char *)*param_1;
      if (((pcVar7 <= (char *)(param_1[1] + -3)) && (*pcVar7 == ']')) &&
         ((pcVar7[1] == ']' && (pcVar7[2] == '>')))) {
        if (piVar8 == (int *)0x0) {
          if (param_5 == (int *)0x0) {
            piVar8 = param_5;
          }
          else {
            param_5[3] = 0;
            *param_5 = (int)pcVar2;
            param_5[1] = (int)pcVar7 - (int)pcVar2;
            param_5[2] = 1;
            piVar8 = param_5;
          }
        }
        else {
          piVar8 = (int *)FUN_000139f8(piVar8 + 3,pcVar2,(int)pcVar7 - (int)pcVar2,1);
          pcVar7 = (char *)*param_1;
        }
        goto LAB_00013c36;
      }
      goto LAB_00013c08;
    }
  }
  else if (pcVar6[1] == '/') {
    pcVar2 = pcVar6 + 2;
    *param_1 = (int)pcVar2;
    if ((pcVar2 < pcVar5 + -param_3) && (iVar1 = strncmp(pcVar2,param_2,param_3), iVar1 == 0)) {
      pcVar2 = pcVar2 + param_3;
      *param_1 = (int)pcVar2;
      if (pcVar2 < pcVar5) goto LAB_00013d24;
    }
    goto LAB_00013c08;
  }
LAB_00013c68:
  FUN_00013ac0(param_1,&DAT_00018f90,5,1);
  goto LAB_00013c08;
LAB_00013d24:
  pcVar4 = pcVar2 + 1;
  uVar3 = (uint)(byte)(*pcVar2 - 9);
  if (0x17 < uVar3) {
    if ((pcVar2 < pcVar5) && (*pcVar2 == '>')) {
      iVar1 = (int)pcVar6 - (int)pcVar7;
      *param_1 = (int)(pcVar2 + 1);
      if (0 < iVar1) {
        if (piVar8 != (int *)0x0) {
          FUN_000139f8(piVar8 + 3,pcVar7,iVar1,0);
          return param_5;
        }
        if (param_5 != (int *)0x0) {
          *param_5 = (int)pcVar7;
          param_5[1] = iVar1;
          param_5[2] = 0;
          param_5[3] = 0;
          return param_5;
        }
      }
      return param_5;
    }
LAB_00013c08:
    param_1[2] = param_1[2] + 1;
    return (int *)0x0;
  }
  if (((0x800013U >> uVar3 & 1) == 0) || (*param_1 = (int)pcVar4, pcVar2 = pcVar4, pcVar5 == pcVar4)
     ) goto LAB_00013c08;
  goto LAB_00013d24;
}
