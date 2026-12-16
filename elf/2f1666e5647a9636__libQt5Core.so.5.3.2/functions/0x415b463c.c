// 功能：实现 cmp：处理相关业务逻辑；调用 QVariant::cmp、QVariant、toReal、FUN_415b1958、toLongLong，操作全局量 LAB_415b4728，根据条件分支处理，读写参数对象字段。
// 名称：cmp
// 地址：0x415b463c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::cmp(QVariant const&) const */

uint __thiscall QVariant::cmp(QVariant *this,QVariant *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int extraout_r2;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  int local_4c;
  QVariant aQStack_48 [8];
  uint local_40;
  QVariant aQStack_38 [8];
  uint local_30;

  QVariant(aQStack_48,this);
  QVariant(aQStack_38,param_1);
  uVar5 = *(uint *)(this + 8);
  if (((local_30 ^ uVar5) & 0x3fffffff) != 0) {
    if (((uVar5 & 0x3fffffff) - 1 < 6) || ((uVar5 & 0x3fffffff) - 0x20 < 7)) {
      uVar4 = *(uint *)(param_1 + 8) & 0x3fffffff;
      if ((uVar4 - 1 < 6) || (uVar4 - 0x20 < 7)) {
        if (((uVar5 & 0x3fffffdf) == 6) || ((*(uint *)(param_1 + 8) & 0x3fffffdf) == 6)) {
          uVar6 = toReal((bool *)this);
          uVar7 = toReal((bool *)param_1);
          uVar5 = FUN_415b1958(uVar6,uVar7);
        }
        else {
          lVar8 = toLongLong((bool *)this);
          lVar9 = toLongLong((bool *)param_1);
          if (lVar8 == lVar9) {
            uVar5 = 1;
          }
          else {
            uVar5 = 0;
          }
        }
        goto LAB_415b4728;
      }
    }
    iVar3 = canConvert(aQStack_38,local_40 & 0x3fffffff);
    if ((iVar3 == 0) || (iVar3 = convert(aQStack_38,local_40 & 0x3fffffff), iVar3 == 0)) {
      uVar5 = 0;
      goto LAB_415b4728;
    }
  }
  if (0x3ff < (local_40 & 0x3fffffff)) {
    pvVar1 = (void *)FUN_415b19e4(aQStack_48);
    pvVar2 = (void *)FUN_415b19e4(aQStack_38);
    iVar3 = QMetaType::compare(pvVar1,pvVar2,extraout_r2,&local_4c);
    if (iVar3 != 0) {
      uVar5 = (uint)(local_4c == 0);
      goto LAB_415b4728;
    }
  }
  iVar3 = FUN_415b1d30(local_40 & 0x3fffffff);
  uVar5 = (**(code **)(iVar3 + 0x14))(aQStack_48,aQStack_38);
LAB_415b4728:
  ~QVariant(aQStack_38);
  ~QVariant(aQStack_48);
  return uVar5;
}
