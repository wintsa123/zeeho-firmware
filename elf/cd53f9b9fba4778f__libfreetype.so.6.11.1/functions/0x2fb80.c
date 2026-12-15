// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d0a0、FUN_0002f9cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002fb80
// 地址：0x2fb80
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002fb80(int param_1,int *param_2,int *param_3,undefined4 param_4,int param_5,char param_6)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  int local_5c [5];
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  int local_30;

  iVar6 = *param_2;
  pcVar8 = (char *)(param_5 + -1);
  cVar2 = *(char *)(param_5 + 9);
  iVar4 = 0;
  if (cVar2 == '\0') {
    iVar5 = 9;
  }
  else {
    iVar5 = 10;
  }
  local_5c[0] = *param_3;
  pcVar11 = pcVar8 + iVar5;
  piVar9 = local_5c;
  while( true ) {
    pcVar8 = pcVar8 + 1;
    cVar3 = *pcVar8;
    piVar9[1] = iVar6;
    iVar5 = local_38;
    iVar7 = local_34;
    if (cVar3 != '\0') {
      iVar5 = FUN_0002d0a0(param_1,iVar4);
      piVar9[1] = iVar6 + iVar5;
      iVar4 = iVar4 + 1;
      iVar5 = local_38;
      iVar7 = local_34;
    }
    if (pcVar11 == pcVar8) break;
    iVar6 = *piVar9;
    piVar9 = piVar9 + 1;
    local_38 = iVar5;
    local_34 = iVar7;
  }
  if (cVar2 == '\0') {
    iVar7 = *param_3;
  }
  if (param_6 == '\0') {
    if (*(char *)(param_5 + 10) == '\0') {
      local_30 = *param_2;
      cVar2 = *(char *)(param_5 + 0xb);
    }
    else {
      local_30 = FUN_0002d0a0(param_1,iVar4);
      cVar2 = *(char *)(param_5 + 0xb);
      local_30 = local_30 + iVar5;
      iVar4 = iVar4 + 1;
    }
    if (cVar2 == '\0') {
      iVar10 = *param_3;
      iVar6 = local_30;
    }
    else {
      iVar10 = FUN_0002d0a0(param_1,iVar4);
      iVar10 = iVar10 + iVar7;
      iVar6 = local_30;
    }
  }
  else {
    iVar10 = *param_3;
    iVar6 = iVar5 - *param_2;
    uVar1 = iVar7 - iVar10 >> 0x1f;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    iVar4 = FUN_0002d0a0(param_1,iVar4);
    if ((int)((iVar7 - iVar10 ^ uVar1) - uVar1) < iVar6) {
      iVar10 = *param_3;
      iVar6 = iVar5 + iVar4;
    }
    else {
      iVar6 = *param_2;
      iVar10 = iVar4 + iVar7;
    }
  }
  FUN_0002f9cc(param_4,local_5c[1],local_5c[2],local_5c[3],local_5c[4],uStack_48,local_44);
  FUN_0002f9cc(param_4,local_40,uStack_3c,iVar5,iVar7,iVar6,iVar10);
  *(int *)(param_1 + 0x188) = param_1 + 8;
  *param_2 = iVar6;
  *param_3 = iVar10;
  return;
}
