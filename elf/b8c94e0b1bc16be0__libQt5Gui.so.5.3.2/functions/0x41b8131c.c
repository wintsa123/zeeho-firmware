// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7defe、QPen::capStyle、QPen::dashPattern、QLineF::length、FUN_41b7ca10，操作全局量 LAB_41b813ac、LAB_41b8140a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b8131c
// 地址：0x41b8131c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8131c(float param_1,float param_2,float param_3,float param_4,float param_5,int param_6,
                 int *param_7,float *param_8,byte *param_9)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar4;
  float fVar5;
  float local_78;
  float local_74;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;

  iVar2 = FUN_41b7defe(*(undefined4 *)(param_6 + 8));
  iVar2 = QPen::capStyle((QPen *)(iVar2 + 0x104));
  QPen::dashPattern();
  fVar4 = 0.0;
  for (iVar3 = 0; iVar3 < *(int *)(local_64 + 4); iVar3 = iVar3 + 1) {
    fVar4 = fVar4 + *(float *)(local_64 + iVar3 * 4 + *(int *)(local_64 + 0xc));
  }
  if (0.0 < fVar4) {
    fVar4 = (float)QLineF::length();
    local_78 = param_1;
    local_74 = param_2;
LAB_41b813ac:
    while (0.0 < fVar4) {
      iVar3 = *param_7;
      bVar1 = *param_9;
      local_58 = local_78;
      local_54 = local_74;
      fVar5 = (*(float *)(local_64 + iVar3 * 4 + *(int *)(local_64 + 0xc)) - *param_8) * param_5;
      local_50 = param_3;
      local_4c = param_4;
      if (fVar5 < fVar4) goto LAB_41b8140a;
      *param_8 = fVar4 / param_5 + *param_8;
      fVar5 = fVar4;
      fVar4 = 0.0;
      if (bVar1 != 0) goto LAB_41b8149e;
    }
  }
  FUN_41b7ca10(&local_64);
  return;
LAB_41b8140a:
  fVar4 = fVar4 - fVar5;
  *param_8 = 0.0;
  *param_9 = bVar1 ^ 1;
  iVar3 = iVar3 + 1;
  *param_7 = iVar3;
  if (*(int *)(local_64 + 4) <= iVar3) {
    iVar3 = 0;
  }
  *param_7 = iVar3;
  iVar3 = FUN_41b7e180(local_78,param_3);
  if ((iVar3 == 0) || (iVar3 = FUN_41b7e180(local_54,local_4c), iVar3 == 0)) {
    QLineF::unitVector();
    local_50 = local_58 + (extraout_s2 - extraout_s0) * fVar5;
    local_4c = local_54 + (extraout_s3 - extraout_s1) * fVar5;
    local_48 = extraout_s0;
    local_44 = extraout_s1;
    local_40 = extraout_s2;
    local_3c = extraout_s3;
  }
  local_78 = local_50;
  local_74 = local_4c;
  if ((bVar1 != 0) && (0.0 < fVar5)) {
LAB_41b8149e:
    local_60 = local_58;
    local_5c = local_54;
    local_48 = local_50;
    local_44 = local_4c;
    FUN_41b9acc2(param_5 / fVar5,*(undefined4 *)(param_6 + 0x340),&local_60,&local_48,iVar2 == 0x10)
    ;
  }
  goto LAB_41b813ac;
}
