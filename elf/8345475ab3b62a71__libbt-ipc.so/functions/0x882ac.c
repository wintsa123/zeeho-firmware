// 功能：计算噪声抑制频谱平坦度：求谱几何均值与算术均值之比并平滑更新平坦度特征。
// 名称：WebRtcNs_ComputeSpectralFlatness
// 地址：0x882ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcNs_ComputeSpectralFlatness(NSinst_t_*, float*) */

void WebRtcNs_ComputeSpectralFlatness(NSinst_t_ *param_1,float *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;

  iVar3 = *(int *)(param_1 + 0x18);
  fVar6 = *(float *)(param_1 + 0x2c48);
  fVar8 = *param_2;
  fVar7 = 0.0;
  if (1 < iVar3) {
    iVar4 = 1;
    do {
      param_2 = param_2 + 1;
      fVar5 = *param_2;
      iVar4 = iVar4 + 1;
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 0.0) << 0x1f | (uint)(fVar5 == 0.0) << 0x1e;
      in_fpscr = uVar1 | (uint)NAN(fVar5) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        *(float *)(param_1 + 0x2a24) =
             *(float *)(param_1 + 0x2a24) + -*(float *)(param_1 + 0x2a24) * 0.3;
        return;
      }
      fVar5 = logf(fVar5);
      iVar3 = *(int *)(param_1 + 0x18);
      fVar7 = fVar7 + fVar5;
    } while (iVar4 < iVar3);
  }
  fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = expf(fVar7 / fVar5);
  *(float *)(param_1 + 0x2a24) =
       *(float *)(param_1 + 0x2a24) +
       (fVar7 / ((fVar6 - fVar8) / fVar5) - *(float *)(param_1 + 0x2a24)) * 0.3;
  return;
}
