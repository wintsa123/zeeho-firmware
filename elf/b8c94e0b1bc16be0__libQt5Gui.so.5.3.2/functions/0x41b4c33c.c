// 功能：实现 extractPalette：查询、读取或获取所需数据；调用 QCss::ValueExtractor::extractPalette、Declaration::brushValue、QBrush::~QBrush，操作全局量 LAB_41b4c3a2、LAB_41b4c378，根据条件分支处理，包含循环遍历。
// 名称：extractPalette
// 地址：0x41b4c33c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractPalette(QBrush*, QBrush*, QBrush*, QBrush*) */

undefined4 __thiscall
QCss::ValueExtractor::extractPalette
          (ValueExtractor *this,QBrush *param_1,QBrush *param_2,QBrush *param_3,QBrush *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  QBrush *pQVar4;
  int iVar5;
  QBrush *local_2c;
  QBrush *pQStack_28;

  iVar5 = 0;
  uVar1 = 0;
  local_2c = param_1;
  pQStack_28 = param_2;
  do {
    iVar2 = *(int *)this;
    if (*(int *)(iVar2 + 4) <= iVar5) {
      return uVar1;
    }
    uVar3 = *(uint *)(*(int *)(iVar2 + *(int *)(iVar2 + 0xc) + iVar5 * 4) + 8);
    if (uVar3 == 0x19) {
      Declaration::brushValue((QPalette *)&local_2c);
      pQVar4 = *(QBrush **)param_3;
      *(QBrush **)param_3 = local_2c;
LAB_41b4c3a2:
      local_2c = pQVar4;
      QBrush::~QBrush((QBrush *)&local_2c);
      uVar1 = 1;
    }
    else {
      if (uVar3 < 0x1a) {
        if (uVar3 == 2) {
          Declaration::brushValue((QPalette *)&local_2c);
          pQVar4 = *(QBrush **)param_1;
          *(QBrush **)param_1 = local_2c;
        }
        else {
          if (uVar3 != 0x18) goto LAB_41b4c378;
          Declaration::brushValue((QPalette *)&local_2c);
          pQVar4 = *(QBrush **)param_2;
          *(QBrush **)param_2 = local_2c;
        }
        goto LAB_41b4c3a2;
      }
      if (uVar3 == 0x26) {
        Declaration::brushValue((QPalette *)&local_2c);
        pQVar4 = *(QBrush **)param_4;
        *(QBrush **)param_4 = local_2c;
        goto LAB_41b4c3a2;
      }
    }
LAB_41b4c378:
    iVar5 = iVar5 + 1;
  } while( true );
}
