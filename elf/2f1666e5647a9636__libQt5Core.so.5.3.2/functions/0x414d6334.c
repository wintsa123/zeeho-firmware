// 功能：QVariantAnimation：注册 Interpolator。
// 名称：registerInterpolator
// 地址：0x414d6334
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::registerInterpolator(QVariant (*)(void const*, void const*, float), int) */

void __thiscall
QVariantAnimation::registerInterpolator
          (QVariantAnimation *this,_func_QVariant_void_ptr_void_ptr_float *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  QVariantAnimation *pQVar7;
  _func_QVariant_void_ptr_void_ptr_float *local_1c;
  int iStack_18;

  if ((-2 < DAT_4178d164) &&
     (pQVar7 = this, local_1c = param_1, iStack_18 = param_2, piVar1 = (int *)FUN_414d5822(),
     piVar1 != (int *)0x0)) {
    local_1c = (_func_QVariant_void_ptr_void_ptr_float *)&DAT_4178d168;
    QMutex::lock();
    iVar2 = *piVar1;
    local_1c = (_func_QVariant_void_ptr_void_ptr_float *)((uint)local_1c | 1);
    if (*(int *)(iVar2 + 4) <= (int)param_1) {
      pcVar3 = param_1 + 1;
      uVar6 = 0;
      pcVar5 = (code *)(*(uint *)(iVar2 + 8) & 0x7fffffff);
      if ((int)pcVar5 < (int)pcVar3) {
        uVar6 = 8;
        pcVar5 = pcVar3;
      }
      else if (((-1 < *(char *)(iVar2 + 0xb)) && ((int)pcVar3 < *(int *)(iVar2 + 4))) &&
              ((int)pcVar3 < (int)pcVar5 >> 1)) {
        uVar6 = 8;
        pcVar5 = pcVar3;
      }
      FUN_414d6ddc(piVar1,pcVar3,pcVar5,uVar6,pQVar7);
    }
    puVar4 = (uint *)*piVar1;
    if (1 < *puVar4) {
      if ((puVar4[2] & 0x7fffffff) == 0) {
        iVar2 = QArrayData::allocate(4,4,0,2);
        *piVar1 = iVar2;
      }
      else {
        FUN_414d6ddc(piVar1,puVar4[1],puVar4[2] & 0x7fffffff,0,pQVar7);
      }
    }
    *(QVariantAnimation **)(*piVar1 + (int)param_1 * 4 + *(int *)(*piVar1 + 0xc)) = this;
    FUN_414d5940(&local_1c);
  }
  return;
}
