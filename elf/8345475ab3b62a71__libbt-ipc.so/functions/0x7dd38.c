// 功能：SBC 解码一帧：定位同步字节、解析标准/mSBC 头、校验 CRC、读取 scale factor/位分配/样本并合成为 PCM，处理多帧与错误码。
// 名称：OI_CODEC_SBC_DecodeFrame
// 地址：0x7dd38
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
OI_CODEC_SBC_DecodeFrame(int param_1,int *param_2,uint *param_3,undefined2 *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined1 auStack_2c [12];

  if (*param_3 != 0) {
    pcVar5 = (char *)*param_2;
    pcVar7 = pcVar5 + *param_3;
    if (*(char *)(param_1 + 0x16) == '\0') {
      cVar3 = -100;
    }
    else {
      cVar3 = -0x53;
    }
    while( true ) {
      pcVar6 = pcVar5 + 1;
      if (*pcVar5 == cVar3) break;
      *param_3 = (int)pcVar7 - (int)pcVar6;
      *param_2 = (int)pcVar6;
      pcVar5 = pcVar6;
      if (pcVar7 == pcVar6) {
        return 0x8fd;
      }
    }
    *(undefined1 *)(param_1 + 0x11) = 0;
    if (3 < *param_3) {
      if (*(char *)(param_1 + 0x16) == '\0') {
        OI_SBC_ReadHeader();
      }
      else {
        OI_SBC_ReadHeader_mSBC(param_1,*param_2);
      }
      if ((((*(char *)(param_1 + 0x54) != '\0') &&
           (*(char *)(param_1 + 10) != *(char *)(param_1 + 0x55))) ||
          (*(byte *)(param_1 + 0x53) < *(byte *)(param_1 + 0xc))) ||
         (1 < *(byte *)(param_1 + 0x52) - 1)) {
        return 0x65;
      }
      uVar1 = OI_CODEC_SBC_CalculateFramelen(param_1 + 4);
      if (*param_3 < uVar1) {
        return 0x8ff;
      }
      if (*(char *)(param_1 + 0x16) == '\0') {
        uVar2 = OI_SBC_CalculateChecksum(param_1 + 4,*param_2);
      }
      else {
        uVar2 = OI_SBC_CalculateChecksum_mSBC();
      }
      if (*(byte *)(param_1 + 0xf) != uVar2) {
        return 0x901;
      }
      uVar2 = (uint)*(byte *)(param_1 + 7);
      if ((*param_5 <
           (uint)*(byte *)(param_1 + 0x52) *
           (int)(short)(ushort)*(byte *)(param_1 + 7) * (int)(short)(ushort)*(byte *)(param_1 + 9) *
           2) || (*param_5 <
                  (uint)((int)(short)(ushort)*(byte *)(param_1 + 0x52) *
                         (int)(short)(ushort)*(byte *)(param_1 + 9) * 2))) {
        return 0x900;
      }
      if (*(byte *)(param_1 + 0x57) == 0) {
        OI_SBC_ReadScalefactors(param_1,*param_2 + 4,auStack_2c);
        OI_SBC_ComputeBitAllocation(param_1);
        if (*(char *)(param_1 + 0xb) == '\x03') {
          OI_SBC_ReadSamplesJoint(param_1,auStack_2c);
        }
        else {
          OI_SBC_ReadSamples();
        }
        uVar2 = (uint)*(byte *)(param_1 + 7);
        iVar4 = 0;
        *(byte *)(param_1 + 0x57) = *(byte *)(param_1 + 7);
      }
      else {
        iVar4 = uVar2 - *(byte *)(param_1 + 0x57);
      }
      OI_SBC_SynthFrame(param_1,param_4,iVar4,uVar2);
      *(char *)(param_1 + 0x57) = *(char *)(param_1 + 0x57) - (char)uVar2;
      iVar4 = (int)(short)(ushort)*(byte *)(param_1 + 9) * (int)(short)uVar2;
      uVar2 = (uint)*(byte *)(param_1 + 0x52);
      if (((*(char *)(param_1 + 0xc) == '\x01') && (uVar2 == 2)) && (iVar4 != 0)) {
        puVar8 = param_4;
        do {
          puVar9 = puVar8 + 2;
          puVar8[1] = *puVar8;
          puVar8 = puVar9;
        } while (puVar9 != param_4 + iVar4 * 2);
        uVar2 = (uint)*(byte *)(param_1 + 0x52);
      }
      *param_5 = iVar4 * uVar2 * 2;
      if (*(char *)(param_1 + 0x57) == '\0') {
        uVar2 = *param_3;
        *param_2 = *param_2 + uVar1;
        *param_3 = uVar2 - uVar1;
        return 0;
      }
      return 0x902;
    }
  }
  return 0x8fe;
}
