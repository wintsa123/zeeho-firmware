// 功能：解析标准 SBC 4 字节帧头：解码采样率、块数、声道模式、分配方式和子带数，缓存头部并写入帧长度/bitpool。
// 名称：OI_SBC_ReadHeader
// 地址：0x7d4e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_SBC_ReadHeader(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  bVar1 = *(byte *)(param_2 + 1);
  uVar5 = (uint)bVar1;
  if (*(byte *)(param_1 + 0x13) == uVar5) {
    *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 2);
    *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_2 + 3);
    return;
  }
  uVar7 = (uVar5 & 0x3f) >> 4;
  uVar6 = (uVar5 & 0xf) >> 2;
  uVar4 = (&DAT_000be088)[uVar7];
  uVar2 = (&DAT_000be08c)[uVar5 & 1];
  uVar3 = (&DAT_000be090)[uVar6];
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(&DAT_000be080 + (uint)(bVar1 >> 6) * 2);
  *(ulonglong *)(param_1 + 6) =
       CONCAT17((char)((uVar5 & 3) >> 1),
                CONCAT16(uVar3,CONCAT15((char)uVar6,
                                        CONCAT14((char)(uVar5 & 1),
                                                 CONCAT13(uVar2,CONCAT12((char)uVar7,
                                                                         CONCAT11(uVar4,bVar1 >> 6))
                                                         )))));
  *(byte *)(param_1 + 0x13) = bVar1;
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_2 + 3);
  return;
}
