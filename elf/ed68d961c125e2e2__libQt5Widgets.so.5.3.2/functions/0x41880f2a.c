// 功能：实现 adjustFlags：处理相关业务逻辑；调用 QWidgetPrivate::adjustFlags、FUN_418739be，操作全局量 LAB_41880f6a、LAB_41880f7e，根据条件分支处理，读写参数对象字段。
// 名称：adjustFlags
// 地址：0x41880f2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::adjustFlags(QFlags<Qt::WindowType>&, QWidget*) */

void QWidgetPrivate::adjustFlags(QFlags *param_1,QWidget *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = *(uint *)param_1;
  uVar2 = uVar3 & 0xff;
  if ((((uVar2 == 0) || (uVar2 == 0x12)) && (param_2 != (QWidget *)0x0)) &&
     (*(int *)(*(int *)(param_2 + 4) + 8) == 0)) {
    uVar2 = 1;
    *(uint *)param_1 = uVar3 | 1;
  }
  uVar4 = *(uint *)param_1;
  if ((int)(uVar4 << 6) < 0) {
    if ((uVar4 & 0x801c000) != 0) {
      *(uint *)param_1 = uVar4 & 0xfffff7ff | 0x3000;
    }
    if ((uVar3 & 0xa01f800) != 0) goto LAB_41880f6a;
LAB_41880f7e:
    uVar4 = *(uint *)param_1;
    if ((uVar2 == 3) || (uVar2 == 5)) {
      uVar4 = uVar4 | 0x8013000;
    }
    else {
      if (uVar2 == 0xb) {
        uVar4 = uVar4 | 0x8000000;
        goto LAB_41880f94;
      }
      uVar4 = uVar4 | 0x8800f000;
    }
  }
  else {
    if ((uVar3 & 0xa01f800) == 0) goto LAB_41880f7e;
    if ((int)(uVar4 << 0x14) < 0) goto LAB_41880f6a;
LAB_41880f94:
    uVar4 = uVar4 | 0x3000;
  }
  *(uint *)param_1 = uVar4;
LAB_41880f6a:
  iVar1 = FUN_418739be(param_2,0x33);
  if (iVar1 != 0) {
    *(uint *)param_1 = *(uint *)param_1 | 0x80000;
  }
  return;
}
