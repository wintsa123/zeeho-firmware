// 功能：实现 metric：处理相关业务逻辑；调用 QImage::metric、VectorSignedToFloat、FUN_41ad8038、FUN_41af4d94、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41af0afe，按多分支选择处理路径。
// 名称：metric
// 地址：0x41af0ac0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::metric(QPaintDevice::PaintDeviceMetric) const */

int QImage::metric(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    return 0;
  }
  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = (char *)param_4;
  switch(param_2) {
  case 1:
    iVar1 = *(int *)(iVar1 + 4);
    break;
  case 2:
    iVar1 = *(int *)(iVar1 + 8);
    break;
  case 3:
    fVar3 = *(float *)(iVar1 + 0x30);
    fVar2 = (float)VectorSignedToFloat(*(int *)(iVar1 + 4) * 1000,(byte)(in_fpscr >> 0x16) & 3);
    goto LAB_41af0afe;
  case 4:
    fVar3 = *(float *)(iVar1 + 0x34);
    fVar2 = (float)VectorSignedToFloat(*(int *)(iVar1 + 8) * 1000,(byte)(in_fpscr >> 0x16) & 3);
LAB_41af0afe:
    iVar1 = FUN_41ad8038(fVar2 / fVar3);
    break;
  case 5:
    iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + 4);
    break;
  case 6:
    iVar1 = *(int *)(iVar1 + 0xc);
    break;
  case 7:
  case 9:
    fVar2 = *(float *)(iVar1 + 0x30);
    goto LAB_41af0b2c;
  case 8:
  case 10:
    fVar2 = *(float *)(iVar1 + 0x34);
LAB_41af0b2c:
    iVar1 = FUN_41af4d94(SUB84((double)fVar2 * 0.0254,0));
    break;
  case 0xb:
    iVar1 = (int)*(float *)(iVar1 + 0x14);
    break;
  default:
    local_1c = 1;
    uStack_18 = 0xe43;
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    QMessageLogger::warning
              ((char *)&local_1c,"QImage::metric(): Unhandled metric type %d",param_2,"default",
               param_1);
    iVar1 = 0;
  }
  return iVar1;
}
