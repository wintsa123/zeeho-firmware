// 功能：实现 normalMatrix：处理相关业务逻辑；调用 QMatrix4x4::normalMatrix、FUN_41bb6236、FUN_41bb6146，根据条件分支处理，返回处理结果。
// 名称：normalMatrix
// 地址：0x41bb6408
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::normalMatrix() const */

void QMatrix4x4::normalMatrix(void)

{
  float *in_r0;
  float *in_r1;
  float fVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  double dVar3;
  double local_90;
  double local_88;
  double local_80;
  double local_70;
  double local_68;
  double local_60;
  double local_50;
  double local_48;
  double local_40;

  in_r0[1] = 0.0;
  in_r0[2] = 0.0;
  in_r0[3] = 0.0;
  in_r0[5] = 0.0;
  in_r0[6] = 0.0;
  in_r0[7] = 0.0;
  fVar1 = in_r1[0x10];
  *in_r0 = 1.0;
  in_r0[4] = 1.0;
  in_r0[8] = 1.0;
  if (1 < (int)fVar1) {
    if ((int)fVar1 < 4) {
      if (((*in_r1 != 0.0) && (in_r1[5] != 0.0)) && (in_r1[10] != 0.0)) {
        *in_r0 = 1.0 / *in_r1;
        in_r0[4] = 1.0 / in_r1[5];
        in_r0[8] = 1.0 / in_r1[10];
      }
    }
    else if (((uint)fVar1 & 0xfffffff2) == 0) {
      *in_r0 = *in_r1;
      in_r0[1] = in_r1[1];
      in_r0[2] = in_r1[2];
      in_r0[3] = in_r1[4];
      in_r0[4] = in_r1[5];
      in_r0[5] = in_r1[6];
      in_r0[6] = in_r1[8];
      in_r0[7] = in_r1[9];
      in_r0[8] = in_r1[10];
    }
    else {
      FUN_41bb6236();
      uVar2 = FUN_41bb6146(&local_90);
      if ((double)CONCAT44(extraout_s1,uVar2) != 0.0) {
        dVar3 = 1.0 / (double)CONCAT44(extraout_s1,uVar2);
        *in_r0 = (float)((local_68 * local_40 - local_48 * local_60) * dVar3);
        in_r0[1] = (float)-((local_40 * local_70 - local_60 * local_50) * dVar3);
        in_r0[2] = (float)((local_48 * local_70 - local_68 * local_50) * dVar3);
        in_r0[3] = (float)-((local_40 * local_88 - local_48 * local_80) * dVar3);
        in_r0[4] = (float)((local_40 * local_90 - local_50 * local_80) * dVar3);
        in_r0[5] = (float)-((local_48 * local_90 - local_50 * local_88) * dVar3);
        in_r0[6] = (float)((local_60 * local_88 - local_68 * local_80) * dVar3);
        in_r0[7] = (float)-((local_60 * local_90 - local_70 * local_80) * dVar3);
        in_r0[8] = (float)((local_68 * local_90 - local_70 * local_88) * dVar3);
      }
    }
  }
  return;
}
