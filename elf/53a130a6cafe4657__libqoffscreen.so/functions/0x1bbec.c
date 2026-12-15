// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 VectorSignedToFloat、qt_addBitmapToPath，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bbec
// 地址：0x1bbec
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001bbec(int param_1,undefined4 *param_2,QPainterPath *param_3)

{
  uint in_fpscr;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  if ((*(int *)(param_1 + 0x48) == 0x62697473) && (*(char *)(param_1 + 0x5e) == '\x01')) {
    fVar3 = (float)VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x24) >> 6,(byte)(in_fpscr >> 0x16) & 3);
    fVar1 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x20) >> 6,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
    qt_addBitmapToPath(fVar1 + fVar4 * 0.015625,fVar3 * 0.015625 - fVar2,*(uchar **)(param_1 + 0x58)
                       ,*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x50),*(int *)(param_1 + 0x4c),
                       param_3);
  }
  return;
}
