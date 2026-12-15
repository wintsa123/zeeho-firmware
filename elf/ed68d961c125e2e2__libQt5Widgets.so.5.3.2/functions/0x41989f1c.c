// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QEasingCurve::QEasingCurve、FUN_4198bcce、FUN_4198c10a、__aeabi_l2f、__aeabi_f2lz，操作全局量 LAB_41989f68、LAB_41989f78，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41989f1c
// 地址：0x41989f1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41989f1c(float param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined8 local_60;
  undefined8 local_58;
  float local_50;
  float local_4c;
  QEasingCurve aQStack_48 [4];
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;

  if (param_3 == param_5) {
    return;
  }
  if (param_4 == 0.0) {
    return;
  }
  QEasingCurve::QEasingCurve(aQStack_48,0);
  if (param_9 == 1) {
    iVar5 = param_6 + 0x80;
LAB_41989f68:
    iVar1 = FUN_4198bcce(iVar5);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_4198c10a(iVar5);
      fVar3 = (float)__aeabi_l2f(*puVar2,puVar2[1]);
      iVar1 = FUN_4198c10a(iVar5);
      fVar4 = (float)__aeabi_l2f(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
      iVar5 = FUN_4198c10a(iVar5);
      local_60 = __aeabi_f2lz(fVar3 + fVar4 * *(float *)(iVar5 + 0x1c));
      goto LAB_41989f78;
    }
  }
  else if (param_9 == 2) {
    iVar5 = param_6 + 0x84;
    goto LAB_41989f68;
  }
  local_60 = QElapsedTimer::elapsed();
LAB_41989f78:
  local_50 = param_3;
  local_4c = param_4;
  local_40 = param_5;
  local_58 = __aeabi_f2lz(param_1 * 1000.0);
  local_44 = param_2;
  QEasingCurve::setType(aQStack_48,param_8);
  if (param_9 == 1) {
    param_6 = param_6 + 0x80;
  }
  else {
    param_6 = param_6 + 0x84;
  }
  local_3c = param_7;
  FUN_4198c088(param_6,&local_60);
  QEasingCurve::~QEasingCurve(aQStack_48);
  return;
}
