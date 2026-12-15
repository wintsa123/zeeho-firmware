// 功能：实现 extractOutline：查询、读取或获取所需数据；调用 QCss::ValueExtractor::extractOutline、extractFont、borderValue、lengthValues、Declaration::brushValues，操作全局量 LAB_41b4c87a、LAB_41b4c8c4，按多分支选择处理路径，包含循环遍历。
// 名称：extractOutline
// 地址：0x41b4c826
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::ValueExtractor::extractOutline(int*, QBrush*, QCss::BorderStyle*, QSize*, int*) */

undefined4 __thiscall
QCss::ValueExtractor::extractOutline
          (ValueExtractor *this,int *param_1,QBrush *param_2,BorderStyle *param_3,QSize *param_4,
          int *param_5)

{
  Declaration *this_00;
  QBrush *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  QSize *pQVar6;
  int iVar7;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar7 = 0;
  extractFont();
  uVar5 = 0;
  do {
    iVar2 = *(int *)this;
    if (*(int *)(iVar2 + 4) <= iVar7) {
      return uVar5;
    }
    iVar3 = *(int *)(iVar2 + 0xc) + iVar7 * 4;
    this_00 = (Declaration *)(iVar2 + iVar3);
    switch(*(undefined4 *)(*(int *)(iVar2 + iVar3) + 8)) {
    case 0x58:
      borderValue(this,this_00,param_1 + 3,param_3 + 0xc,param_2 + 0xc);
      iVar2 = param_1[3];
      param_1[1] = iVar2;
      param_1[2] = iVar2;
      *param_1 = iVar2;
      uVar5 = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(param_3 + 4) = uVar5;
      *(undefined4 *)(param_3 + 8) = uVar5;
      *(undefined4 *)param_3 = uVar5;
      pQVar1 = (QBrush *)QBrush::operator=(param_2 + 8,param_2 + 0xc);
      pQVar1 = (QBrush *)QBrush::operator=(param_2 + 4,pQVar1);
      QBrush::operator=(param_2,pQVar1);
      break;
    case 0x59:
      piVar4 = param_5;
      goto LAB_41b4c87a;
    case 0x5a:
      piVar4 = param_1;
LAB_41b4c87a:
      lengthValues(this,this_00,piVar4);
      break;
    case 0x5b:
      Declaration::brushValues(this_00,param_2,(QPalette *)(this + 0x14));
      break;
    case 0x5c:
      Declaration::styleValues(this_00,param_3);
      break;
    case 0x5d:
      sizeValues(this,this_00,param_4);
      break;
    case 0x5e:
      sizeValue((Declaration *)&local_30);
      *(undefined4 *)param_4 = local_30;
      *(undefined4 *)(param_4 + 4) = uStack_2c;
      break;
    case 0x5f:
      sizeValue((Declaration *)&local_30);
      pQVar6 = param_4 + 8;
      goto LAB_41b4c8c4;
    case 0x60:
      sizeValue((Declaration *)&local_30);
      pQVar6 = param_4 + 0x10;
      goto LAB_41b4c8c4;
    case 0x61:
      sizeValue((Declaration *)&local_30);
      pQVar6 = param_4 + 0x18;
LAB_41b4c8c4:
      *(undefined4 *)pQVar6 = local_30;
      *(undefined4 *)(pQVar6 + 4) = uStack_2c;
      break;
    default:
      goto switchD_41b4c86a_default;
    }
    uVar5 = 1;
switchD_41b4c86a_default:
    iVar7 = iVar7 + 1;
  } while( true );
}
