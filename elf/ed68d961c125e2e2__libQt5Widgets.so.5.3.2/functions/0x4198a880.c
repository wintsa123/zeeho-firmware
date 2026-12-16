// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198bcce、FUN_4198c11e、FUN_4198bc34、__aeabi_l2f、SBORROW4，操作全局量 LAB_4198a976，根据条件分支处理，包含循环遍历。
// 名称：FUN_4198a880
// 地址：0x4198a880
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_4198a880(float param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint local_88;
  int iStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  float local_78;
  float local_74;
  QEasingCurve aQStack_70 [4];
  float local_6c;
  float local_68;
  undefined4 *local_60 [6];
  QEasingCurve aQStack_48 [20];

  do {
    iVar5 = FUN_4198bcce(param_2);
    if (iVar5 != 0) {
      return param_1;
    }
    FUN_4198c11e(local_60,param_2);
    FUN_4198bc34(&local_88,*local_60[0]);
    fVar6 = (float)__aeabi_l2f(local_80,uStack_7c);
    fVar4 = local_6c;
    iVar5 = iStack_84;
    uVar2 = local_88;
    fVar7 = (float)__aeabi_l2f(local_88,iStack_84);
    fVar8 = (float)__aeabi_l2f(param_4,param_5);
    fVar3 = local_78;
    if (fVar8 < fVar6 * fVar4 + fVar7) {
      if ((int)((param_5 - iVar5) - (uint)(param_4 < uVar2)) < 0 !=
          (SBORROW4(param_5,iVar5) != SBORROW4(param_5 - iVar5,(uint)(param_4 < uVar2)))) {
LAB_4198a976:
        QEasingCurve::~QEasingCurve(aQStack_70);
        return param_1;
      }
      fVar7 = (float)__aeabi_l2f(param_4 - uVar2,(param_5 - iVar5) - (uint)(param_4 < uVar2));
      fVar4 = local_74;
      fVar6 = (float)QEasingCurve::valueForProgress(fVar7 / fVar6);
      param_1 = fVar3 + fVar4 * fVar6;
      if (local_74 <= 0.0) {
        bVar1 = local_68 != param_1 && local_68 >= param_1;
      }
      else if (local_68 < param_1) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) goto LAB_4198a976;
    }
    FUN_4198c11e(local_60,param_2);
    FUN_4198bc34(local_60,*local_60[0]);
    FUN_4198c13c(param_2);
    QEasingCurve::~QEasingCurve(aQStack_48);
    param_1 = local_68;
    QEasingCurve::~QEasingCurve(aQStack_70);
  } while( true );
}
