// 功能：实现 scrollMetric：处理相关业务逻辑；调用 QScrollerProperties::scrollMetric、QVariant::QVariant、FUN_4198c92c、FUN_4198c9ac，操作全局量 LAB_4198c65a、LAB_4198c65e，按多分支选择处理路径，读写参数对象字段。
// 名称：scrollMetric
// 地址：0x4198c5a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollerProperties::scrollMetric(QScrollerProperties::ScrollMetric) const */

QVariant * QScrollerProperties::scrollMetric(QVariant *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  float fVar3;

  switch(param_3) {
  case 0:
    fVar3 = **(float **)(param_2 + 4);
    break;
  case 1:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 4);
    break;
  case 2:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 8);
    break;
  case 3:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0xc);
    break;
  case 4:
    ::QVariant::QVariant(param_1,(QEasingCurve *)(*(int *)(param_2 + 4) + 0x10));
    return param_1;
  case 5:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x14);
    break;
  case 6:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x18);
    break;
  case 7:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x1c);
    break;
  case 8:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x20);
    break;
  case 9:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x24);
    break;
  case 10:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x28);
    break;
  case 0xb:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x2c);
    break;
  case 0xc:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x30);
    break;
  case 0xd:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x34);
    break;
  case 0xe:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x38);
    break;
  case 0xf:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x3c);
    break;
  case 0x10:
    fVar3 = *(float *)(*(int *)(param_2 + 4) + 0x40);
    break;
  case 0x11:
    pvVar2 = (void *)(*(int *)(param_2 + 4) + 0x44);
    goto LAB_4198c65a;
  case 0x12:
    pvVar2 = (void *)(*(int *)(param_2 + 4) + 0x48);
LAB_4198c65a:
    iVar1 = FUN_4198c92c();
LAB_4198c65e:
    ::QVariant::QVariant(param_1,iVar1,pvVar2,0);
    return param_1;
  case 0x13:
    pvVar2 = (void *)(*(int *)(param_2 + 4) + 0x4c);
    iVar1 = FUN_4198c9ac();
    goto LAB_4198c65e;
  default:
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
    return param_1;
  }
  ::QVariant::QVariant(param_1,fVar3);
  return param_1;
}
