// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b7eac、qNormalizeRadii、FUN_418b4b0e、FUN_41876aaa、QPainterPath::QPainterPath，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418aafc0
// 地址：0x418aafc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPainterPath * FUN_418aafc0(QPainterPath *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  QPainterPath aQStack_7c [4];
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_8;
  undefined4 uStack_4;

  local_8 = param_3;
  uStack_4 = param_4;
  if (*(int *)(param_2 + 0x24) != 0) {
    local_78 = -1;
    local_74 = -1;
    local_70 = -1;
    local_6c = -1;
    local_68 = -1;
    local_64 = -1;
    local_60 = -1;
    local_5c = -1;
    FUN_418b7eac(param_2 + 0x24);
    qNormalizeRadii((QRect *)&local_8,(QSize *)(*(int *)(param_2 + 0x24) + 0x34),(QSize *)&local_78,
                    (QSize *)&local_70,(QSize *)&local_68,(QSize *)&local_60);
    iVar1 = FUN_418b4b0e((QSize *)&local_78);
    if ((((iVar1 == 0) || (iVar1 = FUN_418b4b0e((QSize *)&local_70), iVar1 == 0)) ||
        (iVar1 = FUN_418b4b0e((QSize *)&local_68), iVar1 == 0)) ||
       (iVar1 = FUN_418b4b0e((QSize *)&local_60), iVar1 == 0)) {
      FUN_41876aaa(&local_58,&local_8);
      iVar2 = *(int *)(param_2 + 0x24);
      QPainterPath::QPainterPath(aQStack_7c);
      dVar6 = (double)VectorSignedToFloat(*(undefined4 *)(iVar2 + 4),(byte)(in_fpscr >> 0x16) & 3);
      local_48 = (float)VectorSignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
      local_48 = local_48 + local_58;
      fVar4 = (float)((double)local_54 + dVar6 * 0.5);
      local_44 = fVar4;
      QPainterPath::moveTo((QPointF *)aQStack_7c);
      local_48 = (float)VectorSignedToFloat(local_70,(byte)(in_fpscr >> 0x16) & 3);
      local_48 = (local_58 + local_50) - local_48;
      local_44 = fVar4;
      QPainterPath::lineTo((QPointF *)aQStack_7c);
      iVar1 = *(int *)(iVar2 + 8);
      dVar6 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)VectorSignedToFloat(local_70 * 2,(byte)(in_fpscr >> 0x16) & 3);
      local_48 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)((double)(local_50 + local_58) - dVar6 * 0.5);
      local_48 = (fVar5 - fVar3) + local_48;
      local_3c = VectorSignedToFloat(local_6c * 2 - *(int *)(iVar2 + 4),(byte)(in_fpscr >> 0x16) & 3
                                    );
      local_40 = VectorSignedToFloat(local_70 * 2 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
      local_44 = fVar4;
      QPainterPath::arcTo((QRectF *)aQStack_7c,90.0,-90.0);
      local_44 = (float)VectorSignedToFloat(local_5c,(byte)(in_fpscr >> 0x16) & 3);
      local_44 = (local_4c + local_54) - local_44;
      local_48 = fVar5;
      QPainterPath::lineTo((QPointF *)aQStack_7c);
      iVar1 = *(int *)(iVar2 + 0xc);
      dVar6 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)VectorSignedToFloat(local_60 * 2,(byte)(in_fpscr >> 0x16) & 3);
      local_48 = (float)VectorSignedToFloat(*(int *)(iVar2 + 8),(byte)(in_fpscr >> 0x16) & 3);
      local_48 = (fVar5 - fVar3) + local_48;
      fVar4 = (float)((double)(local_4c + local_54) - dVar6 * 0.5);
      fVar3 = (float)VectorSignedToFloat(local_5c * 2,(byte)(in_fpscr >> 0x16) & 3);
      local_44 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      local_44 = (fVar4 - fVar3) + local_44;
      local_40 = VectorSignedToFloat(local_60 * 2 - *(int *)(iVar2 + 8),(byte)(in_fpscr >> 0x16) & 3
                                    );
      local_3c = VectorSignedToFloat(local_5c * 2 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
      QPainterPath::arcTo((QRectF *)aQStack_7c,0.0,-90.0);
      local_48 = (float)VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
      local_48 = local_48 + local_58;
      local_44 = fVar4;
      QPainterPath::lineTo((QPointF *)aQStack_7c);
      dVar6 = (double)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0x10),(byte)(in_fpscr >> 0x16) & 3
                                         );
      fVar3 = (float)VectorSignedToFloat(local_64 * 2,(byte)(in_fpscr >> 0x16) & 3);
      local_44 = (float)VectorSignedToFloat(*(int *)(iVar2 + 0xc) / 2,(byte)(in_fpscr >> 0x16) & 3);
      local_44 = ((local_4c + local_54) - fVar3) + local_44;
      fVar3 = (float)((double)local_58 + dVar6 * 0.5);
      local_40 = VectorSignedToFloat(local_68 * 2 - *(int *)(iVar2 + 0x10),
                                     (byte)(in_fpscr >> 0x16) & 3);
      local_3c = VectorSignedToFloat(local_64 * 2 - *(int *)(iVar2 + 0xc),
                                     (byte)(in_fpscr >> 0x16) & 3);
      local_48 = fVar3;
      QPainterPath::arcTo((QRectF *)aQStack_7c,270.0,-90.0);
      local_44 = (float)VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
      local_44 = local_44 + local_54;
      local_48 = fVar3;
      QPainterPath::lineTo((QPointF *)aQStack_7c);
      local_44 = (float)VectorSignedToFloat(*(int *)(iVar2 + 4) / 2,(byte)(in_fpscr >> 0x16) & 3);
      local_44 = local_44 + local_54;
      local_40 = VectorSignedToFloat(local_78 * 2 - *(int *)(iVar2 + 0x10),
                                     (byte)(in_fpscr >> 0x16) & 3);
      local_3c = VectorSignedToFloat(local_74 * 2 - *(int *)(iVar2 + 4),(byte)(in_fpscr >> 0x16) & 3
                                    );
      local_48 = fVar3;
      QPainterPath::arcTo((QRectF *)aQStack_7c,180.0,-90.0);
      QPainterPath::closeSubpath();
      QPainterPath::QPainterPath(param_1,aQStack_7c);
      QPainterPath::~QPainterPath(aQStack_7c);
      return param_1;
    }
  }
  QPainterPath::QPainterPath(param_1);
  return param_1;
}
