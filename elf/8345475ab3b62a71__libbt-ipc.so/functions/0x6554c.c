// 功能：AVBP/AVCTP 浏览信道分片重组状态机：按 3 字节头累积长度和负载，收齐后回调上层并推进轮转索引。
// 名称：FUN_0006554c
// 地址：0x6554c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006554c(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (DAT_0015b0d0 == 1) {
    uVar2 = (uint)DAT_0015b2d8;
    uVar3 = DAT_0015b2da + 1;
    uVar4 = uVar3 & 0xffff;
    (&DAT_0015b0d8)[DAT_0015b2da] = param_1;
    DAT_0015b2da = (ushort)uVar3;
    if (uVar4 <= uVar2) {
      return;
    }
    uVar2 = big_endian_read_16(&DAT_0015b0d4);
    if (uVar4 < uVar2) {
      DAT_0015b0d0 = 2;
      return;
    }
  }
  else {
    if (DAT_0015b0d0 != 2) {
      if (DAT_0015b0d0 != 0) {
        return;
      }
      uVar2 = DAT_0015b0d7 + 1;
      (&DAT_0015b0d4)[DAT_0015b0d7] = param_1;
      DAT_0015b0d7 = (byte)uVar2;
      if ((uVar2 & 0xff) < 3) {
        return;
      }
      DAT_0015b2d8 = big_endian_read_16(&DAT_0015b0d4,1);
      uVar2 = (uint)DAT_0015b2da;
      DAT_0015b2da = DAT_0015b2da + 1;
      (&DAT_0015b0d8)[uVar2] = DAT_0015b0d4;
      DAT_0015b0d0 = 1;
      if (0x1fe < DAT_0015b2d8) {
        DAT_0015b2d8 = 0x1ff;
      }
      return;
    }
    DAT_0015b2da = DAT_0015b2da + 1;
    uVar2 = (uint)DAT_0015b2da;
    iVar1 = big_endian_read_16(&DAT_0015b0d4);
    if (uVar2 < iVar1 + 1U) {
      return;
    }
  }
  DAT_0015b0d0 = 0;
  (*DAT_0015b088)(0x15,DAT_0015b096,&DAT_0015b0d8,DAT_0015b2da);
  DAT_0015b2da = 0;
  DAT_0015b0d7 = 0;
  if ((byte)(DAT_0015b2dc + 1) == DAT_0015b0ce) {
    DAT_0015b2dc = 0;
    DAT_0015b0d0 = 0;
    return;
  }
  DAT_0015b2dc = DAT_0015b2dc + 1;
  DAT_0015b2da = 0;
  DAT_0015b0d7 = 0;
  return;
}
