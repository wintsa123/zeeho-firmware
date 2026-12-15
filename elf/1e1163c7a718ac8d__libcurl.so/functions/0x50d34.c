// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00050db0、LAB_00050d9e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00050d34
// 地址：0x50d34
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00050d34(char *param_1,char *param_2,byte *param_3,int *param_4)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  byte *pbVar5;
  char cVar6;
  byte bVar7;
  char *pcVar8;
  byte *pbVar9;
  bool bVar10;

  cVar6 = *param_1;
  if (cVar6 != '=' && cVar6 != '\0') {
    pcVar8 = param_1 + 0x100;
    pcVar4 = param_2;
    pcVar2 = param_1 + 1;
    do {
      param_1 = pcVar2;
      param_2 = pcVar4 + 1;
      *pcVar4 = cVar6;
      cVar6 = *param_1;
      if (cVar6 == '\0' || cVar6 == '=') break;
      pcVar4 = param_2;
      pcVar2 = param_1 + 1;
    } while (param_1 + 1 != pcVar8);
  }
  *param_2 = '\0';
  if (*param_1 == '=') {
    bVar7 = param_1[1];
    bVar10 = bVar7 != 0x22;
    if (bVar10) {
      pbVar5 = (byte *)(param_1 + 1);
    }
    else {
      pbVar5 = (byte *)(param_1 + 2);
      bVar7 = param_1[2];
    }
    bVar10 = !bVar10;
    if (bVar7 != 0) {
      pbVar9 = pbVar5 + 0x3ff;
      bVar1 = false;
      do {
        if (bVar1) {
LAB_00050db0:
          *param_3 = bVar7;
          param_3 = param_3 + 1;
          bVar1 = false;
        }
        else {
          if (bVar7 == 0x2c) {
            if (!bVar10) goto LAB_00050d9e;
            goto LAB_00050db0;
          }
          if (bVar7 < 0x2d) {
            if (bVar7 == 0x22) {
              bVar10 = !bVar10;
            }
            else if ((0x22 < bVar7) || ((bVar7 != 10 && (bVar7 != 0xd)))) goto LAB_00050db0;
            if (bVar10) goto LAB_00050d68;
LAB_00050d9e:
            pbVar5 = pbVar5 + 1;
            goto LAB_00050da0;
          }
          if ((bVar7 != 0x5c) || (!bVar10)) goto LAB_00050db0;
          bVar1 = bVar10;
        }
        pbVar5 = pbVar5 + 1;
        bVar7 = *pbVar5;
      } while ((bVar7 != 0) && (pbVar5 != pbVar9));
      if (bVar1) goto LAB_00050d68;
    }
LAB_00050da0:
    uVar3 = 1;
    *param_3 = 0;
    *param_4 = (int)pbVar5;
  }
  else {
LAB_00050d68:
    uVar3 = 0;
  }
  return uVar3;
}
