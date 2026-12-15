// 功能：8 子带 SBC 合成：按块遍历，移位历史缓冲、执行 8 点 DCT 和 80 点合成窗，输出 PCM 样本。
// 名称：OI_SBC_SynthFrame_80
// 地址：0x7e998
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* OI_SBC_SynthFrame_80(OI_CODEC_SBC_DECODER_CONTEXT*, short*, unsigned int, unsigned int) */

void OI_SBC_SynthFrame_80
               (OI_CODEC_SBC_DECODER_CONTEXT *param_1,short *param_2,uint param_3,uint param_4)

{
  OI_CODEC_SBC_DECODER_CONTEXT OVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  short *psVar7;
  int iVar8;
  OI_CODEC_SBC_DECODER_CONTEXT *pOVar9;
  short *local_40;

  uVar3 = (uint)(byte)param_1[0xc];
  OVar1 = param_1[0x52];
  uVar2 = param_3 + param_4;
  iVar8 = *(int *)(param_1 + 0x3c);
  piVar5 = (int *)(*(int *)(param_1 + 0x2c) + param_3 * uVar3 * 0x20);
  if (param_3 < uVar2) {
    local_40 = param_2;
    do {
      if (iVar8 == 0) {
        shift_buffer(*(int *)(param_1 + 0x30) + (*(int *)(param_1 + 0x38) + 0x7fffffb8) * 2,
                     *(int *)(param_1 + 0x30),0x48);
        if (uVar3 == 2) {
          shift_buffer(*(int *)(param_1 + 0x34) + (*(int *)(param_1 + 0x38) + 0x7fffffb8) * 2,
                       *(int *)(param_1 + 0x34),0x48);
        }
        iVar8 = *(int *)(param_1 + 0x38) + -0x50;
      }
      else {
        iVar8 = iVar8 + -8;
      }
      if (uVar3 != 0) {
        piVar4 = piVar5 + uVar3 * 8;
        piVar6 = piVar5;
        psVar7 = local_40;
        pOVar9 = param_1 + 0x30;
        do {
          piVar5 = piVar6 + 8;
          dct2_8((short *)(*(int *)pOVar9 + iVar8 * 2),piVar6);
          SynthWindow80_generated
                    (psVar7,(short *)(*(int *)pOVar9 + iVar8 * 2),
                     (uint)(OVar1 != (OI_CODEC_SBC_DECODER_CONTEXT)0x1));
          piVar6 = piVar5;
          psVar7 = psVar7 + 1;
          pOVar9 = pOVar9 + 4;
        } while (piVar4 != piVar5);
      }
      param_3 = param_3 + 1;
      local_40 = local_40 + (8 << (uint)(OVar1 != (OI_CODEC_SBC_DECODER_CONTEXT)0x1));
    } while (uVar2 != param_3);
  }
  *(int *)(param_1 + 0x3c) = iVar8;
  return;
}
