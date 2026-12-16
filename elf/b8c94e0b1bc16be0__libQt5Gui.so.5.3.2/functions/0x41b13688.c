// 功能：实现 elidedText：处理相关业务逻辑；调用 QFontMetricsF::elidedText、FUN_41ad6a76、QString::indexOf、QString::mid、size，操作全局量 LAB_41b1371e，根据条件分支处理，包含循环遍历。
// 名称：elidedText
// 地址：0x41b13688
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::elidedText(QString const&, Qt::TextElideMode, float, int) const */

undefined4 *
QFontMetricsF::elidedText
          (float param_1_00,undefined4 *param_1,QFontMetricsF *param_3,undefined4 *param_4,
          undefined4 param_5,uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_28e4;
  undefined4 *local_28e0 [2];
  undefined8 local_28d8;

  uStack_28e4 = *param_4;
  FUN_41ad6a76();
  if ((param_6 & 0x80000) == 0) {
    iVar2 = QString::indexOf((QString *)&uStack_28e4,0x9c,0,1);
    while (-1 < iVar2) {
      QString::mid((int)local_28e0,(int)&uStack_28e4);
      uVar3 = size(param_3,param_6,(QString *)local_28e0,0,(int *)0x0);
      local_28d8 = uVar3;
      if ((float)uVar3 <= param_1_00) {
        *param_1 = local_28e0[0];
        local_28e0[0] = &QArrayData::shared_null;
        FUN_41ad6ade((QString *)local_28e0);
        goto LAB_41b1371e;
      }
      iVar2 = QString::indexOf((QString *)&uStack_28e4,0x9c,iVar2 + 1,1);
      FUN_41ad6ade((QString *)local_28e0);
    }
    QString::mid((int)&local_28d8,(int)&uStack_28e4);
    uVar1 = (undefined4)local_28d8;
    local_28d8._0_4_ = uStack_28e4;
    uStack_28e4 = uVar1;
    FUN_41ad6ade((QStackTextEngine *)&local_28d8);
  }
  QFont::QFont((QFont *)local_28e0,*(QFontPrivate **)param_3);
  QStackTextEngine::QStackTextEngine
            ((QStackTextEngine *)&local_28d8,(QString *)&uStack_28e4,(QFont *)local_28e0);
  QFont::~QFont((QFont *)local_28e0);
  local_28e0[0] = (undefined4 *)VectorFloatToSignedFixed(param_1_00,0x20,6);
  QTextEngine::elidedText
            (param_1,(QStackTextEngine *)&local_28d8,param_5,(QString *)local_28e0,param_6,0,
             0xffffffff);
  FUN_41b137ec((QStackTextEngine *)&local_28d8);
LAB_41b1371e:
  FUN_41ad6ade((QString *)&uStack_28e4);
  return param_1;
}
