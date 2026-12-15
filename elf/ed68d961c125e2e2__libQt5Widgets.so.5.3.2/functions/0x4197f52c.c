// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、FUN_41963abc、QGraphicsLayoutItem::effectiveSizeHint、NAN，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4197f52c
// 地址：0x4197f52c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_4197f52c(float param_1,float param_2,float param_3,int param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  float fVar3;
  float extraout_s1;
  float extraout_s1_00;
  float fVar4;
  float local_40;
  float local_3c;

  if (param_4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x4197f5f2);
    (*pcVar1)();
  }
  iVar2 = FUN_41963abc(*(undefined4 *)(param_4 + 0x14));
  if (iVar2 == param_5) {
    if (iVar2 == 0) {
      local_40 = -1.0;
      local_3c = param_1;
      param_3 = (float)QGraphicsLayoutItem::effectiveSizeHint(param_4 + 0x10,0,&local_40);
    }
    else {
      local_3c = -1.0;
      local_40 = param_1;
      QGraphicsLayoutItem::effectiveSizeHint(param_4 + 0x10,0,&local_40);
      param_3 = extraout_s1_00;
    }
  }
  else {
    while (0.1 < param_3 - param_2) {
      fVar4 = param_2 + (param_3 - param_2) * 0.5;
      if (iVar2 == 0) {
        local_40 = -1.0;
        local_3c = fVar4;
        fVar3 = (float)QGraphicsLayoutItem::effectiveSizeHint(param_4 + 0x10,0,&local_40);
      }
      else {
        local_3c = -1.0;
        local_40 = fVar4;
        QGraphicsLayoutItem::effectiveSizeHint(param_4 + 0x10,0,&local_40);
        fVar3 = extraout_s1;
      }
      if (NAN(fVar3) || NAN(param_1)) {
        param_3 = fVar4;
      }
      else {
        param_2 = fVar4;
      }
    }
  }
  return param_3;
}
