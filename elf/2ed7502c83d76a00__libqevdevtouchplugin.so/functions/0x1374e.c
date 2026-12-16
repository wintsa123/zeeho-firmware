// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、QTransform::type、QTransform::map、FUN_000141d0、FUN_00014350，操作全局量 LAB_00013856，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001374e
// 地址：0x1374e
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001374e(int param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint in_fpscr;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 local_4c;
  undefined8 local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint *local_1c;

  local_28 = 0;
  local_24 = 0;
  local_38 = (float)VectorSignedToFloat(param_2[3],(byte)(in_fpscr >> 0x16) & 3);
  local_2c = param_2[5];
  local_1c = &QArrayData::shared_null;
  local_4c = *param_2;
  local_20 = param_2[6];
  uVar5 = param_2[1];
  *param_3 = *param_3 | local_2c;
  local_40 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  local_40 = local_40 - local_38 * 0.5;
  local_3c = (float)VectorSignedToFloat(param_2[2],(byte)(in_fpscr >> 0x16) & 3);
  local_3c = local_3c - local_38 * 0.5;
  local_30 = VectorSignedToFloat(param_2[4],(byte)(in_fpscr >> 0x16) & 3);
  local_48._4_4_ =
       (float)VectorSignedToFloat(param_2[2] - *(int *)(param_1 + 0x3c),(byte)(in_fpscr >> 0x16) & 3
                                 );
  fVar6 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c),
                                     (byte)(in_fpscr >> 0x16) & 3);
  local_48._4_4_ = local_48._4_4_ / fVar6;
  local_48._0_4_ =
       (float)VectorSignedToFloat(param_2[1] - *(int *)(param_1 + 0x34),(byte)(in_fpscr >> 0x16) & 3
                                 );
  fVar6 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34),
                                     (byte)(in_fpscr >> 0x16) & 3);
  local_48._0_4_ = (float)local_48 / fVar6;
  local_34 = local_38;
  if ((*(ushort *)(param_1 + 0x80) & 0x3e0) == 0) {
    uVar1 = *(byte *)(param_1 + 0x80) & 0x1f;
  }
  else {
    uVar1 = QTransform::type();
  }
  if (uVar1 != 0) {
    local_48 = QTransform::map((QPointF *)(param_1 + 0x5c));
  }
  uVar7 = VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = local_1c[2] & 0x7fffffff;
  uVar2 = local_1c[1] + 1;
  uVar5 = VectorSignedToFloat(param_2[2],(byte)(in_fpscr >> 0x16) & 3);
  if (*local_1c < 2) {
    if (uVar2 <= uVar1) goto LAB_00013856;
    uVar4 = 8;
  }
  else if (uVar1 < uVar2) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar1 < uVar2) {
    uVar1 = uVar2;
  }
  FUN_000141d0(&local_1c,local_1c[1],uVar1,uVar4);
LAB_00013856:
  uVar1 = local_1c[1];
  puVar3 = (undefined4 *)(local_1c[3] + uVar1 * 8 + (int)local_1c);
  *puVar3 = uVar7;
  puVar3[1] = uVar5;
  local_1c[1] = uVar1 + 1;
  FUN_00014350(param_1 + 8,&local_4c);
  FUN_0001406c(&local_1c);
  return;
}
