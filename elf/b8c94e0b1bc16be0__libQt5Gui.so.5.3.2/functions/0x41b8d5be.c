// 功能：QPainter：绘制 PixmapFragments。
// 名称：drawPixmapFragments
// 地址：0x41b8d5be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawPixmapFragments(QPainter::PixmapFragment const*, int, QPixmap const&,
   QFlags<QPainter::PixmapFragmentHint>) */

void __thiscall
QPainter::drawPixmapFragments
          (QPainter *this,float *param_1,int param_2,QPixmap *param_3,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 auStack_90 [44];
  QTransform aQStack_64 [48];

  iVar5 = *(int *)this;
  if ((*(int *)(iVar5 + 0x58) != 0) && (iVar2 = QPixmap::isNull(param_3), iVar2 == 0)) {
    bVar1 = *(byte *)(*(int *)(iVar5 + 0x58) + 0xc);
    uVar4 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      fVar6 = (float)opacity(this);
      uVar3 = transform(this);
      FUN_41aee078(auStack_90,uVar3);
      for (; (int)uVar4 < param_2; uVar4 = uVar4 + 1) {
        FUN_41aee078(aQStack_64,auStack_90);
        if (param_1[8] == 0.0) {
          fVar8 = *param_1;
          fVar7 = param_1[1];
        }
        else {
          QTransform::translate(aQStack_64,*param_1,param_1[1]);
          QTransform::rotate((QTransform *)param_1[8],aQStack_64,2);
          fVar7 = 0.0;
          fVar8 = 0.0;
        }
        setOpacity(fVar6 * param_1[9]);
        setTransform((QTransform *)this,SUB41(aQStack_64,0));
        local_a8 = param_1[4];
        local_b0 = param_1[2];
        local_ac = param_1[3];
        local_a4 = param_1[5];
        local_98 = local_a8 * param_1[6];
        local_a0 = fVar8 + local_98 * -0.5;
        local_94 = local_a4 * param_1[7];
        local_9c = fVar7 + local_94 * -0.5;
        drawPixmap(this,(QRectF *)&local_a0,param_3,(QRectF *)&local_b0);
        param_1 = param_1 + 10;
      }
      setOpacity(fVar6);
      setTransform((QTransform *)this,SUB41(auStack_90,0));
    }
    else {
      (**(code **)(**(int **)(iVar5 + 0x60) + 0xac))
                (*(int **)(iVar5 + 0x60),param_1,param_2,param_3,param_5);
    }
  }
  return;
}
