// 功能：实现 map：处理相关业务逻辑；调用 QTransform::map、FUN_41b8ed76，操作全局量 LAB_41ba4cfe，按多分支选择处理路径，读写参数对象字段。
// 名称：map
// 地址：0x41ba4c8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::map(float, float, float*, float*) const */

void __thiscall
QTransform::map(QTransform *this,float param_1,float param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;

  iVar1 = FUN_41b8ed76();
  switch(iVar1) {
  case 0:
    *param_3 = param_1;
    break;
  case 1:
    *param_3 = *(float *)(this + 0x10) + param_1;
    param_2 = *(float *)(this + 0x14) + param_2;
    break;
  case 2:
    *param_3 = *(float *)(this + 0x10) + param_1 * *(float *)this;
    fVar2 = *(float *)(this + 0x14) + param_2 * *(float *)(this + 0xc);
    goto LAB_41ba4cfe;
  default:
    goto switchD_41ba4ca8_caseD_3;
  case 4:
  case 8:
  case 0x10:
    *param_3 = param_2 * *(float *)(this + 8) + param_1 * *(float *)this + *(float *)(this + 0x10);
    *param_4 = param_2 * *(float *)(this + 0xc) + param_1 * *(float *)(this + 4) +
               *(float *)(this + 0x14);
    if (iVar1 != 0x10) {
      return;
    }
    fVar2 = param_2 * *(float *)(this + 0x1c) + param_1 * *(float *)(this + 0x18) +
            *(float *)(this + 0x20);
    if (fVar2 < 0.0001) {
      fVar2 = 0.0001;
    }
    *param_3 = *param_3 * (1.0 / fVar2);
    fVar2 = *param_4 * (1.0 / fVar2);
LAB_41ba4cfe:
    *param_4 = fVar2;
    goto switchD_41ba4ca8_caseD_3;
  }
  *param_4 = param_2;
switchD_41ba4ca8_caseD_3:
  return;
}
