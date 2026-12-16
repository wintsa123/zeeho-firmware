// 功能：内部函数：作为内部辅助例程执行数据处理；调用 htmlParseCharRef、htmlParseEntityRef、FUN_0005251a、xmlStrlen，操作全局量 LAB_00053850、DAT_000abb9d，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005382c
// 地址：0x5382c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0005382c(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  int local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if (**(char **)(param_1[9] + 0x10) != '&') {
    return;
  }
  cVar1 = (*(char **)(param_1[9] + 0x10))[1];
  local_1c = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  if (cVar1 == '#') {
    uVar3 = htmlParseCharRef();
    if (uVar3 == 0) {
      return;
    }
    if (uVar3 < 0x80) {
      local_18 = CONCAT31(local_18._1_3_,(char)uVar3);
LAB_00053850:
      iVar10 = 1;
    }
    else {
      if (uVar3 < 0x800) {
        local_18 = CONCAT31(local_18._1_3_,(char)(uVar3 >> 6)) | 0xc0;
        uVar8 = 0;
      }
      else if (uVar3 < 0x10000) {
        local_18 = CONCAT31(local_18._1_3_,(char)(uVar3 >> 0xc)) | 0xe0;
        uVar8 = 6;
      }
      else {
        local_18 = CONCAT31(local_18._1_3_,(char)((uVar3 & 0x1fffff) >> 0x12)) | 0xf0;
        uVar8 = 0xc;
      }
      pbVar6 = (byte *)&local_18;
      iVar10 = 1;
      do {
        uVar2 = uVar8 & 0xff;
        uVar8 = uVar8 - 6;
        iVar10 = iVar10 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar6 = (byte)(uVar3 >> uVar2) & 0x3f | 0x80;
      } while (-1 < (int)uVar8);
    }
  }
  else {
    puVar4 = (uint *)htmlParseEntityRef(param_1,&local_1c,0x26,cVar1,param_1);
    if (local_1c == 0) {
      FUN_0005251a(param_1);
      if (*param_1 == 0) {
        return;
      }
      pcVar9 = *(code **)(*param_1 + 0x44);
      if (pcVar9 == (code *)0x0) {
        return;
      }
      iVar10 = 1;
      puVar7 = (undefined4 *)&DAT_000abb9d;
      goto LAB_000538e6;
    }
    if ((puVar4 == (uint *)0x0) || (uVar3 = *puVar4, uVar3 == 0)) {
      FUN_0005251a(param_1);
      if (*param_1 == 0) {
        return;
      }
      pcVar9 = *(code **)(*param_1 + 0x44);
      if (pcVar9 == (code *)0x0) {
        return;
      }
      (*pcVar9)(param_1[1],&DAT_000abb9d,1);
      iVar10 = local_1c;
      iVar11 = param_1[1];
      pcVar9 = *(code **)(*param_1 + 0x44);
      uVar5 = xmlStrlen(local_1c);
      (*pcVar9)(iVar11,iVar10,uVar5);
      return;
    }
    if (uVar3 < 0x80) {
      local_18 = CONCAT31(local_18._1_3_,(char)uVar3);
      goto LAB_00053850;
    }
    if (uVar3 < 0x800) {
      uVar8 = 0;
      local_18 = CONCAT31(local_18._1_3_,(char)(uVar3 >> 6)) | 0xc0;
    }
    else if (uVar3 < 0x10000) {
      uVar8 = 6;
      local_18 = CONCAT31(local_18._1_3_,(char)(uVar3 >> 0xc)) | 0xe0;
    }
    else {
      uVar8 = 0xc;
      local_18 = CONCAT31(local_18._1_3_,(char)((uVar3 & 0x1fffff) >> 0x12)) | 0xf0;
    }
    pbVar6 = (byte *)&local_18;
    iVar10 = 1;
    do {
      uVar2 = uVar8 & 0xff;
      uVar8 = uVar8 - 6;
      iVar10 = iVar10 + 1;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = (byte)(uVar3 >> uVar2) & 0x3f | 0x80;
    } while (-1 < (int)uVar8);
  }
  *(undefined1 *)((int)&local_18 + iVar10) = 0;
  FUN_0005251a(param_1);
  if (*param_1 == 0) {
    return;
  }
  pcVar9 = *(code **)(*param_1 + 0x44);
  if (pcVar9 == (code *)0x0) {
    return;
  }
  puVar7 = &local_18;
LAB_000538e6:
  (*pcVar9)(param_1[1],puVar7,iVar10);
  return;
}
