// 功能：实现 WebRtcAec_BufferFarend：处理相关业务逻辑；调用 WebRtcAec_ResampleLinear、VectorSignedToFloat、WebRtc_WriteBuffer、WebRtc_available_read、WebRtc_ReadBuffer，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcAec_BufferFarend
// 地址：0x2b332
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_BufferFarend(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint in_fpscr;
  undefined4 *local_97c;
  undefined1 local_978 [800];
  undefined4 local_658 [400];

  if (param_1 != 0) {
    if (param_2 == (undefined1 *)0x0) {
      uVar5 = 0x2ee3;
    }
    else if (*(short *)(param_1 + 0x24) == 0x2a) {
      if ((param_3 == 0x50) || (param_3 == 0xa0)) {
        puVar3 = param_2;
        local_97c = local_658;
        if ((*(short *)(param_1 + 0x1a) == 1) && (*(int *)(param_1 + 0x4c) == 1)) {
          puVar3 = local_978;
          param_3 = WebRtcAec_ResampleLinear
                              (*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x44),
                               param_2,param_3,puVar3);
        }
        *(int *)(*(int *)(param_1 + 0x60) + 0x5cb8) =
             *(int *)(*(int *)(param_1 + 0x60) + 0x5cb8) + param_3;
        iVar6 = 0;
        puVar4 = local_658;
        while (iVar6 < param_3) {
          iVar1 = iVar6 * 2;
          iVar6 = iVar6 + 1;
          uVar5 = VectorSignedToFloat((int)*(short *)(puVar3 + iVar1),(byte)(in_fpscr >> 0x16) & 3);
          *puVar4 = uVar5;
          puVar4 = puVar4 + 1;
        }
        WebRtc_WriteBuffer(*(undefined4 *)(param_1 + 0x58),local_97c,param_3);
        while (uVar2 = WebRtc_available_read(*(undefined4 *)(param_1 + 0x58)), 0x7f < uVar2) {
          WebRtc_ReadBuffer(*(undefined4 *)(param_1 + 0x58),&local_97c,local_658,0x80);
          WebRtcAec_BufferFarendPartition(*(undefined4 *)(param_1 + 0x60),local_97c);
          WebRtc_MoveReadPtr(*(undefined4 *)(param_1 + 0x58),0xffffffc0);
        }
        return 0;
      }
      uVar5 = 0x2ee4;
    }
    else {
      uVar5 = 0x2ee2;
    }
    *(undefined4 *)(param_1 + 0x5c) = uVar5;
  }
  return 0xffffffff;
}
