// 功能：实现 WebRtcAec_ResampleLinear：处理相关业务逻辑；调用 memcpy、VectorSignedToFloat、NAN、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcAec_ResampleLinear
// 地址：0x2bd7c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcAec_ResampleLinear(float param_1,void *param_2,void *param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;

  if (param_4 < 0xa1) {
    iVar5 = 0;
    memcpy((void *)((int)param_2 + 0xa2),param_3,param_4 * 2);
    fVar6 = *(float *)((int)param_2 + 0x280);
    fVar8 = 0.0;
    while( true ) {
      fVar8 = fVar6 + (param_1 + 1.0) * fVar8;
      iVar9 = (int)fVar8;
      if ((int)param_4 <= iVar9) break;
      fVar11 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
      iVar4 = (int)*(short *)((int)param_2 + iVar9 * 2 + 0xa0);
      fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(*(short *)((int)param_2 + iVar9 * 2 + 0xa2) - iVar4,
                                         (byte)(in_fpscr >> 0x16) & 3);
      fVar10 = fVar10 + fVar7 * (fVar8 - fVar11);
      uVar1 = in_fpscr & 0xfffffff;
      uVar2 = uVar1 | (uint)(fVar10 < 32767.0) << 0x1f | (uint)(fVar10 == 32767.0) << 0x1e;
      in_fpscr = uVar2 | (uint)NAN(fVar10) << 0x1c;
      bVar3 = (byte)(uVar2 >> 0x18);
      if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        in_fpscr = uVar1;
        if (fVar10 < -32768.0) {
          fVar10 = -32768.0;
        }
      }
      else {
        fVar10 = 32767.0;
      }
      *(short *)(param_5 + iVar5 * 2) = (short)(int)fVar10;
      iVar5 = iVar5 + 1;
      fVar8 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    }
    fVar10 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    *(float *)((int)param_2 + 0x280) = (fVar8 * (param_1 + 1.0) - fVar10) + fVar6;
    memmove(param_2,(void *)((int)param_2 + param_4 * 2),(0x140 - param_4) * 2);
  }
  else {
    iVar5 = -1;
  }
  return iVar5;
}
