// 功能：计算 mSBC 帧的 CRC：按查找表 DAT_000be0a0 对头部扩展字段及帧内指定字节做逐字节 CRC 更新。
// 名称：OI_SBC_CalculateChecksum_mSBC
// 地址：0x7e02c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint OI_SBC_CalculateChecksum_mSBC(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = ((uint)(byte)(&DAT_000be0a0)
                       [((uint)*(byte *)(param_1 + 0x10) ^
                        ((byte)(&DAT_000be0a0)[*(byte *)(param_1 + 0x10) >> 4] ^ 0xf0) >> 4) & 0xf]
          ^ ((byte)(&DAT_000be0a0)[*(byte *)(param_1 + 0x10) >> 4] ^ 0xf0) << 4) & 0xff;
  uVar1 = (uint)(byte)(&DAT_000be0a0)[(int)(*(byte *)(param_1 + 0x11) ^ uVar1) >> 4] ^ uVar1 << 4;
  uVar1 = ((uint)(byte)(&DAT_000be0a0)[((uint)*(byte *)(param_1 + 0x11) ^ uVar1 >> 4) & 0xf] ^
          (uVar1 & 0xff) << 4) & 0xff;
  uVar1 = (uint)(byte)(&DAT_000be0a0)[(int)(uVar1 ^ *(byte *)(param_2 + 4)) >> 4] ^ uVar1 << 4;
  uVar1 = ((uint)(byte)(&DAT_000be0a0)[((uint)*(byte *)(param_2 + 4) ^ uVar1 >> 4) & 0xf] ^
          (uVar1 & 0xff) << 4) & 0xff;
  uVar1 = (uint)(byte)(&DAT_000be0a0)[(int)(*(byte *)(param_2 + 5) ^ uVar1) >> 4] ^ uVar1 << 4;
  uVar1 = ((uint)(byte)(&DAT_000be0a0)[((uint)*(byte *)(param_2 + 5) ^ uVar1 >> 4) & 0xf] ^
          (uVar1 & 0xff) << 4) & 0xff;
  uVar1 = (uint)(byte)(&DAT_000be0a0)[(int)(*(byte *)(param_2 + 6) ^ uVar1) >> 4] ^ uVar1 << 4;
  uVar1 = ((uint)(byte)(&DAT_000be0a0)[((uint)*(byte *)(param_2 + 6) ^ uVar1 >> 4) & 0xf] ^
          (uVar1 & 0xff) << 4) & 0xff;
  uVar1 = (uint)(byte)(&DAT_000be0a0)[(int)(*(byte *)(param_2 + 7) ^ uVar1) >> 4] ^ uVar1 << 4;
  return ((uint)(byte)(&DAT_000be0a0)[((uint)*(byte *)(param_2 + 7) ^ uVar1 >> 4) & 0xf] ^
         (uVar1 & 0xff) << 4) & 0xff;
}
