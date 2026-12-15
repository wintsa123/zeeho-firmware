// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4197f80a、software_udf、FUN_4197f7a4、QGraphicsWidget::isActiveWindow、QApplication::font，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197f904
// 地址：0x4197f904
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197f904(int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  QFontMetrics aQStack_38 [4];
  undefined4 local_34;
  QFont aQStack_30 [8];
  int local_28 [2];
  int local_20;

  iVar4 = *(int *)(param_1 + 0xb4);
  if (iVar4 == 0) {
    FUN_4197f80a();
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x4197f9f0);
    (*pcVar1)();
  }
  FUN_4197f80a();
  (**(code **)(*(int *)(iVar4 + -8) + 0x4c))(iVar4 + -8,param_2);
  fVar5 = (float)FUN_4197f7a4(param_1,param_2);
  *(int *)(param_2 + 0x1c) = (int)fVar5 + *(int *)(param_2 + 0x14) + -1;
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(param_2 + 0x30) = 0x109;
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(*(int *)(param_1 + 0xec) + 4);
  iVar4 = QGraphicsWidget::isActiveWindow();
  if (iVar4 == 0) {
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffeffff;
  }
  else {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10000;
    *(undefined4 *)(param_2 + 0x40) = 0x10008;
  }
  QApplication::font((char *)aQStack_30);
  piVar2 = (int *)QGraphicsWidget::style();
  (**(code **)(*piVar2 + 0x6c))(local_28,piVar2,5,param_2,0x100,0);
  QFontMetrics::QFontMetrics(aQStack_38,aQStack_30);
  QFontMetrics::elidedText
            (&local_34,aQStack_38,*(undefined4 *)(param_1 + 0xec),1,(local_20 - local_28[0]) + 1,0);
  uVar3 = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_2 + 0x38) = local_34;
  local_34 = uVar3;
  FUN_4186e0ca(&local_34);
  QFontMetrics::~QFontMetrics(aQStack_38);
  QFont::~QFont(aQStack_30);
  return;
}
